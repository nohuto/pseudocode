/*
 * XREFs of ?WasAlreadyReportedToTelemetry@Execute@RunDialogLoggingTelemetry@@MEAA_NJ@Z @ 0x1800A17B0
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180101B70 (-NotifyFailure@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 * Callees:
 *     <none>
 */

bool __fastcall RunDialogLoggingTelemetry::Execute::WasAlreadyReportedToTelemetry(
        RunDialogLoggingTelemetry::Execute *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
