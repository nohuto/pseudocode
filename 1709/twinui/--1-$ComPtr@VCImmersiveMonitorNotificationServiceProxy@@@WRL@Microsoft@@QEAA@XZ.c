/*
 * XREFs of ??1?$ComPtr@VCImmersiveMonitorNotificationServiceProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x1801612B0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CImmersiveMonitorNotificationServiceProxy_IUnknown__::_1_::dtor$2 @ 0x18011488D (_Microsoft--WRL--Details--MakeAndInitialize_CImmersiveMonitorNotificationServicePro_ea_18011488D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory> *)ptr);
    else
      Release();
  }
}
