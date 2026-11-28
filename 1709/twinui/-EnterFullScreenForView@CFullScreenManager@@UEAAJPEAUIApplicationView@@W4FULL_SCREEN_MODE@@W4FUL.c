/*
 * XREFs of ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x1802660B0
 * Callers:
 *     ?EnterFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x180266000 (-EnterFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_MODE@@W4FULL_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x18015DDF0 (-IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___ @ 0x1802658D4 (ShellPositionerHelpers--PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___.c)
 *     ??1FSMEnterFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ @ 0x180265CEC (--1FSMEnterFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180266890 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPosit.c)
 *     ?StartActivity@FSMEnterFullScreenForView@FullScreenManagerTelemetry@@QEAAXPEAUIApplicationView@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x180266A60 (-StartActivity@FSMEnterFullScreenForView@FullScreenManagerTelemetry@@QEAAXPEAUIApplicationView@@.c)
 */

__int64 __fastcall CFullScreenManager::EnterFullScreenForView(
        CFullScreenManager *this,
        IApplicationView *pView,
        __int64 __formal,
        FULL_SCREEN_ENTER_REASON fullScreenEnterReason)
{
  HRESULT IsViewFullScreen; // ebx
  unsigned int v8; // edx
  unsigned int v9; // edx
  bool v10; // r8
  wil::ReportingKind v11; // edx
  bool v12; // cl
  unsigned __int64 v13; // r8
  IGlobalInterfaceTable *ptr; // rcx
  HRESULT v15; // edx
  int Service; // eax
  unsigned int v17; // edx
  bool isHandledInternally; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerManager> spShellPositionerManager; // [rsp+28h] [rbp-D8h] BYREF
  bool *p_isHandledInternally; // [rsp+30h] [rbp-D0h]
  int fVisible; // [rsp+38h] [rbp-C8h] BYREF
  int fIsFullScreen; // [rsp+3Ch] [rbp-C4h] BYREF
  FullScreenManagerTelemetry::FSMEnterFullScreenForView enterActivity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  IsViewFullScreen = ((__int64 (__fastcall *)(IApplicationView *, int *, __int64))pView->GetVisibility)(
                       pView,
                       &fVisible,
                       __formal);
  if ( IsViewFullScreen >= 0 )
  {
    if ( !fVisible )
    {
      v9 = 138;
LABEL_6:
      IsViewFullScreen = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        -2147024809);
      return (unsigned int)IsViewFullScreen;
    }
    IsViewFullScreen = CFullScreenManager::IsViewFullScreen(this, pView, &fIsFullScreen);
    if ( IsViewFullScreen < 0 )
    {
      v8 = 141;
      goto LABEL_3;
    }
    if ( fIsFullScreen )
    {
      v9 = 142;
      goto LABEL_6;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &enterActivity,
      "FSMEnterFullScreenForView",
      v10);
    enterActivity.__vftable = (FullScreenManagerTelemetry::FSMEnterFullScreenForView_vtbl *)FullScreenManagerTelemetry::FSMEnterFullScreenForView::`vftable';
    FullScreenManagerTelemetry::FSMEnterFullScreenForView::StartActivity(&enterActivity, pView, fullScreenEnterReason);
    isHandledInternally = 0;
    wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::ReportUsageToService(
      v12,
      v11,
      v13);
    ptr = this[-1]._notificationListeners._spGIT.ptr_;
    p_isHandledInternally = &isHandledInternally;
    spShellPositionerManager.ptr_ = (IShellPositionerManager *)pView;
    ShellPositionerHelpers::PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___(
      ptr,
      pView,
      (const CFullScreenManager::EnterFullScreenForView::__l39::<lambda_33cc27df52df35b1835eb7a9250de753> *)&spShellPositionerManager);
    if ( !isHandledInternally )
    {
      spShellPositionerManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
      Service = IUnknown_QueryService(
                  this[-1]._notificationListeners._spGIT.ptr_,
                  &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                  &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                  (void **)&spShellPositionerManager.ptr_);
      IsViewFullScreen = Service;
      if ( Service < 0 )
      {
        v17 = 167;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          Service);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
LABEL_19:
        FullScreenManagerTelemetry::FSMEnterFullScreenForView::~FSMEnterFullScreenForView(&enterActivity);
        return (unsigned int)IsViewFullScreen;
      }
      Service = spShellPositionerManager.ptr_->AddPositionerForView(
                  spShellPositionerManager.ptr_,
                  pView,
                  SPT_FULLSCREEN);
      IsViewFullScreen = Service;
      if ( Service < 0 )
      {
        v17 = 168;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &enterActivity,
      v15);
    IsViewFullScreen = 0;
    goto LABEL_19;
  }
  v8 = 137;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
    IsViewFullScreen);
  return (unsigned int)IsViewFullScreen;
}
