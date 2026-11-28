/*
 * XREFs of ??__Fwrapper@?1??Instance@CAppManagerLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<CAppManagerLogging>::~static_lazy<CAppManagerLogging>(a1);
}
