/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveWindowMessageNotificationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003FA30
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18003F210 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 * Callees:
 *     ??_GCMessageNotificationHolder@@UEAAPEAXI@Z @ 0x18003FF40 (--_GCMessageNotificationHolder@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int result; // eax
  CMessageNotificationHolder *v2; // r10
  unsigned int v3; // ebx
  void (__fastcall *v4)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 v5; // rdx

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  v3 = result;
  if ( !result )
  {
    if ( v2 )
    {
      v4 = v2->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
      v5 = v3 + 1;
      if ( (char *)v4 == (char *)CMessageNotificationHolder::`scalar deleting destructor' )
        CMessageNotificationHolder::`scalar deleting destructor'(v2, v5);
      else
        ((void (__fastcall *)(CMessageNotificationHolder *, __int64))v4)(v2, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    return v3;
  }
  return result;
}
