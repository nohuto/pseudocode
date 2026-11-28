/*
 * XREFs of ?GetApplicationWindowForActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAPEAUHWND__@@XZ @ 0x18000EBE4
 * Callers:
 *     ?GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAUHWND__@@@Z @ 0x180096FE0 (-GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAU.c)
 * Callees:
 *     ?ValidateActivation@CTaskWindow@@UEAA_NXZ @ 0x18000FC90 (-ValidateActivation@CTaskWindow@@UEAA_NXZ.c)
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindowForActivation(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  __int64 v2; // rbx
  CTaskWindow *v3; // rcx
  __int64 (*v4)(void); // rax
  char v5; // al
  CTaskWindow *v6; // rcx
  __int64 (*v7)(void); // rax

  v2 = 0LL;
  v3 = (CTaskWindow *)**((_QWORD **)this + 16);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 112LL);
  if ( (char *)v4 == (char *)CTaskWindow::ValidateActivation )
    v5 = CTaskWindow::ValidateActivation(v3);
  else
    v5 = v4();
  if ( v5 )
  {
    v6 = (CTaskWindow *)**((_QWORD **)this + 16);
    v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 32LL);
    if ( (char *)v7 == (char *)CTaskWindow::GetNativeWindow )
      return CTaskWindow::GetNativeWindow(v6);
    else
      return (HWND)v7();
  }
  return (HWND)v2;
}
