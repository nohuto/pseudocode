/*
 * XREFs of ??__Fwrapper@?1??Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180187A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `Shell32LoggingTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<Shell32LoggingTelemetry>::~static_lazy<Shell32LoggingTelemetry>();
}
