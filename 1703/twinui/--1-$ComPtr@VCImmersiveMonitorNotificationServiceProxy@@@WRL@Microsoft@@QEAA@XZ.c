/*
 * XREFs of ??1?$ComPtr@VCImmersiveMonitorNotificationServiceProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A6D0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CImmersiveMonitorNotificationServiceProxy_IUnknown__::_1_::dtor$0 @ 0x18014072E (_Microsoft--WRL--Details--MakeAndInitialize_CImmersiveMonitorNotificationServiceProxy_IUnknown__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CImmersiveMonitorNotificationServiceProxy>::~ComPtr<CImmersiveMonitorNotificationServiceProxy>(
        Microsoft::WRL::ComPtr<CImmersiveMonitorNotificationServiceProxy> *this)
{
  CImmersiveMonitorNotificationServiceProxy *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      Release();
  }
}
