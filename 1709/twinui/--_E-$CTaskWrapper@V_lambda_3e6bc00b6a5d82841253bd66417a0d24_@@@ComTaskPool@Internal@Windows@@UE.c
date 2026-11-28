/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_3e6bc00b6a5d82841253bd66417a0d24_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F0220
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::__lambda_3e6bc00b6a5d82841253bd66417a0d24_ @ 0x1801EDA18 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--__lambda_3e6bc00b6a5d82841253bd66417a0d24_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3e6bc00b6a5d82841253bd66417a0d24> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3e6bc00b6a5d82841253bd66417a0d24_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_3e6bc00b6a5d82841253bd66417a0d24> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_3e6bc00b6a5d82841253bd66417a0d24_::__lambda_3e6bc00b6a5d82841253bd66417a0d24_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
