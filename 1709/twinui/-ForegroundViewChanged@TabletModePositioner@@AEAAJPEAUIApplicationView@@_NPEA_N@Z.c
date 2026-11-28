/*
 * XREFs of ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x18041CFB8
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18041CF54 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18041E050 (-HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18041B060 (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18041E8AC (-IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x180422844 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 *     ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z @ 0x1804269A8 (-IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView.c)
 */

__int64 __fastcall TabletModePositioner::ForegroundViewChanged(
        TabletModePositioner *this,
        IApplicationView *view,
        bool isOperableView,
        bool *foregroundMoved)
{
  SWITCH_TO_APP_FLAGS v8; // ebp
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> relatedView; // [rsp+40h] [rbp+8h] BYREF

  if ( foregroundMoved )
    *foregroundMoved = 0;
  if ( ((unsigned int (__fastcall *)(IAppLayout *))this->m_appLayout.ptr_->ContainsView)(this->m_appLayout.ptr_) )
  {
    if ( isOperableView )
      return 0LL;
LABEL_15:
    ((void (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
    return 0LL;
  }
  if ( !isOperableView )
    goto LABEL_15;
  v8 = SAF2_NOMOVEFOREGROUND;
  if ( TabletModePositioner::IsSwitcherVisible(this, MVT_ALL_UP_VIEW) )
    v8 = SAF2_DELAYEDSTORYBOARDONLY|SAF2_NOMOVEFOREGROUND;
  relatedView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&relatedView);
  if ( ScreenManagerHelpers::IsRelatedWin32ViewPresentInLayout(this->m_appLayout.ptr_, view, &relatedView.ptr_) < 0 )
  {
    v9 = TabletModePositioner::SwitchToAppHelper(this, view, v8, 0LL, foregroundMoved);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1669;
      goto LABEL_12;
    }
  }
  else
  {
    v9 = TabletModePositioner::AppToAppSwitchHelper(this, relatedView.ptr_, 5, view, AVSP_DEFAULT);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 1665;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&relatedView);
      return v10;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&relatedView);
  return 0LL;
}
