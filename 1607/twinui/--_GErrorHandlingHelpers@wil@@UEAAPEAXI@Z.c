/*
 * XREFs of ??_GErrorHandlingHelpers@wil@@UEAAPEAXI@Z @ 0x18012C040
 * Callers:
 *     ??1?$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ @ 0x18012C170 (--1-$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAA@XZ @ 0x18012C3F8 (--1-$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAA@XZ @ 0x1801A3218 (--1-$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18012C328 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

wil::ErrorHandlingHelpers *__fastcall wil::ErrorHandlingHelpers::`scalar deleting destructor'(
        wil::ErrorHandlingHelpers *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
