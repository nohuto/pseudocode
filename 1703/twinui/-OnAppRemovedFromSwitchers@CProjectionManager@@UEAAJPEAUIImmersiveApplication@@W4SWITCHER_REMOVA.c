/*
 * XREFs of ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1803C4420
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800A5AD0 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ??$TraceDbgMsg@AEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@ProjectionManagerTelemetry@@SAXAEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@Z @ 0x1803C0A18 (--$TraceDbgMsg@AEAY0DC@$$CBGAEAW4SWITCHER_REMOVAL_REASON@@@ProjectionManagerTelemetry@@SAXAEAY0D.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1803C12F0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 */

__int64 __fastcall CProjectionManager::OnAppRemovedFromSwitchers(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        SWITCHER_REMOVAL_REASON reason)
{
  SWITCHER_REMOVAL_REASON v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = reason;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[50],enum SWITCHER_REMOVAL_REASON &>(
    (const unsigned __int16 (*)[50])this,
    &v7);
  if ( CProjectingAppList::IsProjectedView((CProjectingAppList *)&this->_spunkDirectSite, (IAppLayoutItem *)pApp)
    && reason == SRR_PRUNED )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::OnAppRemovedFromSwitchers - a projected view is closed by user");
    CProjectionManager::_DoStopProjecting((CProjectionManager *)((char *)this - 120), pApp, 0LL, ProjectedViewClosed);
  }
  return 0LL;
}
