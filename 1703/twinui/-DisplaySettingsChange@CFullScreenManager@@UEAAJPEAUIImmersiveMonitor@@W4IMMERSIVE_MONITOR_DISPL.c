/*
 * XREFs of ?DisplaySettingsChange@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180281660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EvictAppsOnMonitor@CFullScreenManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180282D24 (-_EvictAppsOnMonitor@CFullScreenManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CFullScreenManager::DisplaySettingsChange(
        CFullScreenManager *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fConnected; // [rsp+30h] [rbp+8h] BYREF

  if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IFullScreenManager,IFullScreenManagerPriv,IFullScreenNotificationService,IFullScreenPositionerNotification,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IFullScreenManager,Microsoft::WRL::Details::InterfaceList<IFullScreenManagerPriv,Microsoft::WRL::Details::InterfaceList<IFullScreenNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IFullScreenManager,Microsoft::WRL::Details::InterfaceList<IFullScreenManagerPriv,Microsoft::WRL::Details::InterfaceList<IFullScreenNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenManager,Microsoft::WRL::Details::InterfaceList<IFullScreenManagerPriv,Microsoft::WRL::Details::InterfaceList<IFullScreenNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenManagerPriv,Microsoft::WRL::Details::InterfaceList<IFullScreenNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > > >,1,0>::IFullScreenManagerPriv::IUnknown::__vftable)
    && (changeFlags & 0x20) != 0 )
  {
    v5 = pMonitor->IsConnected(pMonitor, &fConnected);
    if ( v5 < 0 )
    {
      v6 = 337;
LABEL_5:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        v5);
      return (unsigned int)v5;
    }
    if ( !fConnected )
    {
      v5 = CFullScreenManager::_EvictAppsOnMonitor((CFullScreenManager *)((char *)this - 96), pMonitor);
      if ( v5 < 0 )
      {
        v6 = 340;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
