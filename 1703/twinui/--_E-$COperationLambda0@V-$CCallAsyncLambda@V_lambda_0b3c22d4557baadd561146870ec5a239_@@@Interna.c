/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_0b3c22d4557baadd561146870ec5a239_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AA180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_0b3c22d4557baadd561146870ec5a239> >,Windows::Internal::CBasicResult<unsigned char,0> > *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_0b3c22d4557baadd561146870ec5a239_>,Windows::Internal::CBasicResult<unsigned char,0>>::`vector deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_0b3c22d4557baadd561146870ec5a239> >,Windows::Internal::CBasicResult<unsigned char,0> > *this,
        char a2)
{
  CoTaskMemFree(this->_call._lambda.capturedPackageFamilyName._value._psz);
  CoTaskMemFree(this->_call._lambda.capturedAppointmentId._value._psz);
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_0b3c22d4557baadd561146870ec5a239> >,Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
