/*
 * XREFs of ?WasAlreadyReportedToTelemetry@ActivityFaGetFlightsInfo@FapTelemetryClass@@MEAA_NJ@Z @ 0x180005680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall FapTelemetryClass::ActivityFaGetFlightsInfo::WasAlreadyReportedToTelemetry(
        FapTelemetryClass::ActivityFaGetFlightsInfo *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
