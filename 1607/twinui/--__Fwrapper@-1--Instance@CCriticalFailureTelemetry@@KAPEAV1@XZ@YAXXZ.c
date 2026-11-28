/*
 * XREFs of ??__Fwrapper@?1??Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801FED00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CCriticalFailureTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<CCriticalFailureTelemetry>::~static_lazy<CCriticalFailureTelemetry>(a1);
}
