/*
 * XREFs of ??1?$ComPtr@VWindowSizeConverter@@@WRL@Microsoft@@QEAA@XZ @ 0x180161B98
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CImmersiveSessionIdleDetector_IUnknown__::_1_::dtor$2 @ 0x180114380 (_Microsoft--WRL--Details--MakeAndInitialize_CImmersiveSessionIdleDetector_IUnknown__ea_180114380.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_WindowSizeConverter_IUnknown__::_1_::dtor$2 @ 0x18011459B (_Microsoft--WRL--Details--MakeAndInitialize_WindowSizeConverter_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<WindowSizeConverter>::~ComPtr<WindowSizeConverter>(
        Microsoft::WRL::ComPtr<CImmersiveSessionIdleDetector> *this)
{
  CImmersiveSessionIdleDetector *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler>::Release(ptr);
    else
      Release();
  }
}
