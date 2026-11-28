/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014B1D0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B164 (-InternalRelease@-$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B188 (-InternalRelease@-$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GRemoteAppImmersiveIconBroker@@UEAAPEAXI@Z @ 0x1800A58B0 (--_GRemoteAppImmersiveIconBroker@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  RemoteAppImmersiveIconBroker *v3; // r10
  RemoteAppImmersiveIconBroker *(__fastcall *v4)(RemoteAppImmersiveIconBroker *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(RemoteAppImmersiveIconBroker *(__fastcall **)(RemoteAppImmersiveIconBroker *, char))(*(_QWORD *)v3 + 32LL);
      if ( v4 == RemoteAppImmersiveIconBroker::`scalar deleting destructor' )
        RemoteAppImmersiveIconBroker::`scalar deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
