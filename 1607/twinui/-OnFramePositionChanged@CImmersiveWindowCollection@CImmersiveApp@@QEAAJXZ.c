/*
 * XREFs of ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B8BF8
 * Callers:
 *     ?OnFramePositionChanged@CImmersiveApp@@UEAAJXZ @ 0x180098D80 (-OnFramePositionChanged@CImmersiveApp@@UEAAJXZ.c)
 *     ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z @ 0x1800BA3B0 (-Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z.c)
 * Callees:
 *     ?ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSource@@@Z @ 0x18000EBB4 (-ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSour.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ @ 0x180096080 (-_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ.c)
 *     ?SetPositionAndViewData@CTaskWindow@@UEAAJQEBUtagRECT@@QEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18009AB90 (-SetPositionAndViewData@CTaskWindow@@UEAAJQEBUtagRECT@@QEBUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z @ 0x1800B60E8 (-OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     ?HasNewPositionInfo@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B8A6C (-HasNewPositionInfo@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4VisibilityOverrideSource@@@Z @ 0x1800B9218 (-SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4V.c)
 *     ?IsPresentationMinimized@CFrameApplicationPresentation@@UEBA_NXZ @ 0x1800BB480 (-IsPresentationMinimized@CFrameApplicationPresentation@@UEBA_NXZ.c)
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x1800BB780 (-ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPD.c)
 *     ?GetDesiredApplicationRect@CFrameApplicationPresentation@@UEAAJPEAUtagRECT@@@Z @ 0x1800BBC60 (-GetDesiredApplicationRect@CFrameApplicationPresentation@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z @ 0x1800CB714 (-AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::OnFramePositionChanged(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  unsigned __int64 v1; // rbp
  CFrameApplicationPresentation *v3; // rcx
  __int64 (*v4)(void); // rax
  char IsPresentationMinimized; // al
  CFrameApplicationPresentation *v6; // rcx
  __int64 (__fastcall *v7)(CFrameApplicationPresentation *__hidden, struct APPLICATION_VIEW_DATA_UPDATE *); // rax
  struct APPLICATION_VIEW_DATA_UPDATE *v8; // rdx
  int v9; // eax
  unsigned int v10; // r15d
  CFrameApplicationPresentation *v11; // rcx
  __int64 (__fastcall *v12)(CFrameApplicationPresentation *__hidden, bool *); // rax
  char v13; // al
  CFrameApplicationPresentation *v14; // rcx
  char v15; // di
  int (*v16)(CFrameApplicationPresentation *__hidden, struct tagRECT *); // rax
  struct tagRECT *v17; // rdx
  int DesiredApplicationRect; // eax
  int v19; // eax
  __int64 v20; // xmm1_8
  _DWORD *v21; // rdi
  const struct APPLICATION_VIEW_DATA *v22; // r8
  unsigned __int64 v24; // r14
  int v25; // eax
  __int64 v26; // xmm1_8
  const struct APPLICATION_VIEW_DATA *v27; // r8
  CTaskWindow *v28; // rcx
  __int64 (__fastcall *v29)(CTaskWindow *, struct tagRECT *, const struct APPLICATION_VIEW_DATA *); // rax
  struct tagRECT *v30; // rdx
  CTaskWindow *v31; // rcx
  __int64 (__fastcall *v32)(CTaskWindow *); // rax
  int v33; // eax
  CTaskWindow *v34; // rcx
  __int64 (*v35)(void); // rax
  int NativeWindow; // eax
  __int64 v37; // rcx
  int v38; // esi
  __int64 v39; // rcx
  __int64 v40; // xmm1_8
  int v41; // eax
  int v42; // [rsp+20h] [rbp-40h]
  char v43; // [rsp+60h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+88h]

  v1 = (unsigned __int64)&v43 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = (CFrameApplicationPresentation *)*((_QWORD *)this + 14);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 192LL);
  if ( (char *)v4 == (char *)CFrameApplicationPresentation::IsPresentationMinimized )
    IsPresentationMinimized = CFrameApplicationPresentation::IsPresentationMinimized(v3);
  else
    IsPresentationMinimized = v4();
  if ( IsPresentationMinimized != *((_BYTE *)this + 161) )
  {
    *((_BYTE *)this + 161) = IsPresentationMinimized;
    if ( IsPresentationMinimized )
      CImmersiveApp::CImmersiveWindowCollection::SetVisibilityOverride(this, 0LL, 0LL);
    else
      CImmersiveApp::CImmersiveWindowCollection::ClearVisibilityOverride(this, 0);
    CImmersiveApp::_UpdateAppStateAndSendNotifications(*((CImmersiveApp **)this + 15));
  }
  v6 = (CFrameApplicationPresentation *)*((_QWORD *)this + 14);
  v7 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct APPLICATION_VIEW_DATA_UPDATE *))(*(_QWORD *)v6 + 88LL);
  v8 = (struct APPLICATION_VIEW_DATA_UPDATE *)(v1 + 24);
  if ( v7 == CFrameApplicationPresentation::ReconcileApplicationViewState )
    v9 = CFrameApplicationPresentation::ReconcileApplicationViewState(v6, v8);
  else
    v9 = v7(v6, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (CFrameApplicationPresentation *)*((_QWORD *)this + 14);
    v12 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, bool *))(*(_QWORD *)v11 + 216LL);
    if ( v12 == CFrameApplicationPresentation::IsPillarBoxed )
    {
      v13 = *((_BYTE *)v11 + 46);
      *(_BYTE *)v1 = v13;
    }
    else
    {
      if ( (int)v12(v11, (bool *)((unsigned __int64)&v43 & 0xFFFFFFFFFFFFFFC0uLL)) < 0 )
      {
LABEL_10:
        v14 = (CFrameApplicationPresentation *)*((_QWORD *)this + 14);
        v15 = ((*((_BYTE *)this + 172) & 2) != 0) + 1;
        v16 = *(int (**)(CFrameApplicationPresentation *__hidden, struct tagRECT *))(*(_QWORD *)v14 + 96LL);
        v17 = (struct tagRECT *)(v1 + 8);
        if ( v16 == CFrameApplicationPresentation::GetDesiredApplicationRect )
          DesiredApplicationRect = CFrameApplicationPresentation::GetDesiredApplicationRect(v14, v17);
        else
          DesiredApplicationRect = ((__int64 (__fastcall *)(CFrameApplicationPresentation *, struct tagRECT *))v16)(
                                     v14,
                                     v17);
        if ( DesiredApplicationRect >= 0 )
          CopyRect((LPRECT)this + 1, (const RECT *)(v1 + 8));
        v19 = *(_DWORD *)(((unsigned __int64)&v43 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
        v20 = *(_QWORD *)(((unsigned __int64)&v43 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
        *(_OWORD *)((char *)this + 56) = *(_OWORD *)(((unsigned __int64)&v43 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        *((_QWORD *)this + 9) = v20;
        *((_DWORD *)this + 20) = v19;
        if ( *((_QWORD *)this + 17) && (v15 & 1) != 0 )
        {
          if ( (v21 = (_DWORD *)((char *)this + 16), !EqualRect((const RECT *)this, (const RECT *)this + 1))
            && *v21 <= *((_DWORD *)this + 6)
            && *((_DWORD *)this + 5) <= *((_DWORD *)this + 7)
            || !ImmersiveApplicationLayout::AreAppViewDataEqual(
                  (CImmersiveApp::CImmersiveWindowCollection *)((char *)this + 32),
                  (CImmersiveApp::CImmersiveWindowCollection *)((char *)this + 56),
                  v22) )
          {
            if ( *v21 <= *((_DWORD *)this + 6) && *((_DWORD *)this + 5) <= *((_DWORD *)this + 7) )
            {
              if ( CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((const RECT *)this) )
                CSplashScreen::OnSizeChanged(*((CSplashScreen **)this + 26), (const struct tagRECT *)this + 1);
              v24 = 0LL;
              v25 = *((_DWORD *)this + 20);
              v26 = *((_QWORD *)this + 9);
              *(_OWORD *)(((unsigned __int64)&v43 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = *(_OWORD *)((char *)this + 56);
              *(_DWORD *)(((unsigned __int64)&v43 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v25;
              for ( *(_QWORD *)(((unsigned __int64)&v43 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v26;
                    v24 < *((_QWORD *)this + 17);
                    ++v24 )
              {
                v27 = (const struct APPLICATION_VIEW_DATA *)(v1 + 56);
                v28 = *(CTaskWindow **)(*((_QWORD *)this + 16) + 8 * v24);
                v29 = *(__int64 (__fastcall **)(CTaskWindow *, struct tagRECT *, const struct APPLICATION_VIEW_DATA *))(*(_QWORD *)v28 + 64LL);
                v30 = (struct tagRECT *)((char *)this + 16);
                if ( v29 == CTaskWindow::SetPositionAndViewData )
                  CTaskWindow::SetPositionAndViewData(v28, v30, v27);
                else
                  v29(v28, v30, v27);
                if ( CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((const RECT *)this)
                  && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                {
                  v31 = *(CTaskWindow **)(*((_QWORD *)this + 16) + 8 * v24);
                  v32 = *(__int64 (__fastcall **)(CTaskWindow *))(*(_QWORD *)v31 + 32LL);
                  v33 = v32 == CTaskWindow::GetNativeWindow
                      ? CTaskWindow::GetNativeWindow(v31)
                      : ((__int64 (*)(void))v32)();
                  Template_q(Microsoft_Windows_Immersive_ShellHandle, &WindowLayoutChange_Start, v33);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                  {
                    v34 = *(CTaskWindow **)(*((_QWORD *)this + 16) + 8 * v24);
                    v35 = *(__int64 (**)(void))(*(_QWORD *)v34 + 32LL);
                    if ( (char *)v35 == (char *)CTaskWindow::GetNativeWindow )
                      NativeWindow = CTaskWindow::GetNativeWindow(v34);
                    else
                      NativeWindow = v35();
                    v38 = ~NativeWindow;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                    {
                      Template_qq(v37, &PerfTrack_ModernApp_ResizeVisibleComplete_Start, 0, v38);
                      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                        Template_qq(v39, &PerfTrack_ModernApp_ResizeResponsive_Start, 0, v38);
                    }
                  }
                }
              }
              v40 = *((_QWORD *)this + 9);
              *((_OWORD *)this + 2) = *(_OWORD *)((char *)this + 56);
              *((_QWORD *)this + 6) = v40;
              CopyRect((LPRECT)this, (const RECT *)this + 1);
            }
          }
        }
        return v10;
      }
      v13 = *(_BYTE *)v1;
    }
    if ( v13 != *((_BYTE *)this + 162) )
    {
      v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 14) + 208LL))(
              *((_QWORD *)this + 14),
              (unsigned int)-(v13 == 0));
      if ( v41 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AEF,
          (unsigned int)"shell\\twinui\\appmanager\\lib\\immapp.cpp",
          (const char *)(unsigned int)v41,
          v42);
      *((_BYTE *)this + 162) = *(_BYTE *)v1;
    }
    goto LABEL_10;
  }
  return v10;
}
