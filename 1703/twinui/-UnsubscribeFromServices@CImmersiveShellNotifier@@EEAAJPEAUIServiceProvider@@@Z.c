/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveShellNotifier@@EEAAJPEAUIServiceProvider@@@Z @ 0x18029C690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::UnsubscribeFromServices(
        CImmersiveShellNotifier *this,
        IServiceProvider *pShellServiceProvider)
{
  __int64 v4; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotifyService; // [rsp+40h] [rbp+8h] BYREF

  spMonitorManagerNotifyService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotifyService);
  if ( pShellServiceProvider->QueryService(
         pShellServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&spMonitorManagerNotifyService) >= 0 )
    spMonitorManagerNotifyService.ptr_->Unregister(
      spMonitorManagerNotifyService.ptr_,
      HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil>,1,0>::IDesktopVisibilityChangesNotification::IUnknown::__vftable));
  v4 = *(_QWORD *)&this->gap50;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 40LL))(
      v4,
      LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil>,1,0>::IDesktopVisibilityChangesNotification::IUnknown::__vftable));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap50);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_dwDesktopVisibilityCookie);
  LOBYTE(this->_spDesktopVisibilityService.ptr_) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotifyService);
  return 0LL;
}
