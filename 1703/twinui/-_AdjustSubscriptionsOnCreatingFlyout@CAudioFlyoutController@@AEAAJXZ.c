/*
 * XREFs of ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1804778A0
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x180477B68 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(CAudioFlyoutController *this)
{
  unsigned int dwShellHookCookie; // ebx
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> windowMessageService; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorNotifyService; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> shellHookService; // [rsp+60h] [rbp+30h] BYREF

  dwShellHookCookie = this->_dwShellHookCookie;
  this->_dwShellHookCookie = 0;
  shellHookService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&shellHookService);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (void **)&shellHookService.ptr_) >= 0 )
    shellHookService.ptr_->Unregister(shellHookService.ptr_, dwShellHookCookie);
  spMonitorNotifyService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorNotifyService);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
              (void **)&spMonitorNotifyService.ptr_);
  if ( Service >= 0 )
  {
    Service = spMonitorNotifyService.ptr_->Register(
                spMonitorNotifyService.ptr_,
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil> > > >,1,0>,
                &this->_dwMonitorCookie);
    if ( Service >= 0 )
    {
      windowMessageService.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&windowMessageService);
      Service = IUnknown_QueryService(
                  this->_spunkSite.ptr_,
                  &IID_IImmersiveWindowMessageService,
                  &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                  (void **)&windowMessageService.ptr_);
      if ( Service >= 0 )
      {
        Service = windowMessageService.ptr_->Register(
                    windowMessageService.ptr_,
                    26u,
                    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil> >,1,0>,
                    &this->_dwSettingsChangeCookie);
        if ( Service >= 0 )
          Service = windowMessageService.ptr_->Register(
                      windowMessageService.ptr_,
                      794u,
                      &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil> >,1,0>,
                      &this->_dwThemeChangeCookie);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&windowMessageService);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorNotifyService);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&shellHookService);
  return (unsigned int)Service;
}
