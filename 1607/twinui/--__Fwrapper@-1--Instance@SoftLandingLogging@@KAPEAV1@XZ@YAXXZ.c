/*
 * XREFs of ??__Fwrapper@?1??Instance@SoftLandingLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `SoftLandingLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<SoftLandingLogging>::~static_lazy<SoftLandingLogging>(a1);
}
