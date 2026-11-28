/*
 * XREFs of ??__Fwrapper@?1??Instance@StartWindowTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801FEAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `StartWindowTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<StartWindowTelemetry>::~static_lazy<StartWindowTelemetry>(a1);
}
