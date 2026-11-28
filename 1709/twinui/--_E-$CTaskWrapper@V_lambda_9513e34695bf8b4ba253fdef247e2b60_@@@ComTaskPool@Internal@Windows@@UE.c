/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_9513e34695bf8b4ba253fdef247e2b60_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803F55B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_9513e34695bf8b4ba253fdef247e2b60_::__lambda_9513e34695bf8b4ba253fdef247e2b60_ @ 0x1803F5474 (_lambda_9513e34695bf8b4ba253fdef247e2b60_--__lambda_9513e34695bf8b4ba253fdef247e2b60_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9513e34695bf8b4ba253fdef247e2b60> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9513e34695bf8b4ba253fdef247e2b60_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9513e34695bf8b4ba253fdef247e2b60> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_9513e34695bf8b4ba253fdef247e2b60_::__lambda_9513e34695bf8b4ba253fdef247e2b60_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
