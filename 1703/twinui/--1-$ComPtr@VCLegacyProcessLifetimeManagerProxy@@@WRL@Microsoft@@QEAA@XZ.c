/*
 * XREFs of ??1?$ComPtr@VCLegacyProcessLifetimeManagerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A5B8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLegacyProcessLifetimeManagerProxy_IUnknown__::_1_::dtor$0 @ 0x18013FF25 (_Microsoft--WRL--Details--MakeAndInitialize_CLegacyProcessLifetimeManagerProxy_IUnknown__--_1_--.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CLegacyProcessLifetimeManagerProxy>::~ComPtr<CLegacyProcessLifetimeManagerProxy>(
        Microsoft::WRL::ComPtr<CLegacyProcessLifetimeManagerProxy> *this)
{
  CLegacyProcessLifetimeManagerProxy *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IEnterpriseIdChangeNotificationProvider,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      Release();
  }
}
