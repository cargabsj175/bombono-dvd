//
// mgui/sdk/comboboxentrytext.h
// This file is part of Bombono DVD project.
//
// Compatibility shim for gtkmm 2 Gtk::ComboBoxEntryText (removed in gtkmm 3).
// In gtkmm 3 the equivalent is Gtk::ComboBoxText created with an entry.
//

#ifndef __MGUI_SDK_COMBOBOXENTRYTEXT_H__
#define __MGUI_SDK_COMBOBOXENTRYTEXT_H__

#include <gtkmm/comboboxtext.h>

namespace Gtk
{

class ComboBoxEntryText : public ComboBoxText
{
public:
    ComboBoxEntryText() : ComboBoxText(true) {}

    // gtkmm2 ComboBoxEntryText API kept for existing callers
    void append_text(const Glib::ustring& text) { append(text); }
    void prepend_text(const Glib::ustring& text) { insert(0, text); }

    void remove_text(const Glib::ustring& text)
    {
        Glib::RefPtr<Gtk::ListStore> model =
            Glib::RefPtr<Gtk::ListStore>::cast_dynamic(get_model());
        if( !model )
            return;
        Gtk::TreeModel::Children children = model->children();
        for( Gtk::TreeModel::Children::iterator it = children.begin(); it != children.end(); ++it )
        {
            Glib::ustring item;
            it->get_value(0, item);
            if( item == text )
            {
                model->erase(it);
                break;
            }
        }
    }
};

} // namespace Gtk

#endif // __MGUI_SDK_COMBOBOXENTRYTEXT_H__
