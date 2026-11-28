/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_7dca7f9fb6eda697ab07159ec4c30354_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800F72E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_7dca7f9fb6eda697ab07159ec4c30354_::__lambda_7dca7f9fb6eda697ab07159ec4c30354_ @ 0x1800F72C0 (_lambda_7dca7f9fb6eda697ab07159ec4c30354_--__lambda_7dca7f9fb6eda697ab07159ec4c30354_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7dca7f9fb6eda697ab07159ec4c30354> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7dca7f9fb6eda697ab07159ec4c30354_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7dca7f9fb6eda697ab07159ec4c30354> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_7dca7f9fb6eda697ab07159ec4c30354_::__lambda_7dca7f9fb6eda697ab07159ec4c30354_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
