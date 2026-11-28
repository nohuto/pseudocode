/*
 * XREFs of ??_ECHandler@CCrashDetector@@UEAAPEAXI@Z @ 0x1802CFBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_e18245704425f415b5758955ce9c198f> >,Windows::Internal::CBasicResult<unsigned char,0> > *__fastcall CCrashDetector::CHandler::`vector deleting destructor'(
        Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_e18245704425f415b5758955ce9c198f> >,Windows::Internal::CBasicResult<unsigned char,0> > *this,
        char a2)
{
  this->__vftable = (Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<<lambda_e18245704425f415b5758955ce9c198f> >,Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
