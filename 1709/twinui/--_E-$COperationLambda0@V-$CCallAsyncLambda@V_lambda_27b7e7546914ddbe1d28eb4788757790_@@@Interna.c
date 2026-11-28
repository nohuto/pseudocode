/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_27b7e7546914ddbe1d28eb4788757790_@@@Internal@Windows@@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CFC10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_27b7e7546914ddbe1d28eb4788757790> >,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> > *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_27b7e7546914ddbe1d28eb4788757790_>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>>::`vector deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_27b7e7546914ddbe1d28eb4788757790> >,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> > *this,
        char a2)
{
  CRefCountedObject<Windows::Internal::String> *ptr; // rcx

  ptr = this->_call._lambda.spAppId.ptr_;
  if ( ptr )
  {
    this->_call._lambda.spAppId.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_27b7e7546914ddbe1d28eb4788757790> >,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0> >_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
