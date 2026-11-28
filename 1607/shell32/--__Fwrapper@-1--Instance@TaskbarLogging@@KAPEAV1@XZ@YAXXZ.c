/*
 * XREFs of ??__Fwrapper@?1??Instance@TaskbarLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801C4350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `TaskbarLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<TaskbarLogging>::~static_lazy<TaskbarLogging>();
}
