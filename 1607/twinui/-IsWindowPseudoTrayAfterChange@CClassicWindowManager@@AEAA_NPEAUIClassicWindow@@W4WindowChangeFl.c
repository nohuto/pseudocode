/*
 * XREFs of ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z @ 0x1800EEEA0
 * Callers:
 *     ?RefreshCollection@CClassicWindowManager@@UEAAJXZ @ 0x1800EDC90 (-RefreshCollection@CClassicWindowManager@@UEAAJXZ.c)
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x18026F574 (-_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClas.c)
 * Callees:
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ @ 0x1800F1860 (-IsOwned@CClassicWindow@@UEBA_NXZ.c)
 *     ?IsTrayWindow@CClassicWindow@@UEBA_NXZ @ 0x1800F1890 (-IsTrayWindow@CClassicWindow@@UEBA_NXZ.c)
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180187A68 (-IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180187A8C (-IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CClassicWindowManager::IsWindowPseudoTrayAfterChange(__int64 a1, CClassicWindow *a2, char a3)
{
  bool (__fastcall *v5)(CClassicWindow *__hidden); // rax
  bool IsTrayWindow; // al
  bool (__fastcall *v8)(CClassicWindow *__hidden); // rax
  bool v9; // al
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rdx
  CApplicationManagerUtility *v13; // rax
  HWND v14; // rdx
  HWND v15; // rax
  HWND Window; // rdi
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rbp
  char v20; // si
  HWND v21; // rbx
  HWND v22; // rdx

  v5 = *(bool (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)a2 + 136LL);
  if ( v5 == CClassicWindow::IsTrayWindow )
    IsTrayWindow = CClassicWindow::IsTrayWindow(a2);
  else
    IsTrayWindow = v5(a2);
  if ( (!IsTrayWindow || (a3 & 8) != 0) && (a3 & 4) == 0 )
  {
    v8 = *(bool (__fastcall **)(CClassicWindow *__hidden))(*(_QWORD *)a2 + 160LL);
    v9 = v8 == CClassicWindow::IsOwned ? CClassicWindow::IsOwned(a2) : v8(a2);
    if ( (v9 || (a3 & 1) != 0) && (a3 & 2) == 0 )
    {
      v10 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
      if ( IsWindowVisible(v10) )
      {
        v11 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
        if ( CApplicationManagerUtility::IsTrayWindowStyleCheck(v11, v12) )
        {
          v13 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
          if ( !CApplicationManagerUtility::IsForcedAppWindow(v13, v14) )
          {
            v15 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
            Window = GetWindow(v15, 4u);
            if ( Window )
            {
              v17 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
              if ( IsWindowEnabled(v17) )
              {
                v18 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
                if ( IsWindowVisible(v18) )
                {
                  if ( !IsWindowVisible(Window) || !IsWindowEnabled(Window) )
                  {
                    v19 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)a2 + 24LL))(a2);
                    v20 = 1;
                    while ( 1 )
                    {
                      v21 = GetWindow(Window, 4u);
                      if ( IsWindowVisible(Window) )
                      {
                        if ( CApplicationManagerUtility::IsTrayWindowStyleCheck(Window, v22)
                          && (!v21
                           || CApplicationManagerUtility::IsForcedAppWindow((CApplicationManagerUtility *)Window, v22)) )
                        {
                          break;
                        }
                      }
                      if ( CApplicationManagerUtility::IsForcedAppWindow((CApplicationManagerUtility *)Window, v22) )
                        v20 = 0;
                      if ( v20
                        && (GetWindowLongPtrW(Window, -20) & 0x80u) != 0LL
                        && ((GetWindowLongPtrW(v19, -20) & 0x10000) == 0 || v21) )
                      {
                        break;
                      }
                      v19 = Window;
                      Window = v21;
                      if ( !v21 )
                        return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
