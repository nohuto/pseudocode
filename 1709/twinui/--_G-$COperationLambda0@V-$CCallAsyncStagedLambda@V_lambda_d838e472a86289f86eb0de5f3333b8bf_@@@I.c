/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_d838e472a86289f86eb0de5f3333b8bf_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801A3110
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A7C24 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<<lambda_d838e472a86289f86eb0de5f3333b8bf> >,Windows::Internal::CBasicResult<unsigned char,0> > *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<_lambda_d838e472a86289f86eb0de5f3333b8bf_>,Windows::Internal::CBasicResult<unsigned char,0>>::`scalar deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<<lambda_d838e472a86289f86eb0de5f3333b8bf> >,Windows::Internal::CBasicResult<unsigned char,0> > *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rcx
  void (*Release)(void); // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v6; // rcx

  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&this->_call._lambda.cachedRequest);
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)this->_call._lambda.awo._wpOperation.ptr_;
  if ( ptr )
  {
    this->_call._lambda.awo._wpOperation.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
    else
      Release();
  }
  v6 = this->_call._lambda.awo._spWindowData.ptr_;
  if ( v6 )
  {
    this->_call._lambda.awo._spWindowData.ptr_ = 0LL;
    v6->Release(v6);
  }
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncStagedLambda<<lambda_d838e472a86289f86eb0de5f3333b8bf> >,Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
