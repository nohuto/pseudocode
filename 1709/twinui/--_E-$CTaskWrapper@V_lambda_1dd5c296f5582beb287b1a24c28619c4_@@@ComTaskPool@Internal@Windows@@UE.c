/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_1dd5c296f5582beb287b1a24c28619c4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F0150
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_1dd5c296f5582beb287b1a24c28619c4_::__lambda_1dd5c296f5582beb287b1a24c28619c4_ @ 0x1801ED990 (_lambda_1dd5c296f5582beb287b1a24c28619c4_--__lambda_1dd5c296f5582beb287b1a24c28619c4_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1dd5c296f5582beb287b1a24c28619c4> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1dd5c296f5582beb287b1a24c28619c4_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1dd5c296f5582beb287b1a24c28619c4> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_1dd5c296f5582beb287b1a24c28619c4_::__lambda_1dd5c296f5582beb287b1a24c28619c4_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
