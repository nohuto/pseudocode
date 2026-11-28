/*
 * XREFs of ??__Fwrapper@?1??Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ@YAXXZ @ 0x1801FE9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `QuickConnectLoggingProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<QuickConnectLoggingProvider>::~static_lazy<QuickConnectLoggingProvider>(a1);
}
