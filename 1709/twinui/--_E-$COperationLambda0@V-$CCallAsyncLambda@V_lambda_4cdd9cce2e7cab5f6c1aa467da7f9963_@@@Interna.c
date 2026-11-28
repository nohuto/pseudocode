/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801895E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_ @ 0x1801887A8 (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_.c)
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_4cdd9cce2e7cab5f6c1aa467da7f9963> >,Windows::Internal::CHSTRINGResult> *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_>,Windows::Internal::CHSTRINGResult>::`vector deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_4cdd9cce2e7cab5f6c1aa467da7f9963> >,Windows::Internal::CHSTRINGResult> *this,
        char a2)
{
  lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::__lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_((__int64)&this->_call);
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_4cdd9cce2e7cab5f6c1aa467da7f9963> >,Windows::Internal::CHSTRINGResult>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
