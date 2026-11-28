/*
 * XREFs of ??_G?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_89e344e629c2e847f9f4afd989ccabd0_@@@Internal@Windows@@VCNoResult@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x180189620
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_89e344e629c2e847f9f4afd989ccabd0> >,Windows::Internal::CNoResult> *__fastcall Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_89e344e629c2e847f9f4afd989ccabd0_>,Windows::Internal::CNoResult>::`scalar deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_89e344e629c2e847f9f4afd989ccabd0> >,Windows::Internal::CNoResult> *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_call._lambda.spszAppId);
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_89e344e629c2e847f9f4afd989ccabd0> >,Windows::Internal::CNoResult>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
