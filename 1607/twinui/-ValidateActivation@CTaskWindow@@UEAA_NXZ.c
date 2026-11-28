/*
 * XREFs of ?ValidateActivation@CTaskWindow@@UEAA_NXZ @ 0x18000FC90
 * Callers:
 *     ?GetApplicationWindowForActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAPEAUHWND__@@XZ @ 0x18000EBE4 (-GetApplicationWindowForActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAPEAUHWND__@@XZ.c)
 * Callees:
 *     ?_Invoke@CTaskWindow@@AEAAJW4WINDOW_ACTION_TYPE@1@@Z @ 0x18000FBB8 (-_Invoke@CTaskWindow@@AEAAJW4WINDOW_ACTION_TYPE@1@@Z.c)
 */

bool __fastcall CTaskWindow::ValidateActivation(CTaskWindow *this)
{
  char v1; // bl

  v1 = 0;
  if ( (*((_BYTE *)this + 60) & 4) == 0 )
    return (int)CTaskWindow::_Invoke((__int64)this - 8, 2) >= 0;
  return v1;
}
