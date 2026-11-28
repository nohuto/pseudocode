/*
 * XREFs of ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180021A20
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800227E4 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180021B70 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180021BB4 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180021BEC (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??$?0$$V@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180021E68 (--$-0$$V@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@AEAA@U-$integral_constan.c)
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x180021F34 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ??$TraceDbgMsg@AEAY0DI@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DI@$$CBG@Z @ 0x180022168 (--$TraceDbgMsg@AEAY0DI@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0DI@$$CBG@Z.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800A5AD0 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1803C12F0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0EP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EP@$$CBG@Z @ 0x1803C1760 (--$TraceDbgMsg@AEAY0EP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EP@$$CBG@Z.c)
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1803C48BC (-ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::HandleClosingProjectionApp(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        CLOSE_PROJECTION_RESULT *pCloseProjectionResult)
{
  const unsigned __int16 (*v6)[56]; // rcx
  const unsigned __int16 *v7; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spProjectedView; // [rsp+20h] [rbp-178h] BYREF
  ProjectionManagerTelemetry::HandleClosingProjectionAppActivity activity; // [rsp+30h] [rbp-168h] BYREF

  ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::HandleClosingProjectionAppActivity(
    &activity,
    (wistd::integral_constant<char,0>)pApp);
  *pCloseProjectionResult = CPR_NONE;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[56]>(v6);
  spProjectedView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
  if ( CProjectingAppList::HandleClosingPresenterView(
         (CProjectingAppList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>,
         pApp,
         (IImmersiveApplicationArrayService *)this->_taskContext._spCallback.ptr_,
         &spProjectedView.ptr_) >= 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[79]>((const unsigned __int16 (*)[79])v7);
    CProjectionManager::_DoStopProjecting(
      (CProjectionManager *)((char *)this - 104),
      spProjectedView.ptr_,
      pApp,
      PresenterClosed);
    *pCloseProjectionResult = CPR_CLOSE_OTHER_VIEW;
  }
  else if ( CProjectingAppList::IsProjectedView(
              (CProjectingAppList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>,
              pApp)
         && CProjectingAppList::ShouldRevertScreenMode(
              (CProjectingAppList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>,
              pApp) )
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
