/*
 * XREFs of ??__Fwrapper@?1??Instance@ImmersiveIconsLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FED10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ImmersiveIconsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<ImmersiveIconsLogging>::~static_lazy<ImmersiveIconsLogging>(a1);
}
