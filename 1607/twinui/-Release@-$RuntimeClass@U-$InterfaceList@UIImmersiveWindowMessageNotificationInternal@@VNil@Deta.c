/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveWindowMessageNotificationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18010A230
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180109A60 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 * Callees:
 *     ??_GCMessageNotificationHolder@@UEAAPEAXI@Z @ 0x18010A740 (--_GCMessageNotificationHolder@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int result; // eax
  CMessageNotificationHolder *v3; // r10
  unsigned int v4; // ebx
  void *(__fastcall *v5)(CMessageNotificationHolder *__hidden, unsigned int); // rax
  __int64 v6; // rdx

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  v4 = result;
  if ( !result )
  {
    if ( v3 )
    {
      v5 = *(void *(__fastcall **)(CMessageNotificationHolder *__hidden, unsigned int))(*(_QWORD *)v3 + 32LL);
      v6 = v4 + 1;
      if ( v5 == CMessageNotificationHolder::`scalar deleting destructor' )
        CMessageNotificationHolder::`scalar deleting destructor'(v3, v6);
      else
        v5(v3, v6);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v4;
  }
  return result;
}
