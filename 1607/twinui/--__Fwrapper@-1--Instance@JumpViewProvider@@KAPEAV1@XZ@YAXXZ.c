/*
 * XREFs of ??__Fwrapper@?1??Instance@JumpViewProvider@@KAPEAV1@XZ@YAXXZ @ 0x1801FE9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `JumpViewProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<JumpViewProvider>::~static_lazy<JumpViewProvider>(a1);
}
