/*
 * XREFs of ??1?$ComPtr@VCompactOverlayPositioner@@@WRL@Microsoft@@QEAA@XZ @ 0x180189BD4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CompactOverlayPositioner_IUnknown__::_1_::dtor$0 @ 0x1801406B8 (_Microsoft--WRL--Details--MakeAndInitialize_CompactOverlayPositioner_IUnknown__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CompactOverlayPositioner>::~ComPtr<CompactOverlayPositioner>(
        Microsoft::WRL::ComPtr<CompactOverlayPositioner> *this)
{
  CompactOverlayPositioner *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ITransitionCoordinator,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<ITimerCallback,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      Release();
  }
}
