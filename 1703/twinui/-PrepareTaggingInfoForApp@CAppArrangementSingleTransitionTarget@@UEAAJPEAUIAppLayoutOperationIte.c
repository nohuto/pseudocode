/*
 * XREFs of ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B3FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x1801B47D0 (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 *     ?_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA?AW4AppTransitionTargetSpecialFlags@@PEAUIApplicationView@@@Z @ 0x1801B49B8 (-_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA-AW4AppTransitionTargetSpecialFlags@@PE.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x1801B4A34 (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801B4A54 (-_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutO.c)
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801B4C44 (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 */

__int64 __fastcall CAppArrangementSingleTransitionTarget::PrepareTaggingInfoForApp(
        CAppArrangementSingleTransitionTarget *this,
        IAppLayoutOperationItem *pOpItem,
        ITemporaryAppVisual *pTempAppVisual,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAM)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HWND__ *WindowForView; // rbx
  CAppArrangementSingleTransitionTarget_vtbl *v11; // rax
  HWND__ *v12; // rax
  HWND__ *hwndApp; // rcx
  ITemporaryAppVisual *v14; // r8
  unsigned int dwPendingStoryboard; // eax
  Geometry::CRect rcLayoutNew; // xmm0
  int left; // eax
  int v18; // ecx
  int v19; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  bool fUsingGhost; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+58h] [rbp+10h] BYREF

  memset_0(&this->_transitionInfo, 0, sizeof(this->_transitionInfo));
  spAppView.ptr_ = 0LL;
  this->_transitionInfo.target = DWMTARGET_NULL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  v8 = pOpItem->GetView(pOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView);
  v9 = v8;
  if ( v8 >= 0 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(spAppView.ptr_);
    if ( WindowForView )
    {
      if ( pTempAppVisual )
        this->_appVisualType = (__int64)pTempAppVisual->GetVisualType(pTempAppVisual);
      v11 = this->CAppTransitionTargetBase::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaggableTarget,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITaggableTarget,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITaggableTarget,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil> >,0,0>::ITaggableTarget::IUnknown::__vftable;
      this->_transitionInfo.hwndApp = WindowForView;
      if ( v11->v_ShouldUseTempAppVisual(this) )
      {
        if ( pTempAppVisual )
        {
          if ( CAppArrangementSingleTransitionTarget::_IsDragVisual(this) )
          {
            v12 = pTempAppVisual->GetTargetHWND(pTempAppVisual);
            if ( v12 )
            {
              hwndApp = this->_transitionInfo.hwndApp;
              if ( hwndApp != v12 )
              {
                this->_hwndOriginal = hwndApp;
                this->_transitionInfo.hwndApp = v12;
              }
            }
          }
        }
      }
      this->v_PrepareAppRects(this, pOpItem, pTempAppVisual, pIAM);
      dwPendingStoryboard = this->_dwPendingStoryboard;
      if ( dwPendingStoryboard == 67 )
      {
        CAppArrangementSingleTransitionTarget::_PrepareTaggingForImmediateStoryboard(this, pOpItem, pTempAppVisual);
      }
      else if ( dwPendingStoryboard == 68 )
      {
        CAppArrangementSingleTransitionTarget::_PrepareTaggingForDelayedStoryboard(this, pOpItem, v14);
      }
      fUsingGhost = 0;
      if ( CAppTransitionTargetBase::_AdjustWindowForGhost(
             this,
             pOpItem,
             (IImmersiveApplicationManagerSafeForSyncCallouts *)v14,
             &fUsingGhost) >= 0
        && fUsingGhost
        && this->_dwPendingStoryboard == 68 )
      {
        rcLayoutNew = this->_rcLayoutNew;
        this->_transitionInfo.rcBeginSource = rcLayoutNew;
        left = this->_transitionInfo.rcBeginSource.left;
        v18 = -this->_transitionInfo.rcBeginSource.top;
        this->_transitionInfo.rcBeginDest = rcLayoutNew;
        this->_transitionInfo.rcBeginSource.bottom += v18;
        v19 = -left;
        this->_transitionInfo.rcBeginSource.left += v19;
        this->_transitionInfo.rcBeginSource.right += v19;
        this->_transitionInfo.rcBeginSource.top += v18;
      }
      if ( (CAppTransitionTargetBase::_GetSpecialTransitionInfo(this, spAppView.ptr_) & 2) != 0 )
        this->_transitionInfo.dwTargetMask |= 0x4000u;
    }
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1D8u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  return v9;
}
