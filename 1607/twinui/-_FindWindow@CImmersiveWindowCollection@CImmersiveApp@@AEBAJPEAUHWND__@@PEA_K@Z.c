/*
 * XREFs of ?_FindWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJPEAUHWND__@@PEA_K@Z @ 0x18000EAA0
 * Callers:
 *     ?OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z @ 0x18000E950 (-OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z.c)
 *     ?ProcessActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@_NPEA_N@Z @ 0x1802A75C4 (-ProcessActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@_NPEA_N@Z.c)
 *     ?SendConsolidated@CImmersiveApp@@UEAAXPEAUHWND__@@W4WINDOW_CONSOLIDATED_FLAGS@@@Z @ 0x1802A7EC0 (-SendConsolidated@CImmersiveApp@@UEAAXPEAUHWND__@@W4WINDOW_CONSOLIDATED_FLAGS@@@Z.c)
 *     ?SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z @ 0x1802A7FDC (-SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SetPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@W4APP_TRANSITION_TYPE@@@Z @ 0x1802A8224 (-SetPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@W4APP_TR.c)
 *     ?_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ @ 0x1802A8A30 (-_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ.c)
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::_FindWindow(
        CImmersiveApp::CImmersiveWindowCollection *this,
        HWND a2,
        unsigned __int64 *a3)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rdi
  CTaskWindow *v9; // rcx
  HWND (__fastcall *v10)(CTaskWindow *__hidden); // rax
  HWND v11; // rax
  int v12; // eax

  v6 = 0;
  *a3 = 0LL;
  if ( *((_QWORD *)this + 17) )
  {
    if ( a2 )
    {
      *a3 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      if ( *((_QWORD *)this + 17) )
      {
        while ( 1 )
        {
          v9 = *(CTaskWindow **)(*((_QWORD *)this + 16) + 8 * v8);
          v10 = *(HWND (__fastcall **)(CTaskWindow *__hidden))(*(_QWORD *)v9 + 32LL);
          v11 = v10 == CTaskWindow::GetNativeWindow
              ? CTaskWindow::GetNativeWindow(v9)
              : (HWND)((__int64 (__fastcall *)(CTaskWindow *, HWND (__fastcall *)(CTaskWindow *__hidden), unsigned __int64 *))v10)(
                        v9,
                        CTaskWindow::GetNativeWindow,
                        a3);
          if ( v11 == a2 )
            break;
          if ( ++v8 >= *((_QWORD *)this + 17) )
            goto LABEL_13;
        }
        v7 = v8;
        v12 = 0;
      }
      else
      {
LABEL_13:
        v12 = -2147319765;
      }
      if ( v12 >= 0 )
        *a3 = v7;
      return (unsigned int)v12;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v6;
}
