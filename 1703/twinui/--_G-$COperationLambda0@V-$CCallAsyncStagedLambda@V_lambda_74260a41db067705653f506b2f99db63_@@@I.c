/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_74260a41db067705653f506b2f99db63_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C5410
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CA4F8 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<<lambda_74260a41db067705653f506b2f99db63> >,Windows::Internal::CBasicResult<unsigned char,0> > *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<_lambda_74260a41db067705653f506b2f99db63_>,Windows::Internal::CBasicResult<unsigned char,0>>::`scalar deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<<lambda_74260a41db067705653f506b2f99db63> >,Windows::Internal::CBasicResult<unsigned char,0> > *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v6; // rcx

  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&this->_call._lambda.cachedRequest);
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_call._lambda.awo._wpOperation.ptr_;
  if ( ptr )
  {
    this->_call._lambda.awo._wpOperation.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
  v6 = this->_call._lambda.awo._spWindowData.ptr_;
  if ( v6 )
  {
    this->_call._lambda.awo._spWindowData.ptr_ = 0LL;
    v6->Release(v6);
  }
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<<lambda_74260a41db067705653f506b2f99db63> >,Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
