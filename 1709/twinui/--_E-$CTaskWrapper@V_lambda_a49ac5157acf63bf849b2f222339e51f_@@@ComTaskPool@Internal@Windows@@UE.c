/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a49ac5157acf63bf849b2f222339e51f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180056E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0041bc3e780b6c92c57b1f3d279c97f0> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a49ac5157acf63bf849b2f222339e51f_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0041bc3e780b6c92c57b1f3d279c97f0> > *this,
        char a2)
{
  CRefCountedObject<Windows::Internal::String> *ptr; // rcx
  void *v5; // rcx

  ptr = this->_lambda.spEventTrackingUri.ptr_;
  if ( ptr )
  {
    this->_lambda.spEventTrackingUri.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v5);
  return this;
}
