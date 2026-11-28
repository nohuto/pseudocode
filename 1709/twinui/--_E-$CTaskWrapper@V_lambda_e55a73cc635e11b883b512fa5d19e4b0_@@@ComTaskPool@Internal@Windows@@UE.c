/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_e55a73cc635e11b883b512fa5d19e4b0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F03F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::__lambda_e55a73cc635e11b883b512fa5d19e4b0_ @ 0x1801EDBF4 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--__lambda_e55a73cc635e11b883b512fa5d19e4b0_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e55a73cc635e11b883b512fa5d19e4b0> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e55a73cc635e11b883b512fa5d19e4b0_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e55a73cc635e11b883b512fa5d19e4b0> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_e55a73cc635e11b883b512fa5d19e4b0_::__lambda_e55a73cc635e11b883b512fa5d19e4b0_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
