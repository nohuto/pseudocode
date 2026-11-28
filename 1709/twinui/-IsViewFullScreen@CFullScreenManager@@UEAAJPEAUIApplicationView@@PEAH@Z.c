/*
 * XREFs of ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x18015DDF0
 * Callers:
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x1802660B0 (-EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FUL.c)
 *     ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180266340 (-ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___ @ 0x180054404 (ShellPositionerHelpers--PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180266890 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPosit.c)
 */

__int64 __fastcall CFullScreenManager::IsViewFullScreen(
        CFullScreenManager *this,
        IApplicationView *pView,
        int *pfFullScreen)
{
  int v4; // ebx
  wil::ReportingKind v7; // edx
  bool v8; // cl
  unsigned __int64 v9; // r8
  IGlobalInterfaceTable *ptr; // rcx
  HRESULT v11; // eax
  CFullScreenManager::IsViewFullScreen::__l8::<lambda_eb2cc6511245377122e43e66e928b914> fn; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  bool isHandledInternally; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> spPriority; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0;
  *pfFullScreen = 0;
  spPriority.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPriority);
  if ( pView->GetPositionerPriority(pView, (IShellPositionerPriority **)&spPriority) >= 0 )
  {
    isHandledInternally = 0;
    wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::ReportUsageToService(
      v8,
      v7,
      v9);
    ptr = this[-1]._notificationListeners._spGIT.ptr_;
    fn.isHandledInternally = &isHandledInternally;
    fn.pView = pView;
    fn.pfFullScreen = pfFullScreen;
    v11 = ShellPositionerHelpers::PerformCallbackOnView__lambda_eb2cc6511245377122e43e66e928b914___(ptr, pView, &fn);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xF0u,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        v11);
    if ( !isHandledInternally )
    {
      LOBYTE(v4) = spPriority.ptr_->GetCurrentPositioner(spPriority.ptr_) == SPT_FULLSCREEN;
      *pfFullScreen = v4;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPriority);
  return 0LL;
}
