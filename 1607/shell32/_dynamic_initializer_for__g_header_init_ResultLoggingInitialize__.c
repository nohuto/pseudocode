/*
 * XREFs of _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x180001190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void (*dynamic_initializer_for__g_header_init_ResultLoggingInitialize__())(bool, const struct wil::FailureInfo *)
{
  void (*result)(bool, const struct wil::FailureInfo *); // rax

  result = wil::ErrorHandlingHelpers::FallbackTelemetryCallback;
  if ( wil::details::g_pfnTelemetryCallback && wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
    __fastfail(7u);
  wil::details::g_pfnTelemetryCallback = (void (*)(bool, const struct wil::FailureInfo *))wil::ErrorHandlingHelpers::FallbackTelemetryCallback;
  return result;
}
