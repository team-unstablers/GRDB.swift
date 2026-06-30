// On Android, where the NDK provides no system SQLite library, compile the
// SQLite amalgamation vendored in this target so that GRDBSQLite ships a
// complete SQLite implementation. On every other platform this translation
// unit is empty, and GRDB links against the SQLite library provided by the
// system (see the linker settings of the GRDBSQLite target in Package.swift).
//
// The amalgamation is excluded from the target sources and pulled in here
// instead, so that it is only ever compiled for Android.
#if defined(__ANDROID__)
#include "sqlite3/sqlite3.c"
#else
typedef int grdb_sqlite_amalgamation_unused;
#endif
