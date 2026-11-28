/*
 * XREFs of ??__Fwrapper@?1??Instance@EdgeTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801FE940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `EdgeTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<EdgeTelemetry>::~static_lazy<EdgeTelemetry>(a1);
}
