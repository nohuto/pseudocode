/*
 * XREFs of ??1?$ComPtr@VPerMonitorShellPositionerManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B008
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_PerMonitorShellPositionerManager_IUnknown__::_1_::dtor$0 @ 0x180141026 (_Microsoft--WRL--Details--MakeAndInitialize_PerMonitorShellPositionerManager_IUnknown__--_1_--dt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<PerMonitorShellPositionerManager>::~ComPtr<PerMonitorShellPositionerManager>(
        Microsoft::WRL::ComPtr<PerMonitorShellPositionerManager> *this)
{
  PerMonitorShellPositionerManager *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeServiceProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeServiceProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
}
