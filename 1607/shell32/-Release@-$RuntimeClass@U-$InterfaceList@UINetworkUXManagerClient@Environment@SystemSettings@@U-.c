/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UINetworkUXManagerClient@Environment@SystemSettings@@U?$InterfaceList@UIUXCategoryEventHandler@UX@Networking@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064160
 * Callers:
 *     ?InternalRelease@?$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180062AFC (-InternalRelease@-$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@I.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINetworkUXManagerClient@Environment@SystemSettings@@U?$InterfaceList@UIUXCategoryEventHandler@UX@Networking@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801C24B0 (-Release@-$RuntimeClass@U-$InterfaceList@UINetworkUXManagerClient@Environment@Syste_ea_1801C24B0.c)
 * Callees:
 *     ??_GNetworkUXManagerClient@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x180063210 (--_GNetworkUXManagerClient@Environment@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2420 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::INetworkUXManagerClient,Microsoft::WRL::Details::InterfaceList<Windows::Networking::UX::IUXCategoryEventHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  SystemSettings::Environment::NetworkUXManagerClient *v3; // r10
  SystemSettings::Environment::NetworkUXManagerClient *(__fastcall *v4)(SystemSettings::Environment::NetworkUXManagerClient *, char); // rax
  void (*v5)(void); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 20), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(SystemSettings::Environment::NetworkUXManagerClient *(__fastcall **)(SystemSettings::Environment::NetworkUXManagerClient *, char))(*(_QWORD *)v3 + 56LL);
      if ( v4 == SystemSettings::Environment::NetworkUXManagerClient::`scalar deleting destructor' )
        SystemSettings::Environment::NetworkUXManagerClient::`scalar deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        v5();
    }
  }
  return v2;
}
