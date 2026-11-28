/*
 * XREFs of ??__Fwrapper@?1??Instance@DesktopAppXProvider@@KAPEAV1@XZ@YAXXZ @ 0x1801FE910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `DesktopAppXProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<DesktopAppXProvider>::~static_lazy<DesktopAppXProvider>(a1);
}
