/*
 * XREFs of ?WasAlreadyReportedToTelemetry@Execute@RunDialogLoggingTelemetry@@MEAA_NJ@Z @ 0x180091680
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800A8540 (-NotifyFailure@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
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
