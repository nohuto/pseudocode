/*
 * XREFs of ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x1802FD944
 * Callers:
 *     ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802FD460 (-DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenCallBroker::_CreateLayoutService(CLockScreenCallBroker *this)
{
  Microsoft::WRL::ComPtr<IImmersiveLayout> *p_spLayoutService; // rsi
  IImmersiveLayout *ptr; // rcx
  int v4; // ebx
  int v5; // eax
  IImmersiveMonitorManager *v6; // rbx

  p_spLayoutService = &this->_spLayoutService;
  ptr = this->_spLayoutService.ptr_;
  v4 = 0;
  if ( !ptr )
    goto LABEL_5;
  if ( this->_dwLayoutServiceCookie )
  {
    v5 = ((__int64 (__fastcall *)(IImmersiveLayout *))ptr->UnregisterForLayoutChanges)(ptr);
    this->_dwLayoutServiceCookie = 0;
    v4 = v5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spLayoutService);
  if ( v4 >= 0 )
  {
LABEL_5:
    v6 = this->_spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spLayoutService);
    v4 = v6->QueryService(
           v6,
           0LL,
           (const _GUID *)&SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           (void **)&p_spLayoutService->ptr_);
    if ( v4 >= 0 )
      return (unsigned int)p_spLayoutService->ptr_->RegisterForLayoutChanges(
                             p_spLayoutService->ptr_,
                             10u,
                             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::Nil>,1,0>,
                             &this->_dwLayoutServiceCookie);
  }
  return (unsigned int)v4;
}
