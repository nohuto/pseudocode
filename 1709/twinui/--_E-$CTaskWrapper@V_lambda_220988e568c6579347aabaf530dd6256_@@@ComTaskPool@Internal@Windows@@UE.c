/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_220988e568c6579347aabaf530dd6256_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180300FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_220988e568c6579347aabaf530dd6256_::__lambda_220988e568c6579347aabaf530dd6256_ @ 0x180300F60 (_lambda_220988e568c6579347aabaf530dd6256_--__lambda_220988e568c6579347aabaf530dd6256_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_220988e568c6579347aabaf530dd6256> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_220988e568c6579347aabaf530dd6256_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_220988e568c6579347aabaf530dd6256> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_220988e568c6579347aabaf530dd6256_::__lambda_220988e568c6579347aabaf530dd6256_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
