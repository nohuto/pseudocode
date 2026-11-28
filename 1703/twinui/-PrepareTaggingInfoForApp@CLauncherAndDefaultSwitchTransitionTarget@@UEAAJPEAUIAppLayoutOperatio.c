/*
 * XREFs of ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B4360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1801B19DC (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x1801B47D0 (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x1801B48B4 (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_GetLastActivatedApp@CLauncherAndDefaultSwitchTransitionTarget@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x1801B4918 (-_GetLastActivatedApp@CLauncherAndDefaultSwitchTransitionTarget@@AEAAJPEAPEAUIApplicationView@@@.c)
 */

__int64 __fastcall CLauncherAndDefaultSwitchTransitionTarget::PrepareTaggingInfoForApp(
        CLauncherAndDefaultSwitchTransitionTarget *this,
        IAppLayoutOperationItem *pOpItem,
        ITemporaryAppVisual *pTempAppVisual,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAM)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r14d
  bool v11; // r15
  HWND__ *WindowForView; // rax
  int v13; // eax
  Geometry::CRect *p_rcBeginSource; // rcx
  Geometry::CRect rcLayoutNew; // xmm0
  int left; // eax
  int v17; // edx
  int v18; // eax
  CAppTransitionTargetBase *v19; // rcx
  unsigned int dwPendingStoryboard; // edx
  DWMTRANSITION_TARGET v21; // eax
  unsigned int v22; // ebx
  IImmersiveApplicationManagerSafeForSyncCallouts *v23; // r8
  DWMTRANSITION_TARGET v24; // eax
  unsigned int v25; // ebx
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+30h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spLastActivatedAppView; // [rsp+38h] [rbp-71h] BYREF
  __int128 v29; // [rsp+40h] [rbp-69h]
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  *(_QWORD *)&v29 = 4095LL;
  DWORD2(v29) = 0;
  *(_OWORD *)&this->_transitionInfo.target = v29;
  *(_OWORD *)&this->_transitionInfo.hwndApp = 0LL;
  this->_transitionInfo.rcBeginSource = 0LL;
  spAppView.ptr_ = 0LL;
  this->_transitionInfo.rcBeginDest = 0LL;
  this->_transitionInfo.rcEndSource = 0LL;
  this->_transitionInfo.rcEndDest = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  v8 = pOpItem->GetView(pOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = 150994944;
    v11 = 0;
    WindowForView = ApplicationViewHelpers::GetWindowForView(spAppView.ptr_);
    if ( WindowForView )
    {
      this->_transitionInfo.hwndApp = WindowForView;
      this->v_PrepareAppRects(this, pOpItem, pTempAppVisual, pIAM);
      v13 = pOpItem->GetPresentedNew(pOpItem);
      p_rcBeginSource = &this->_transitionInfo.rcBeginSource;
      if ( v13 )
        rcLayoutNew = this->_rcLayoutNew;
      else
        rcLayoutNew = this->_rcLayoutOld;
      *p_rcBeginSource = rcLayoutNew;
      left = p_rcBeginSource->left;
      v17 = -this->_transitionInfo.rcBeginSource.top;
      this->_transitionInfo.rcBeginDest = rcLayoutNew;
      this->_transitionInfo.rcBeginSource.bottom += v17;
      v18 = -left;
      this->_transitionInfo.rcBeginSource.top += v17;
      p_rcBeginSource->left += v18;
      this->_transitionInfo.rcBeginSource.right += v18;
      MatchRectAspectRatio(p_rcBeginSource, &this->_transitionInfo.rcBeginDest);
      dwPendingStoryboard = this->_dwPendingStoryboard;
      if ( dwPendingStoryboard == 34
        || dwPendingStoryboard > 0x37 && (dwPendingStoryboard <= 0x39 || dwPendingStoryboard == 69) )
      {
        v10 = (this->_state.atType != Launcher ? 151257088 : 150994944) | 0x200000;
        if ( dwPendingStoryboard != 57 )
          v10 = this->_state.atType != Launcher ? 151257088 : 150994944;
        if ( pOpItem->GetPresentedOld(pOpItem) || !pOpItem->GetPresentedNew(pOpItem) )
        {
          if ( !pOpItem->GetPresentedOld(pOpItem) || pOpItem->GetPresentedNew(pOpItem) )
          {
            if ( pOpItem->GetPresentedOld(pOpItem) && pOpItem->GetPresentedNew(pOpItem) )
              this->_transitionInfo.target = DWMTARGET_STATIC;
          }
          else
          {
            v24 = DWMTARGET_CROSSFADEOUT;
            if ( this->_dwPendingStoryboard != 34 )
              v24 = DWMTARGET_APPHIDE;
            this->_transitionInfo.target = v24;
          }
        }
        else
        {
          spLastActivatedAppView.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLastActivatedAppView);
          CLauncherAndDefaultSwitchTransitionTarget::_GetLastActivatedApp(this, &spLastActivatedAppView.ptr_);
          if ( this->_state.fHasForegroundRudeWindow )
          {
            this->_transitionInfo.target = DWMTARGET_EXCLUDE;
          }
          else if ( this->_dwPendingStoryboard != 69
                 || spLastActivatedAppView.ptr_
                 && (unsigned int)SHIsSameObject_4(
                                    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spLastActivatedAppView.ptr_,
                                    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spAppView.ptr_) )
          {
            v21 = DWMTARGET_CROSSFADEIN;
            if ( this->_dwPendingStoryboard != 34 )
              v21 = DWMTARGET_APPSHOW;
            this->_transitionInfo.target = v21;
          }
          else
          {
            this->_transitionInfo.target = DWMTARGET_APPSHOWDELAYED;
          }
          v22 = this->_dwPendingStoryboard;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLastActivatedAppView);
          v11 = v22 != 57;
        }
        CAppTransitionTargetBase::_AdjustWindowForGhost(this, pOpItem, v23, 0LL);
      }
      v25 = this->_transitionInfo.dwTargetMask & 0x400000;
      this->_transitionInfo.dwTargetMask = v25 | CAppTransitionTargetBase::_GetDwmTargetFlag(
                                                   v19,
                                                   this->_transitionInfo.hwndApp,
                                                   v11,
                                                   v10);
    }
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Cu,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  return v9;
}
