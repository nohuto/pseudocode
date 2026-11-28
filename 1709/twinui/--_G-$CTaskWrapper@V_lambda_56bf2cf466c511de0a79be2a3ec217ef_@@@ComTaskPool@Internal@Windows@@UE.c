/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180301060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_56bf2cf466c511de0a79be2a3ec217ef> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_56bf2cf466c511de0a79be2a3ec217ef_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_56bf2cf466c511de0a79be2a3ec217ef> > *this,
        char a2)
{
  ISwitchItem *ptr; // rcx
  void *v5; // rcx

  ptr = this->_lambda.<spArgs_0>.ptr_;
  if ( ptr )
  {
    this->_lambda.<spArgs_0>.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&this->_lambda.spController);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v5);
  return this;
}
