/*
 * XREFs of ??__Fwrapper@?1??Instance@ProjectionManagerLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FEB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ProjectionManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<ProjectionManagerLogging>::~static_lazy<ProjectionManagerLogging>(a1);
}
