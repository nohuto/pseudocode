/*
 * XREFs of ??_EFileExplorerLogging@@UEAAPEAXI@Z @ 0x1800137B0
 * Callers:
 *     ??1?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180013730 (--1-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VAppResolverLogging@@@details@wil@@QEAA@XZ @ 0x1800137E4 (--1-$static_lazy@VAppResolverLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VOpenWithLogging@@@details@wil@@QEAA@XZ @ 0x1800139F4 (--1-$static_lazy@VOpenWithLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAA@XZ @ 0x180088E48 (--1-$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VShell32Logging@@@details@wil@@QEAA@XZ @ 0x1800891F0 (--1-$static_lazy@VShell32Logging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAA@XZ @ 0x180089E14 (--1-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1800A8DCC (--1-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800F6E50 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

FileExplorerLogging *__fastcall FileExplorerLogging::`vector deleting destructor'(FileExplorerLogging *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
