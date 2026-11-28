/*
 * XREFs of ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18001DCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000B800 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18038CED8 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180391A20 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::ApplicationChanged(
        CProjectionManager *this,
        IImmersiveApplication *pChangedApplication,
        IMM_APP_CHANGED change,
        HWND__ *hwndContext)
{
  if ( change == IAC_CLOSED
    && HIDWORD(this->_rgPublish._parray)
    && CProjectingAppList::IsProjectedView(
         (CProjectingAppList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,
         (IAppLayoutItem *)pChangedApplication) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>((const unsigned __int16 (*)[111])L"CProjectionManager::ApplicationChanged - stop projection on IAC_CLOSED");
    CProjectionManager::_DoStopProjecting(
      (CProjectionManager *)((char *)this - 168),
      pChangedApplication,
      0LL,
      ProjectedViewClosed);
  }
  return 0LL;
}
