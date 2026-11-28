/*
 * XREFs of ??_EFapTelemetryClass@@UEAAPEAXI@Z @ 0x180086DD0
 * Callers:
 *     ??1?$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ @ 0x180086D80 (--1-$static_lazy@VFapTelemetryClass@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180086E68 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

FapTelemetryClass *__fastcall FapTelemetryClass::`vector deleting destructor'(FapTelemetryClass *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
