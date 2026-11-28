/*
 * XREFs of ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x180030AA0
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180022074 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004D880 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetAt(
        CImmersiveMonitorManager *this,
        int idxMonitor,
        IImmersiveMonitor **ppMonitor)
{
  __int64 v4; // rsi
  unsigned int QueryInterface; // edi
  unsigned int v7; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>_vtbl *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IImmersiveMonitor **); // rcx

  v4 = idxMonitor;
  QueryInterface = 0;
  *ppMonitor = 0LL;
  AcquireSRWLockShared(&g_MMLock);
  v7 = LOBYTE(this->_spEdgeUiDeviceManager.ptr_) == 0 ? 0x8007139F : 0;
  if ( LOBYTE(this->_spEdgeUiDeviceManager.ptr_) )
  {
    v8 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>::IImmersiveSystemModeNotification::IUnknown::__vftable;
    if ( v8 )
      QueryInterface = (unsigned int)v8->QueryInterface;
    v7 = (unsigned int)v4 >= QueryInterface ? 0x80070585 : 0;
    if ( (unsigned int)v4 < QueryInterface )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IImmersiveMonitor **))(*((_QWORD *)v8->AddRef + v4) + 16LL);
      v7 = (**v9)(v9, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, ppMonitor);
    }
  }
  ReleaseSRWLockShared(&g_MMLock);
  return v7;
}
