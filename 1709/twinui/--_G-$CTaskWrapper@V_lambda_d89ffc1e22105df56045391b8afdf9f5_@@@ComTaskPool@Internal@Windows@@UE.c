/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_d89ffc1e22105df56045391b8afdf9f5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A1F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800672F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800672F0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d89ffc1e22105df56045391b8afdf9f5> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d89ffc1e22105df56045391b8afdf9f5_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d89ffc1e22105df56045391b8afdf9f5> > *this,
        char a2)
{
  CApplicationTargetingTracker *ptr; // rcx
  void (*Release)(void); // rax
  void *v6; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda.spApp);
  ptr = this->_lambda.spThis.ptr_;
  if ( ptr )
  {
    this->_lambda.spThis.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> *)ptr);
    else
      Release();
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v6);
  return this;
}
