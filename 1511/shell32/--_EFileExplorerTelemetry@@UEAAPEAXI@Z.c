/*
 * XREFs of ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180011B10
 * Callers:
 *     ??1?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x180011A84 (--1-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180011DAC (--1-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VAppResolverLogging@@@details@wil@@QEAA@XZ @ 0x180011E30 (--1-$static_lazy@VAppResolverLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAA@XZ @ 0x180071474 (--1-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VShell32Logging@@@details@wil@@QEAA@XZ @ 0x1800ACA60 (--1-$static_lazy@VShell32Logging@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800AA8E4 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

FileExplorerTelemetry *__fastcall FileExplorerTelemetry::`vector deleting destructor'(
        FileExplorerTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
