/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003F7D0
 * Callers:
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18003A2C0 (-OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18003FCC0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180036738 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5845e6e4604f51f91a2809903abb4c7b> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5845e6e4604f51f91a2809903abb4c7b> > *this,
        char a2)
{
  IApplicationView *ptr; // rcx
  IObjectArray *v5; // rcx
  void *v6; // rcx

  ptr = this->_lambda.spView.ptr_;
  if ( ptr )
  {
    this->_lambda.spView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.listeners.ptr_;
  if ( v5 )
  {
    this->_lambda.listeners.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v6);
  return this;
}
