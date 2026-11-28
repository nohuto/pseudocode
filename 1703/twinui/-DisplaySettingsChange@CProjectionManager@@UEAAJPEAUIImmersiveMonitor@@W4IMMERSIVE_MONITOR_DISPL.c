/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803C3530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelemetry@@SAXAEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803C0768 (--$TraceDbgMsg@AEAY0CO@$$CBGAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelem.c)
 *     ??$TraceDbgMsg@AEAY0EJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EJ@$$CBG@Z @ 0x1803C159C (--$TraceDbgMsg@AEAY0EJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EJ@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FJ@$$CBG@Z @ 0x1803C2048 (--$TraceDbgMsg@AEAY0FJ@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FJ@$$CBG@Z.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803C39C0 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x1803C4564 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1803C7F14 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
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
  if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> >,1,0>::IAppSwitcherNotification::IUnknown::__vftable) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[46],enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
      (const unsigned __int16 (*)[46])this,
      &v10);
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)((char *)this - 112));
    if ( (v3 & 0x20) != 0 && pMonitor->IsConnected(pMonitor, &fConnected) >= 0 && !fConnected )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[73]>((const unsigned __int16 (*)[73])v6);
      for ( spProjectedView.ptr_ = 0LL;
            ;
            (*(void (__fastcall **)(_QWORD, IImmersiveApplication *, _QWORD))(**(_QWORD **)&this->gap88 + 56LL))(
              *(_QWORD *)&this->gap88,
              spProjectedView.ptr_,
              0LL) )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
        if ( CProjectingAppList::FindProjectedViewOnMonitor(
               (CProjectingAppList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
               pMonitor,
               &spProjectedView.ptr_) < 0 )
          break;
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[89]>((const unsigned __int16 (*)[89])v7);
        CProjectingAppList::Remove(
          (CProjectingAppList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
          spProjectedView.ptr_);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
    }
  }
  return 0LL;
}
