/*
 * XREFs of ??__Fwrapper@?1??Instance@NetworkUxLogging@@KAPEAV1@XZ@YAXXZ @ 0x1800182E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `NetworkUxLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<NetworkUxLogging>::~static_lazy<NetworkUxLogging>(a1);
}
