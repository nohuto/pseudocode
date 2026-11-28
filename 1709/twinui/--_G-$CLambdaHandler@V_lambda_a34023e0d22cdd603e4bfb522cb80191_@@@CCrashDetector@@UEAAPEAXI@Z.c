/*
 * XREFs of ??_G?$CLambdaHandler@V_lambda_a34023e0d22cdd603e4bfb522cb80191_@@@CCrashDetector@@UEAAPEAXI@Z @ 0x180377800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CCrashDetector::CLambdaHandler<<lambda_da852bd6ea30611e95b83375b8e124bd> > *__fastcall CCrashDetector::CLambdaHandler<_lambda_a34023e0d22cdd603e4bfb522cb80191_>::`scalar deleting destructor'(
        CCrashDetector::CLambdaHandler<<lambda_da852bd6ea30611e95b83375b8e124bd> > *this,
        char a2)
{
  this->__vftable = (CCrashDetector::CLambdaHandler<<lambda_da852bd6ea30611e95b83375b8e124bd> >_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
