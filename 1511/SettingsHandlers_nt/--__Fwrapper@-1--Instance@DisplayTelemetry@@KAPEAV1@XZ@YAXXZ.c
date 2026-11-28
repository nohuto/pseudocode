/*
 * XREFs of ??__Fwrapper@?1??Instance@DisplayTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1800183E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `DisplayTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<DisplayTelemetry>::~static_lazy<DisplayTelemetry>(a1);
}
