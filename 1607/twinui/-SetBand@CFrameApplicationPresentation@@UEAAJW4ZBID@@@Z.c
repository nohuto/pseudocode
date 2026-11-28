/*
 * XREFs of ?SetBand@CFrameApplicationPresentation@@UEAAJW4ZBID@@@Z @ 0x180036C00
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z @ 0x180097CA0 (-SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPD.c)
 * Callees:
 *     ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z @ 0x18006E7C0 (-SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z.c)
 *     ?SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z @ 0x18009AF60 (-SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameApplicationPresentation::SetBand(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  HWND ForegroundWindow; // rax
  HWND v6; // rsi
  HWND v7; // rdx
  CPrivilegedPresentationOperations *Ptr; // rcx
  __int64 (__fastcall *v9)(CPrivilegedPresentationOperations *__hidden, HWND, HWND, unsigned int); // rax
  int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, _QWORD); // rax
  int v14; // eax
  unsigned int v15; // ebx
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0LL;
  if ( a2 == 1 )
  {
    v2 = -2LL;
    ForegroundWindow = GetForegroundWindow();
    v6 = ForegroundWindow;
    if ( ForegroundWindow )
    {
      if ( *(HWND *)(a1 + 80) != ForegroundWindow && (GetWindowLongPtrW(ForegroundWindow, a2 - 21) & 8) == 0 )
        v2 = (__int64)v6;
    }
  }
  v7 = *(HWND *)(a1 + 80);
  Ptr = (CPrivilegedPresentationOperations *)CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
  v9 = *(__int64 (__fastcall **)(CPrivilegedPresentationOperations *__hidden, HWND, HWND, unsigned int))(*(_QWORD *)Ptr + 32LL);
  if ( v9 == CPrivilegedPresentationOperations::SetWindowBand )
    v10 = CPrivilegedPresentationOperations::SetWindowBand(Ptr, v7, (HWND)v2, a2);
  else
    v10 = v9(Ptr, v7, (HWND)v2, a2);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A9,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)(unsigned int)v10,
      v20);
    return v11;
  }
  else
  {
    if ( a2 == 1
      && ((v2 + 2) & 0xFFFFFFFFFFFFFFFDuLL) != 0
      && (v17 = (*(__int64 (__fastcall **)(PVOID, _QWORD, __int64))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr
                                                                  + 48LL))(
                  CApplicationManagerUtility::g_pIAMGlobals[17].Ptr,
                  *(_QWORD *)(a1 + 80),
                  v2),
          v15 = v17,
          v17 < 0) )
    {
      v18 = (unsigned int)v17;
      v19 = 951LL;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 56);
      if ( !v12 )
        return 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL);
      v14 = v13 == CTaskWindow::SetBandId ? CTaskWindow::SetBandId(v12, a2) : v13(v12, a2);
      v15 = v14;
      if ( v14 >= 0 )
        return 0LL;
      v18 = (unsigned int)v14;
      v19 = 960LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)v18,
      v20);
    return v15;
  }
}
