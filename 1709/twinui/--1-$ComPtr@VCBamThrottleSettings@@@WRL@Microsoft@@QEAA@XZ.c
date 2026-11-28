/*
 * XREFs of ??1?$ComPtr@VCBamThrottleSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801604F4
 * Callers:
 *     _CBamThrottleSettings::s_EnumWindowsProc_::_1_::dtor$0 @ 0x180111060 (_CBamThrottleSettings--s_EnumWindowsProc_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CBamThrottleSettings_IUnknown__::_1_::dtor$2 @ 0x180114B44 (_Microsoft--WRL--Details--MakeAndInitialize_CBamThrottleSettings_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CBamThrottleSettings>::~ComPtr<CBamThrottleSettings>(
        Microsoft::WRL::ComPtr<CBamThrottleSettings> *this)
{
  CBamThrottleSettings *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification>::Release(ptr);
    else
      Release();
  }
}
