/*
 * XREFs of ?s_UpdateDelayedVisibilityTimestamp@CTaskWindow@@CAXPEAUTASK_WINDOW@1@_J@Z @ 0x1802AB568
 * Callers:
 *     ?SendVisibilityChanged@CTaskWindow@@UEAAX_J@Z @ 0x1802AB1A0 (-SendVisibilityChanged@CTaskWindow@@UEAAX_J@Z.c)
 *     ?s_SetWindowCloak@CTaskWindow@@CAJPEBUWINDOW_ACTION_DATA@1@@Z @ 0x1802AB430 (-s_SetWindowCloak@CTaskWindow@@CAJPEBUWINDOW_ACTION_DATA@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTaskWindow::s_UpdateDelayedVisibilityTimestamp(ULONGLONG *a1, char a2)
{
  if ( (a2 & 2) != 0 )
    QueryUnbiasedInterruptTime(a1 + 9);
  else
    a1[9] = 0LL;
  *((_BYTE *)a1 + 80) = a2 & 1;
}
