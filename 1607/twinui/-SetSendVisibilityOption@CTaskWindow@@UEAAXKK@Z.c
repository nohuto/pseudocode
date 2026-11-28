/*
 * XREFs of ?SetSendVisibilityOption@CTaskWindow@@UEAAXKK@Z @ 0x18009AB70
 * Callers:
 *     ?_SetWindowVisibilityOptions@CImmersiveWindowCollection@CImmersiveApp@@AEAAXK@Z @ 0x18000EB68 (-_SetWindowVisibilityOptions@CImmersiveWindowCollection@CImmersiveApp@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTaskWindow::SetSendVisibilityOption(CTaskWindow *this, int a2, int a3)
{
  *((_DWORD *)this + 29) = a3 & a2 | *((_DWORD *)this + 29) & ~a2;
}
