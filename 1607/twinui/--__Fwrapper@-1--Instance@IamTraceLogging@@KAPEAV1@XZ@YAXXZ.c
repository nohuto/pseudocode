/*
 * XREFs of ??__Fwrapper@?1??Instance@IamTraceLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `IamTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<IamTraceLogging>::~static_lazy<IamTraceLogging>(a1);
}
