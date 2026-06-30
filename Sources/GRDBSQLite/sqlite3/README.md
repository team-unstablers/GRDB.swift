# Vendored SQLite

This directory contains the [SQLite amalgamation](https://www.sqlite.org/amalgamation.html),
used to build a complete SQLite library on platforms whose toolchain ships no
system SQLite — currently Android, whose NDK provides neither `sqlite3.h` nor a
linkable SQLite library.

On every other platform GRDB keeps linking the SQLite library provided by the
system, and these files are not compiled (see `../GRDBSQLite.c` and the
`GRDBSQLite` target in `Package.swift`).

- Version: 3.47.2
- Source: <https://www.sqlite.org/2024/sqlite-amalgamation-3470200.zip>
- License: public domain

## Updating

Download a newer amalgamation from <https://www.sqlite.org/download.html> and
replace `sqlite3.c` and `sqlite3.h`, then update the version above.
