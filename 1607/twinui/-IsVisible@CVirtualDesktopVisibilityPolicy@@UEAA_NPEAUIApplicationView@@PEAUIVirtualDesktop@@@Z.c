/*
 * XREFs of ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146C90
 * Callers:
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x1801469A0 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180147600 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ??$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@Z @ 0x180147900 (--$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18054BB10 (-IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtua.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180088260 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18009F2E0 (-GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopVisibilityPolicy::IsVisible(
        CVirtualDesktopVisibilityPolicy *this,
        RTL_SRWLOCK *a2,
        struct IVirtualDesktop *a3)
{
  int v5; // edi
  __int64 (__fastcall *v6)(CWin32ApplicationView *, int *); // rax
  _QWORD *Ptr; // r14
  __int64 (__fastcall *v8)(CClassicWindowExternal *); // rax
  _DWORD *v9; // rcx
  unsigned __int8 (*v10)(void); // rax
  int v11; // eax
  int v12; // r14d
  _QWORD **v13; // rcx
  __int64 (__fastcall *v14)(CClassicWindowExternal *); // rax
  HWND Window; // rax
  HWND v16; // r14
  HWND v17; // r15
  HWND LastActivePopup; // rax
  HWND v19; // r15
  int v20; // eax
  __int64 (__fastcall *v21)(CWin32ApplicationView *, int *); // rax
  _QWORD *v22; // r14
  _BOOL8 (__fastcall *v23)(CClassicWindowExternal *); // rax
  CClassicWindow *v24; // rcx
  char (__fastcall *v25)(CClassicWindow *); // rax
  __int64 (__fastcall *v26)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  __int64 v27; // rax
  __int64 (__fastcall *v28)(struct _GUID *, struct _GUID *); // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  int ShowInSwitchers; // eax
  int v34; // eax
  HWND v35; // rax
  int v36; // eax
  int v37; // eax
  int v38; // [rsp+20h] [rbp-40h] BYREF
  int v39; // [rsp+24h] [rbp-3Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-38h] BYREF
  __int128 v41; // [rsp+30h] [rbp-30h] BYREF
  __int128 v42; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v5 = 1;
  v6 = (__int64 (__fastcall *)(CWin32ApplicationView *, int *))*((_QWORD *)a2->Ptr + 24);
  if ( v6 == CWin32ApplicationView::GetShowInSwitchers )
  {
    Ptr = a2[21].Ptr;
    v8 = *(__int64 (__fastcall **)(CClassicWindowExternal *))(*Ptr + 72LL);
    if ( v8 != CClassicWindowExternal::ShouldShowInSwitchers )
    {
      v12 = v8((CClassicWindowExternal *)a2[21].Ptr);
LABEL_8:
      if ( !v12 )
      {
LABEL_55:
        v20 = 0;
        goto LABEL_17;
      }
      v13 = (_QWORD **)a2[21].Ptr;
      v14 = (__int64 (__fastcall *)(CClassicWindowExternal *))(*v13)[3];
      if ( v14 == CClassicWindowExternal::GetWindow )
        v14 = *(__int64 (__fastcall **)(CClassicWindowExternal *))(*v13[6] + 24LL);
      Window = (HWND)((__int64 (*)(void))v14)();
      v16 = Window;
      do
      {
        v17 = Window;
        Window = GetWindow(Window, 4u);
      }
      while ( Window );
      LastActivePopup = GetLastActivePopup(v17);
      v19 = LastActivePopup;
      if ( !LastActivePopup )
      {
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x320,
          (__int64)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
          (const char *)0x80070578LL);
        goto LABEL_55;
      }
      if ( LastActivePopup != v16 && IsWindowVisible(LastActivePopup) && IsWindowEnabled(v19) )
      {
        v35 = GetWindow(v19, 4u);
        if ( v35 )
        {
          while ( v35 != v16 )
          {
            v35 = GetWindow(v35, 4u);
            if ( !v35 )
              goto LABEL_65;
          }
        }
        else
        {
LABEL_65:
          if ( v35 != v16 )
            goto LABEL_15;
        }
        v16 = v19;
      }
LABEL_15:
      if ( v16 )
      {
        GhostWindowFromHungWindow(v16);
        v20 = 1;
LABEL_17:
        v38 = v20;
        goto LABEL_18;
      }
      goto LABEL_54;
    }
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v9 = (_DWORD *)Ptr[6];
    v10 = *(unsigned __int8 (**)(void))(*(_QWORD *)v9 + 128LL);
    if ( (char *)v10 == (char *)CClassicWindow::ShouldShowInSwitchers )
    {
      v11 = v9[18];
      if ( (v11 & 3) != 0 && (v11 & 8) == 0 )
        goto LABEL_6;
    }
    else if ( v10() )
    {
LABEL_6:
      v12 = 1;
LABEL_7:
      ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      goto LABEL_8;
    }
    v12 = 0;
    goto LABEL_7;
  }
  if ( (char *)v6 == (char *)CWinRTApplicationView::GetShowInSwitchers )
    ShowInSwitchers = CWinRTApplicationView::GetShowInSwitchers(a2, &v38);
  else
    ShowInSwitchers = v6((CWin32ApplicationView *)a2, &v38);
  if ( ShowInSwitchers < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2A,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)ShowInSwitchers);
    goto LABEL_19;
  }
  v20 = v38;
LABEL_18:
  if ( !v20 )
    return 1;
LABEL_19:
  v21 = (__int64 (__fastcall *)(CWin32ApplicationView *, int *))*((_QWORD *)a2->Ptr + 39);
  if ( v21 == CWin32ApplicationView::IsInHighZOrderBand )
  {
    v22 = a2[21].Ptr;
    v23 = *(_BOOL8 (__fastcall **)(CClassicWindowExternal *))(*v22 + 64LL);
    if ( v23 != CClassicWindowExternal::IsInHighZOrderBand )
    {
      v5 = v23((CClassicWindowExternal *)a2[21].Ptr);
      goto LABEL_27;
    }
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v24 = (CClassicWindow *)v22[6];
    v25 = *(char (__fastcall **)(CClassicWindow *))(*(_QWORD *)v24 + 176LL);
    if ( v25 == CClassicWindow::IsInHighZOrderBand )
    {
      if ( (unsigned int)GetWindowBand(*((_QWORD *)v24 + 2), &SRWLock)
        && ((_DWORD)SRWLock == 2 || (_DWORD)SRWLock == 16) )
      {
        goto LABEL_26;
      }
    }
    else if ( v25(v24) )
    {
      goto LABEL_26;
    }
    v5 = 0;
LABEL_26:
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
LABEL_27:
    v39 = v5;
    goto LABEL_28;
  }
  v34 = v21((CWin32ApplicationView *)a2, &v39);
  if ( v34 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_29;
  }
  v5 = v39;
LABEL_28:
  if ( v5 )
    return 1;
LABEL_29:
  v26 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)a3 + 32LL);
  if ( v26 == CVirtualDesktop::GetID )
  {
    v41 = *(_OWORD *)((char *)a3 + 56);
  }
  else
  {
    v36 = v26(a3, (struct _GUID *)&v41);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)(unsigned int)v36);
      return 0;
    }
  }
  v27 = v41 - 0x4658059A45DB96FFLL;
  if ( (_QWORD)v41 == 0x4658059A45DB96FFLL )
    v27 = *((_QWORD *)&v41 + 1) - 0x1012647F7CCD4687LL;
  if ( !v27 )
    return 1;
  v28 = (__int64 (__fastcall *)(struct _GUID *, struct _GUID *))*((_QWORD *)a2->Ptr + 22);
  if ( v28 == CApplicationViewBase::GetVirtualDesktopId )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, a2 + 4);
    v42 = *(_OWORD *)&a2[12].Ptr;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
LABEL_37:
    v29 = v42 - 0x4CF966F2C2DDEA68LL;
    if ( (_QWORD)v42 == 0x4CF966F2C2DDEA68LL )
      v29 = *((_QWORD *)&v42 + 1) + 0x534404FF02E49B7ELL;
    if ( !v29 )
      return 1;
    v30 = v42 - 0x4AB24DE3BB64D5B7LL;
    if ( (_QWORD)v42 == 0x4AB24DE3BB64D5B7LL )
      v30 = *((_QWORD *)&v42 + 1) + 0x235851FE89248358LL;
    if ( !v30 )
      return 1;
    v31 = v42 - v41;
    if ( (_QWORD)v42 == (_QWORD)v41 )
      v31 = *((_QWORD *)&v42 + 1) - *((_QWORD *)&v41 + 1);
    return !v31;
  }
  v37 = v28((struct _GUID *)a2, (struct _GUID *)&v42);
  if ( v37 >= 0 )
    goto LABEL_37;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x41,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (const char *)(unsigned int)v37);
  return 0;
}
