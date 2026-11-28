/*
 * XREFs of ??__Fwrapper@?1??Instance@UserPageTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180018A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `UserPageTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<UserPageTelemetry>::~static_lazy<UserPageTelemetry>(a1);
}
