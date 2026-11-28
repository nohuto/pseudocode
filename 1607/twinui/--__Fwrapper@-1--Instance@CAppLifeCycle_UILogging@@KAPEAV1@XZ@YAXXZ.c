/*
 * XREFs of ??__Fwrapper@?1??Instance@CAppLifeCycle_UILogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FEB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CAppLifeCycle_UILogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<CAppLifeCycle_UILogging>::~static_lazy<CAppLifeCycle_UILogging>(a1);
}
