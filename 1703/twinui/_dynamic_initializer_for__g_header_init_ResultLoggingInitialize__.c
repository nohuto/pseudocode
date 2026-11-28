/*
 * XREFs of _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x180001120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (__fastcall *dynamic_initializer_for__g_header_init_ResultLoggingInitialize__())(bool, const wil::FailureInfo *)
{
  void (__fastcall *result)(bool, const wil::FailureInfo *); // rax

  result = wil::details::g_pfnTelemetryCallback;
  if ( wil::details::g_pfnTelemetryCallback
    && wil::details::g_pfnTelemetryCallback != wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
  {
    __fastfail(7u);
  }
  wil::details::g_pfnTelemetryCallback = wil::ErrorHandlingHelpers::FallbackTelemetryCallback;
  return result;
}
