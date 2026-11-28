/*
 * XREFs of ??__Fwrapper@?1??Instance@GameDVRTraceProvider@@KAPEAV1@XZ@YAXXZ @ 0x1801FE8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `GameDVRTraceProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<GameDVRTraceProvider>::~static_lazy<GameDVRTraceProvider>(a1);
}
