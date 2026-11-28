/*
 * XREFs of ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554
 * Callers:
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x1800176E0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180025590 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18006BE30 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18006C340 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18006C464 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006C9F0 (-OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F7E8 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180070980 (-OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHAN.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801A4630 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B21C4 (-_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z @ 0x1801B2898 (-_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z.c)
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B3FE0 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 *     ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B4360 (-PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperatio.c)
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x1801B47D0 (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180203160 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180204680 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x180204DEC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z @ 0x180205770 (-ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x18024B664 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 *     ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x1802D49E0 (-CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?ComputeExtendedViewRect@JointResize@@AEAA?AUtagRECT@@PEAUIApplicationView@@U2@@Z @ 0x1802D4C78 (-ComputeExtendedViewRect@JointResize@@AEAA-AUtagRECT@@PEAUIApplicationView@@U2@@Z.c)
 *     ?UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z @ 0x1802D5EE8 (-UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z.c)
 *     ?GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1802D6B3C (-GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1803091B0 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x1804206D0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x180421100 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 *     ?ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z @ 0x180422960 (-ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180427948 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ @ 0x1804280F0 (-GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x180428254 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180429954 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x180458150 (-GetFrameRectForView@TabletModePositioner@@CAXPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WINDOW_STATE@@@Z @ 0x180459210 (-IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WIN.c)
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x18045A290 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 *     ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x1804661B4 (-QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ @ 0x18046E7B4 (-UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ.c)
 *     TabletModeDragPattern::GetWindowTitleWithMap @ 0x180470AA8 (TabletModeDragPattern--GetWindowTitleWithMap.c)
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180492200 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 *     ?RegisterThumbnail@CDropFeedbackItem@@UEAAJPEAUIUnknown@@0PEAUHWND__@@PEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804966D0 (-RegisterThumbnail@CDropFeedbackItem@@UEAAJPEAUIUnknown@@0PEAUHWND__@@PEBULAYOUT_ENVIRONMENT_DET.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804EA338 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HWND__ *__fastcall ApplicationViewHelpers::GetWindowForView(IApplicationView *pView)
{
  IApplicationView_vtbl *v1; // rax
  IWin32ApplicationView *v3; // rcx
  HWND__ *v4; // rbx
  IApplicationView_vtbl *v6; // rax
  int v7; // eax
  IImmersiveApplicationWindow *v8; // rcx
  IImmersiveApplication *v9; // rcx
  IWinRTApplicationView *v10; // rcx
  IImmersiveApplication *ptr; // rbx
  HWND__ *hwndView[3]; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> appWindow; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+68h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IWin32ApplicationView> win32View; // [rsp+78h] [rbp+30h] BYREF

  v1 = pView->__vftable;
  hwndView[0] = 0LL;
  win32View.ptr_ = 0LL;
  if ( v1->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&win32View.ptr_) < 0 )
  {
    v6 = pView->__vftable;
    winRTView.ptr_ = 0LL;
    if ( v6->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&winRTView.ptr_) >= 0 )
    {
      app.ptr_ = 0LL;
      if ( winRTView.ptr_->GetApplication(winRTView.ptr_, (IImmersiveApplication **)&app) >= 0 )
      {
        appWindow.ptr_ = 0LL;
        v7 = app.ptr_->GetWindows(
               app.ptr_,
               IAGWF_FRAME,
               &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
               (void **)&appWindow);
        if ( v7 == -2147023728 )
        {
          ptr = app.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appWindow);
          v7 = ptr->GetWindows(ptr, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&appWindow.ptr_);
        }
        if ( v7 >= 0 )
          appWindow.ptr_->GetNativeWindow(appWindow.ptr_, hwndView);
        v8 = appWindow.ptr_;
        if ( appWindow.ptr_ )
        {
          appWindow.ptr_ = 0LL;
          v8->Release(v8);
        }
      }
      v9 = app.ptr_;
      if ( app.ptr_ )
      {
        app.ptr_ = 0LL;
        v9->Release(v9);
      }
    }
    v10 = winRTView.ptr_;
    if ( winRTView.ptr_ )
    {
      winRTView.ptr_ = 0LL;
      v10->Release(v10);
    }
  }
  else
  {
    win32View.ptr_->GetWindow(win32View.ptr_, hwndView);
  }
  v3 = win32View.ptr_;
  v4 = hwndView[0];
  if ( win32View.ptr_ )
  {
    win32View.ptr_ = 0LL;
    v3->Release(v3);
  }
  return v4;
}
