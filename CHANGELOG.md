# Changelog

## [2.0.0] - 2026-12-27

### Breaking changes

- Port the GUI from GTK2 / gtkmm-2.4 to GTK3 / gtkmm-3.0 (requires GTK3 >= 3.0)

### Build system & GUI port

- **build:** require gtkmm-3.0 instead of gtkmm-2.4
- **build:** adjust RefPtr usage for gtkmm3
- **build:** port ComboBoxEntryText widget to GTK3
- **build:** port tooltips to GTK3 widget API
- **build:** replace expose event handlers with draw/Cairo
- **build:** adapt APIs to gtkmm3
- **build:** use StyleContext and update mconstructor
- **build:** remove gtkversion.h include
- **build:** update packaging metadata and README requirements to gtk3/gtkmm3
- Update `APROJECT_VERSION` to 2.0.0
- Fix dangling GLib list handles from `std::vector` returns in gtkmm3
- Port from `libxml++-2.6` to `libxml++-3.0` (`add_child_element`,
  `get_first_child_text`, `set_first_child_text`)
- Port `mgui` unit tests to gtkmm3 so `scons TEST=1` builds and runs all suites
- Initialize `FFData::videoCtx` to avoid freeing an invalid pointer on failed open
- Handle Boost.Filesystem >= 1.60 `canonical()` / `absolute()` semantics

## [1.2.5] - 2026-12-27

### Build system & dependencies

- **build:** fix scons4 and python3 compatibility
- **build:** fix boost system library detection
- **build:** fix boost 1.91 compatibility
- **build:** fix ffmpeg5 compatibility
- **build:** fix ffmpeg8 compatibility
- **build:** fix gcc signal handler
- Add `#include` directives to support boost 1.78
- Replace deprecated `std::auto_ptr`
- Replace deprecated boost APIs
- Remove deprecated `throw` specifications

### GCC / C++ compatibility

- Fix pointer cannot be casted to boolean implicitly
- Fix C++11 literal warnings
- Resolve operator ambiguity (required for g++ 7.1)
- Make compatible with ffmpeg 3.0
- Fix ffmpeg codecid

### Documentation & translations

- **docs:** modernize README to Markdown format
- Update README
- Spanish for desktop config file
- `po/de.po:` fix placeholder translations
- Clean up German translation file
