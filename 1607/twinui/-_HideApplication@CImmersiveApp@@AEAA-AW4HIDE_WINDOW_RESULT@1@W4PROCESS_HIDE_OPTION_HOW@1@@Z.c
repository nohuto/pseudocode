/*
 * XREFs of ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z @ 0x18000E6B8
 * Callers:
 *     ?_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@W4PROCESS_HIDE_OPTION_HOW@1@@Z @ 0x18000E644 (-_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_.c)
 *     ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z @ 0x1800975A0 (-ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z.c)
 * Callees:
 *     ?_SetWindowVisibilityOptions@CImmersiveWindowCollection@CImmersiveApp@@AEAAXK@Z @ 0x18000EB68 (-_SetWindowVisibilityOptions@CImmersiveWindowCollection@CImmersiveApp@@AEAAXK@Z.c)
 *     ?GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z @ 0x180037394 (-GetRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@_N@Z.c)
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ @ 0x180096080 (-_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ.c)
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B93E0 (-HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ @ 0x1800B9FE0 (-GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z @ 0x1802A7FDC (-SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveApp::_HideApplication(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  bool v4; // bl
  char v5; // cl
  unsigned int v6; // edi
  HWND v7; // rdx
  HWND ForegroundWindow; // rax
  HWND v10; // rdx
  bool v11; // r8
  HWND RootOwner; // rbx

  v2 = a2;
  v4 = (*(_DWORD *)(a1 + 464) & 2) != 0;
  if ( (*(_DWORD *)(a1 + 464) & 4) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    v6 = 0;
    if ( !v4 )
      goto LABEL_9;
  }
  v6 = v4 + 1;
  if ( v5 )
  {
    if ( a2 )
    {
      a2 = 2;
      if ( v2 == 2 )
        a2 = 10;
    }
    CImmersiveApp::CImmersiveWindowCollection::_SetWindowVisibilityOptions(
      (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216),
      a2);
    *(_BYTE *)(a1 + 376) = 0;
    CImmersiveApp::CImmersiveWindowCollection::HideFrame((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216));
    CImmersiveApp::CImmersiveWindowCollection::_SetWindowVisibilityOptions(
      (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216),
      0);
    v7 = *(HWND *)(a1 + 312);
    if ( v7 )
      CImmersiveApp::CImmersiveWindowCollection::SetApplicationWindow(
        (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216),
        v7);
    CImmersiveApp::_UpdateAppStateAndSendNotifications((CImmersiveApp *)a1);
    GetSystemTimeAsFileTime((LPFILETIME)(a1 + 572));
  }
  if ( v4 )
  {
    ForegroundWindow = GetForegroundWindow();
    RootOwner = CApplicationManagerUtility::GetRootOwner(ForegroundWindow, v10, v11);
    if ( RootOwner == CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 216)) )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[19].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[19].Ptr);
  }
LABEL_9:
  *(_DWORD *)(a1 + 528) = 0;
  return v6;
}
