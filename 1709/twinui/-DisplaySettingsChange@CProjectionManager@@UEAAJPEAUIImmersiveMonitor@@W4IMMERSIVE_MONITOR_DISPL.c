/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18038DE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelemetry@@SAXAEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18038B03C (--$TraceDbgMsg@AEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelem.c)
 *     ??$TraceDbgMsg@AEAY0EJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EJ@$$CBG@Z @ 0x18038BDD0 (--$TraceDbgMsg@AEAY0EJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EJ@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FJ@$$CBG@Z @ 0x18038C8AC (--$TraceDbgMsg@AEAY0FJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FJ@$$CBG@Z.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18038E334 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x18038EECC (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x180392940 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

__int64 __fastcall CProjectionManager::DisplaySettingsChange(
        CProjectionManager *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  char v3; // di
  const unsigned __int16 *v6; // rcx
  const unsigned __int16 *v7; // rcx
  int fConnected; // [rsp+40h] [rbp+8h] BYREF
  IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS v10; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spProjectedView; // [rsp+58h] [rbp+20h] BYREF

  v10 = changeFlags;
  v3 = changeFlags;
  if ( LODWORD(this->_rgPublish._parrayT) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[46],enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
      (const unsigned __int16 (*)[46])this,
      &v10);
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 152));
    if ( (v3 & 0x20) != 0 && pMonitor->IsConnected(pMonitor, &fConnected) >= 0 && !fConnected )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[73]>((const unsigned __int16 (*)[73])v6);
      for ( spProjectedView.ptr_ = 0LL;
            ;
            (*(void (__fastcall **)(_QWORD, IImmersiveApplication *, _QWORD))(**(_QWORD **)&this->gap60 + 56LL))(
              *(_QWORD *)&this->gap60,
              spProjectedView.ptr_,
              0LL) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
        if ( CProjectingAppList::FindProjectedViewOnMonitor(
               (CProjectingAppList *)&this->_lock,
               pMonitor,
               &spProjectedView.ptr_) < 0 )
          break;
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[89]>((const unsigned __int16 (*)[89])v7);
        CProjectingAppList::Remove((CProjectingAppList *)&this->_lock, spProjectedView.ptr_);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
    }
  }
  return 0LL;
}
