/*
 * XREFs of ??__Fwrapper@?1??Instance@ApplicationHostLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ApplicationHostLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<ApplicationHostLogging>::~static_lazy<ApplicationHostLogging>(a1);
}
