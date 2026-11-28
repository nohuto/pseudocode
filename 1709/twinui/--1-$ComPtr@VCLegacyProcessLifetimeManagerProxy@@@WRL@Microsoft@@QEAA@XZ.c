/*
 * XREFs of ??1?$ComPtr@VCLegacyProcessLifetimeManagerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x180161188
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLegacyProcessLifetimeManagerProxy_IUnknown__::_1_::dtor$1 @ 0x180114B5C (_Microsoft--WRL--Details--MakeAndInitialize_CLegacyProcessLifetimeManagerProxy_IUnk_ea_180114B5C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<ISurfaceHubPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IApplicationViewChangeListener,ITabletModeChangeListener> *)ptr);
    else
      Release();
  }
}
