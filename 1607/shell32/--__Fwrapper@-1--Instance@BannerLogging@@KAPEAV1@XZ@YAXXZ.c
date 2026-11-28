/*
 * XREFs of ??__Fwrapper@?1??Instance@BannerLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801C4610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `BannerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<BannerLogging>::~static_lazy<BannerLogging>();
}
