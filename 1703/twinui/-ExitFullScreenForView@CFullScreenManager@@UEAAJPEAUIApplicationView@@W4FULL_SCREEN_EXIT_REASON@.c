/*
 * XREFs of ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180281A30
 * Callers:
 *     ?ExitFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180281990 (-ExitFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_EXIT_REASON@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003A2A4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPosit.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180082624 (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180088B10 (-IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___ @ 0x180281100 (ShellPositionerHelpers--PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___.c)
 *     ??1FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ @ 0x1802813C8 (--1FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAAXPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x18028225C (-StartActivity@FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAAXPEAUIApplicationView@@W.c)
 */

__int64 __fastcall CFullScreenManager::ExitFullScreenForView(
        CFullScreenManager *this,
        IApplicationView *pView,
        FULL_SCREEN_EXIT_REASON fullScreenExitReason)
{
  bool v6; // r8
  wil::ReportingKind v7; // edx
  bool v8; // cl
  unsigned __int64 v9; // r8
  unsigned int v10; // ebx
  IUnknown *parray; // rcx
  HRESULT v12; // edx
  int Service; // eax
  unsigned int v14; // edx
  bool isHandledInternally; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerManager> spShellPositionerManager; // [rsp+28h] [rbp-D8h] BYREF
  bool *p_isHandledInternally; // [rsp+30h] [rbp-D0h]
  int fIsFullScreen; // [rsp+38h] [rbp-C8h] BYREF
  FullScreenManagerTelemetry::FSMExitFullScreenForView exitActivity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( (int)CFullScreenManager::IsViewFullScreen(this, pView, &fIsFullScreen) >= 0 && fIsFullScreen )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &exitActivity,
      "FSMExitFullScreenForView",
      v6);
    exitActivity.__vftable = (FullScreenManagerTelemetry::FSMExitFullScreenForView_vtbl *)FullScreenManagerTelemetry::FSMExitFullScreenForView::`vftable';
    FullScreenManagerTelemetry::FSMExitFullScreenForView::StartActivity(&exitActivity, pView, fullScreenExitReason);
    if ( FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(pView) )
    {
      v10 = -2147024809;
LABEL_11:
      FullScreenManagerTelemetry::FSMExitFullScreenForView::~FSMExitFullScreenForView(&exitActivity);
      return v10;
    }
    isHandledInternally = 0;
    wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::ReportUsageToService(
      v8,
      v7,
      v9);
    parray = (IUnknown *)this[-1]._notificationListeners._rgspCallbacks._parray;
    p_isHandledInternally = &isHandledInternally;
    spShellPositionerManager.ptr_ = (IShellPositionerManager *)pView;
    ShellPositionerHelpers::PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___(
      parray,
      pView,
      (const CFullScreenManager::ExitFullScreenForView::__l13::<lambda_fdf313f913ab3ce7f2b3fa71db401e0f> *)&spShellPositionerManager);
    if ( !isHandledInternally )
    {
      spShellPositionerManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
      Service = IUnknown_QueryService(
                  (IUnknown *)this[-1]._notificationListeners._rgspCallbacks._parray,
                  &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                  &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                  (void **)&spShellPositionerManager.ptr_);
      v10 = Service;
      if ( Service < 0 )
      {
        v14 = 206;
LABEL_10:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          Service);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
        goto LABEL_11;
      }
      Service = spShellPositionerManager.ptr_->RemovePositionerForView(
                  spShellPositionerManager.ptr_,
                  pView,
                  SPT_FULLSCREEN);
      v10 = Service;
      if ( Service < 0 )
      {
        v14 = 207;
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &exitActivity,
      v12);
    FullScreenManagerTelemetry::FSMExitFullScreenForView::~FSMExitFullScreenForView(&exitActivity);
  }
  return 0LL;
}
