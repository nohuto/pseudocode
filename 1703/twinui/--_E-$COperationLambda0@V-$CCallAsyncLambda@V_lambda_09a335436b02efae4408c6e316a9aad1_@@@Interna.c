/*
 * XREFs of ??_E?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_09a335436b02efae4408c6e316a9aad1_@@@Internal@Windows@@VCNoResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AA140
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_09a335436b02efae4408c6e316a9aad1> >,Windows::Internal::CNoResult> *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_09a335436b02efae4408c6e316a9aad1_>,Windows::Internal::CNoResult>::`vector deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_09a335436b02efae4408c6e316a9aad1> >,Windows::Internal::CNoResult> *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_call._lambda.spszAppId);
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_09a335436b02efae4408c6e316a9aad1> >,Windows::Internal::CNoResult>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
