/*
 * XREFs of ?Cloak@CTaskWindow@@UEAAJXZ @ 0x1802AAC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CTaskWindow@@AEAAJW4WINDOW_ACTION_TYPE@1@@Z @ 0x18000FBB8 (-_Invoke@CTaskWindow@@AEAAJW4WINDOW_ACTION_TYPE@1@@Z.c)
 */

__int64 __fastcall CTaskWindow::Cloak(CTaskWindow *this)
{
  CTaskWindow::_Invoke((__int64)this - 8, 0);
  return 0LL;
}
