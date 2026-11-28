/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_6d61553ad5aa0eb2119b567b3f9233af_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AA1D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_6d61553ad5aa0eb2119b567b3f9233af> >,Windows::Internal::CHSTRINGResult> *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_6d61553ad5aa0eb2119b567b3f9233af_>,Windows::Internal::CHSTRINGResult>::`scalar deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_6d61553ad5aa0eb2119b567b3f9233af> >,Windows::Internal::CHSTRINGResult> *this,
        char a2)
{
  Windows::ApplicationModel::Appointments::IAppointment *ptr; // rcx

  ptr = this->_call._lambda.spAppointmentToAdd.ptr_;
  if ( ptr )
  {
    this->_call._lambda.spAppointmentToAdd.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CoTaskMemFree(this->_call._lambda.capturedPackageFamilyName._value._psz);
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_6d61553ad5aa0eb2119b567b3f9233af> >,Windows::Internal::CHSTRINGResult>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
