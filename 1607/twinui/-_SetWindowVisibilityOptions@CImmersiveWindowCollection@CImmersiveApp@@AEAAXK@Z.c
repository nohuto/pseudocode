/*
 * XREFs of ?_SetWindowVisibilityOptions@CImmersiveWindowCollection@CImmersiveApp@@AEAAXK@Z @ 0x18000EB68
 * Callers:
 *     ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z @ 0x18000E6B8 (-_HideApplication@CImmersiveApp@@AEAA-AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z.c)
 * Callees:
 *     ?SetSendVisibilityOption@CTaskWindow@@UEAAXKK@Z @ 0x18009AB70 (-SetSendVisibilityOption@CTaskWindow@@UEAAXKK@Z.c)
 */

void __fastcall CImmersiveApp::CImmersiveWindowCollection::_SetWindowVisibilityOptions(
        CImmersiveApp::CImmersiveWindowCollection *this,
        __int64 a2)
{
  CTaskWindow *v2; // rcx
  void (__fastcall *v3)(CTaskWindow *__hidden, unsigned int, unsigned int); // rax

  if ( *((_QWORD *)this + 17) )
  {
    v2 = (CTaskWindow *)**((_QWORD **)this + 16);
    v3 = *(void (__fastcall **)(CTaskWindow *__hidden, unsigned int, unsigned int))(*(_QWORD *)v2 + 120LL);
    if ( v3 == CTaskWindow::SetSendVisibilityOption )
      CTaskWindow::SetSendVisibilityOption(v2, a2, a2);
    else
      v3(v2, a2, a2);
  }
}
