/*
 * XREFs of ??__Fwrapper@?1??Instance@CAppManagerTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801FE820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CAppManagerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<CAppManagerTelemetry>::~static_lazy<CAppManagerTelemetry>(a1);
}
