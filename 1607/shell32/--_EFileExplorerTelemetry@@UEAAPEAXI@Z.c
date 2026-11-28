/*
 * XREFs of ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x18027E5A0
 * Callers:
 *     ??1?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAA@XZ @ 0x1801A2D10 (--1-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800F6E50 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
