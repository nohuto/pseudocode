/*
 * XREFs of ?HandleDestruction@CCharmsWindowManager@@UEAA_NPEAUHWND__@@@Z @ 0x180174090
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009AE10 (-IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CCharmsWindowManager::HandleDestruction(CCharmsWindowManager *this, HWND a2, __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rbx
  char v7; // si
  int v8; // eax
  CTaskWindow *v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(CTaskWindow *); // rax
  HWND NativeWindow; // rax
  char (__fastcall *v14)(CTaskWindow *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *); // rax
  char IsEqualByView; // al

  v5 = 0LL;
  v6 = 0LL;
  v7 = 1;
  if ( !*((_QWORD *)this + 4) )
  {
LABEL_2:
    v8 = -2147319765;
    goto LABEL_3;
  }
  while ( 1 )
  {
    v10 = *(CTaskWindow **)(*((_QWORD *)this + 3) + 8 * v6);
    v11 = *(_QWORD *)v10;
    if ( !a2 )
      break;
    v12 = *(__int64 (__fastcall **)(CTaskWindow *))(v11 + 32);
    if ( v12 == CTaskWindow::GetNativeWindow )
      NativeWindow = (HWND)CTaskWindow::GetNativeWindow(v10);
    else
      NativeWindow = (HWND)((__int64 (__fastcall *)(CTaskWindow *, __int64 (__fastcall *)(CTaskWindow *), __int64))v12)(
                             v10,
                             CTaskWindow::GetNativeWindow,
                             a3);
    if ( NativeWindow == a2 )
      goto LABEL_18;
LABEL_16:
    if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 4) )
      goto LABEL_2;
  }
  v14 = *(char (__fastcall **)(CTaskWindow *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(v11 + 48);
  if ( v14 == CTaskWindow::IsEqualByView )
    IsEqualByView = CTaskWindow::IsEqualByView(v10, 0LL);
  else
    IsEqualByView = v14(v10, 0LL);
  if ( !IsEqualByView )
    goto LABEL_16;
LABEL_18:
  v5 = v6;
  v8 = 0;
LABEL_3:
  if ( v8 < 0 )
    return 0;
  (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 16LL))((char *)this + 16, v5);
  if ( !v5 )
    *((_DWORD *)this + 14) = 0;
  return v7;
}
