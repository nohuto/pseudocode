/*
 * XREFs of ?WasAlreadyReportedToTelemetry@PinListGetValue@SignInOptionsPageTelemetry@@MEAA_NJ@Z @ 0x1801EAD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SignInOptionsPageTelemetry::PinListGetValue::WasAlreadyReportedToTelemetry(
        SignInOptionsPageTelemetry::PinListGetValue *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
