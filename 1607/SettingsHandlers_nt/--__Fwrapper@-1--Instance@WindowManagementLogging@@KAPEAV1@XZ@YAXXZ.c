/*
 * XREFs of ??__Fwrapper@?1??Instance@WindowManagementLogging@@KAPEAV1@XZ@YAXXZ @ 0x180047A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `WindowManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<WindowManagementLogging>::~static_lazy<WindowManagementLogging>(a1);
}
