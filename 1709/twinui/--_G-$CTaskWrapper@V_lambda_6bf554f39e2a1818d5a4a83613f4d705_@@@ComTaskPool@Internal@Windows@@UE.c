/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_6bf554f39e2a1818d5a4a83613f4d705_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180178450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::__lambda_6bf554f39e2a1818d5a4a83613f4d705_ @ 0x180178064 (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--__lambda_6bf554f39e2a1818d5a4a83613f4d705_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6bf554f39e2a1818d5a4a83613f4d705> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6bf554f39e2a1818d5a4a83613f4d705_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6bf554f39e2a1818d5a4a83613f4d705> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_6bf554f39e2a1818d5a4a83613f4d705_::__lambda_6bf554f39e2a1818d5a4a83613f4d705_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
