/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F0470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_ @ 0x1801EDBC0 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
