/*
 * XREFs of ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18000B660
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800134A0 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000B1C0 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000B204 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000B26C (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000B318 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ @ 0x18000B528 (-StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ.c)
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18000B758 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000B800 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ??$TraceDbgMsg@AEAY0DI@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DI@$$CBG@Z @ 0x18000BAC0 (--$TraceDbgMsg@AEAY0DI@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DI@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$TraceDbgMsg@AEAY0EP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EP@$$CBG@Z @ 0x18038BF9C (--$TraceDbgMsg@AEAY0EP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EP@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18038CED8 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18038F22C (-ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180391A20 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::HandleClosingProjectionApp(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        CLOSE_PROJECTION_RESULT *pCloseProjectionResult)
{
  const unsigned __int16 (*v6)[56]; // rcx
  const unsigned __int16 *v7; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spProjectedView; // [rsp+20h] [rbp-E0h] BYREF
  ProjectionManagerTelemetry::HandleClosingProjectionAppActivity activity; // [rsp+30h] [rbp-D0h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "HandleClosingProjectionAppActivity",
    (bool)pCloseProjectionResult);
  activity.__vftable = (ProjectionManagerTelemetry::HandleClosingProjectionAppActivity_vtbl *)ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::StartActivity(&activity);
  *pCloseProjectionResult = CPR_NONE;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[56]>(v6);
  spProjectedView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
  if ( CProjectingAppList::HandleClosingPresenterView(
         (CProjectingAppList *)&this->_dwGITCookie,
         pApp,
         (IImmersiveApplicationArrayService *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::IImmersiveMonitorNotification::IUnknown::__vftable,
         &spProjectedView.ptr_) >= 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[79]>((const unsigned __int16 (*)[79])v7);
    CProjectionManager::_DoStopProjecting(
      (CProjectionManager *)((char *)this - 144),
      spProjectedView.ptr_,
      pApp,
      PresenterClosed);
    *pCloseProjectionResult = CPR_CLOSE_OTHER_VIEW;
  }
  else if ( CProjectingAppList::IsProjectedView((CProjectingAppList *)&this->_dwGITCookie, pApp)
         && CProjectingAppList::ShouldRevertScreenMode((CProjectingAppList *)&this->_dwGITCookie, pApp) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>((const unsigned __int16 (*)[111])L"CProjectionManager::HandleClosingProjectionApp - May disconnect monitor after closing this app");
    *pCloseProjectionResult = CPR_DISCONNECT_MONITOR;
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    0);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
  activity.__vftable = (ProjectionManagerTelemetry::HandleClosingProjectionAppActivity_vtbl *)ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return 0LL;
}
