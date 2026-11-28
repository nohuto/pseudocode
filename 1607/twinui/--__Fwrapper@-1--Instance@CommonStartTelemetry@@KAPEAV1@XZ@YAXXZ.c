/*
 * XREFs of ??__Fwrapper@?1??Instance@CommonStartTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801FEA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CommonStartTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<CommonStartTelemetry>::~static_lazy<CommonStartTelemetry>(a1);
}
