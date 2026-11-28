/*
 * XREFs of ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18005C1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18005BA20 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceFromWindow(
        CImmersiveMonitorManager *this,
        HWND hwnd,
        const _GUID *guidService,
        const _GUID *riid,
        IUnknown *ppvService)
{
  HMONITOR v8; // rcx
  void (__fastcall *v9)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax

  ppvService->__vftable = 0LL;
  v8 = MonitorFromWindow(hwnd, 0);
  if ( !v8 )
    return 2147943568LL;
  v9 = this->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotifi;
  if ( (char *)v9 == (char *)CImmersiveMonitorManager::QueryService )
    return CImmersiveMonitorManager::QueryService(this, v8, guidService, riid, ppvService);
  else
    return ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, const _GUID *, const _GUID *, IUnknown *))v9)(
             this,
             v8,
             guidService,
             riid,
             ppvService);
}
