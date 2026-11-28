/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a639ff60e016bd27e5c29d5f7c82580f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F00D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::__lambda_a639ff60e016bd27e5c29d5f7c82580f_ @ 0x1801ED904 (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--__lambda_a639ff60e016bd27e5c29d5f7c82580f_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a639ff60e016bd27e5c29d5f7c82580f> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a639ff60e016bd27e5c29d5f7c82580f_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a639ff60e016bd27e5c29d5f7c82580f> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_a639ff60e016bd27e5c29d5f7c82580f_::__lambda_a639ff60e016bd27e5c29d5f7c82580f_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
