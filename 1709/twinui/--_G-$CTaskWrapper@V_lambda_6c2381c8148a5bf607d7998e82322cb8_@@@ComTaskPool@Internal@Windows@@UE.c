/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803010C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c2381c8148a5bf607d7998e82322cb8> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6c2381c8148a5bf607d7998e82322cb8_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c2381c8148a5bf607d7998e82322cb8> > *this,
        char a2)
{
  ISwitchItem *ptr; // rcx
  void *v5; // rcx

  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&this->_lambda.spController);
  ptr = this->_lambda.spSwitchItem.ptr_;
  if ( ptr )
  {
    this->_lambda.spSwitchItem.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v5);
  return this;
}
