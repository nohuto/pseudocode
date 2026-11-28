/*
 * XREFs of ?IsEnabled@OpenWithTelemetry@@SA_NXZ @ 0x180395298
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180394BB0 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 */

_BOOL8 OpenWithTelemetry::IsEnabled(void)
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = OpenWithTelemetry::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0);
}
