/*
 * XREFs of ??__Fwrapper@?1??Instance@TaskbarLogging@@KAPEAV1@XZ@YAXXZ @ 0x180018280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `TaskbarLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<TaskbarLogging>::~static_lazy<TaskbarLogging>(a1);
}
