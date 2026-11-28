/*
 * XREFs of ??_E?$CLambdaHandler@V_lambda_1ffc572bd31ef50d78a7483d2a0befb4_@@@CCrashDetector@@UEAAPEAXI@Z @ 0x18017EDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800672F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800672F0.c)
 */

CCrashDetector::CLambdaHandler<<lambda_1ffc572bd31ef50d78a7483d2a0befb4> > *__fastcall CCrashDetector::CLambdaHandler<_lambda_1ffc572bd31ef50d78a7483d2a0befb4_>::`vector deleting destructor'(
        CCrashDetector::CLambdaHandler<<lambda_1ffc572bd31ef50d78a7483d2a0befb4> > *this,
        char a2)
{
  HostedApplicationExperienceManager *ptr; // rcx

  ptr = this->_fn.thisRef.ptr_;
  if ( ptr )
  {
    this->_fn.thisRef.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> *)ptr);
  }
  this->__vftable = (CCrashDetector::CLambdaHandler<<lambda_1ffc572bd31ef50d78a7483d2a0befb4> >_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
