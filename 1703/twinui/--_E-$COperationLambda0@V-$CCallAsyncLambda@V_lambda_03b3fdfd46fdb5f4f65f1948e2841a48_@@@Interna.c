/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AA100
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::__lambda_03b3fdfd46fdb5f4f65f1948e2841a48_ @ 0x1801A936C (_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_--__lambda_03b3fdfd46fdb5f4f65f1948e2841a48_.c)
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_03b3fdfd46fdb5f4f65f1948e2841a48> >,Windows::Internal::CHSTRINGResult> *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_>,Windows::Internal::CHSTRINGResult>::`vector deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_03b3fdfd46fdb5f4f65f1948e2841a48> >,Windows::Internal::CHSTRINGResult> *this,
        char a2)
{
  lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::__lambda_03b3fdfd46fdb5f4f65f1948e2841a48_((__int64)&this->_call);
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_03b3fdfd46fdb5f4f65f1948e2841a48> >,Windows::Internal::CHSTRINGResult>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
