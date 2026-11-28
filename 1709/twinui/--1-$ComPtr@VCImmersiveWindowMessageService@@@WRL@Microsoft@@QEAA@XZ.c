/*
 * XREFs of ??1?$ComPtr@VCImmersiveWindowMessageService@@@WRL@Microsoft@@QEAA@XZ @ 0x1801612EC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CImmersiveWindowMessageService_IUnknown__::_1_::dtor$2 @ 0x1801142B5 (_Microsoft--WRL--Details--MakeAndInitialize_CImmersiveWindowMessageService_IUnknown_ea_1801142B5.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_MsaWindowManagerImpl_IUnknown__::_1_::dtor$2 @ 0x180114717 (_Microsoft--WRL--Details--MakeAndInitialize_MsaWindowManagerImpl_IUnknown__--_1_--dtor$2.c)
 *     _MsaWindowManagerImpl::_NotifyAppClosingListeners_::_1_::dtor$0 @ 0x1802E5CB6 (_MsaWindowManagerImpl--_NotifyAppClosingListeners_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CImmersiveWindowMessageService>::~ComPtr<CImmersiveWindowMessageService>(
        Microsoft::WRL::ComPtr<CImmersiveWindowMessageService> *this)
{
  CImmersiveWindowMessageService *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release(ptr);
    else
      Release();
  }
}
