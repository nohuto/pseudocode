/*
 * XREFs of ??1?$ComPtr@VPerMonitorShellPositionerManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180161C10
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchpadGestureComponent_IUnknown__::_1_::dtor$1 @ 0x180113A30 (_Microsoft--WRL--Details--MakeAndInitialize_TouchpadGestureComponent_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<PerMonitorShellPositionerManager>::~ComPtr<PerMonitorShellPositionerManager>(
        Microsoft::WRL::ComPtr<TouchpadGestureComponent> *this)
{
  TouchpadGestureComponent *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Release(ptr);
    else
      Release();
  }
}
