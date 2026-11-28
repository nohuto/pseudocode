/*
 * XREFs of ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x180189C10
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ComponentUIPlugin_IUnknown__::_1_::dtor$0 @ 0x1801405B1 (_Microsoft--WRL--Details--MakeAndInitialize_ComponentUIPlugin_IUnknown__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDesktopPositioner_IUnknown__::_1_::dtor$0 @ 0x1801405E5 (_Microsoft--WRL--Details--MakeAndInitialize_CDesktopPositioner_IUnknown__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(
        Microsoft::WRL::ComPtr<CDesktopPositioner> *this)
{
  CDesktopPositioner *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IComponentUIPluginInternal,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IComponentUIPluginInternal,Microsoft::WRL::Details::InterfaceList<IComponentUIPlugin,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
}
