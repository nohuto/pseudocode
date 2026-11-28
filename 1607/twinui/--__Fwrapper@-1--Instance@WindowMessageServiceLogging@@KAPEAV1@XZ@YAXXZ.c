/*
 * XREFs of ??__Fwrapper@?1??Instance@WindowMessageServiceLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FECC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `WindowMessageServiceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<WindowMessageServiceLogging>::~static_lazy<WindowMessageServiceLogging>(a1);
}
