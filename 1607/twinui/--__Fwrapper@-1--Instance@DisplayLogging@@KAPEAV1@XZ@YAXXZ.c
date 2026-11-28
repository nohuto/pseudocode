/*
 * XREFs of ??__Fwrapper@?1??Instance@DisplayLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FF1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `DisplayLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<DisplayLogging>::~static_lazy<DisplayLogging>(a1);
}
