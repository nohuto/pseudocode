/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B29F0
 * Callers:
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x180024640 (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 *     ??_ESwitchItem@@UEAAPEAXI@Z @ 0x180145AF0 (--_ESwitchItem@@UEAAPEAXI@Z.c)
 *     ??1VirtualDesktopItem@@UEAA@XZ @ 0x18014C178 (--1VirtualDesktopItem@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18042CC10 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableItem@@UISwitchItem@@UISwit.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableItem@@U?$ChainInterfaces@UIVirtualDesktopItemInternal@@UIVirtualDesktopItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18042CDD0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableItem@@U-$ChainInterfaces@U.c)
 * Callees:
 *     ??_E?$ObservablePropertyCallback@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@@UEAAPEAXI@Z @ 0x1800B2A90 (--_E-$ObservablePropertyCallback@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10
  __int64 (__fastcall *v4)(_QWORD); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 40LL);
      if ( v4 == ObservablePropertyCallback<_lambda_7e4299a49560b30cdf83353370f1de1d_>::`vector deleting destructor' )
        ObservablePropertyCallback<_lambda_7e4299a49560b30cdf83353370f1de1d_>::`vector deleting destructor'(v3);
      else
        ((void (__fastcall *)(__int64, _QWORD))v4)(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
