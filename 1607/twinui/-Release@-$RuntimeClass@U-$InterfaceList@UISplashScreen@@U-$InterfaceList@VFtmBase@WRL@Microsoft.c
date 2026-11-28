/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E23A0
 * Callers:
 *     ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801637C4 (-CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Make@VCImmersiveSplashScreen@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveSplashScreen@@@12@XZ @ 0x18016385C (--$Make@VCImmersiveSplashScreen@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveSplashScreen@@.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1801950A0 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801EBC10 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@@U-$InterfaceList@VFtmBase@_ea_1801EBC10.c)
 * Callees:
 *     ??_ECImmersiveSplashScreen@@UEAAPEAXI@Z @ 0x1801638C0 (--_ECImmersiveSplashScreen@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CImmersiveSplashScreen *v3; // r10
  void *(__fastcall *v4)(CImmersiveSplashScreen *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CImmersiveSplashScreen *__hidden, unsigned int))(*(_QWORD *)v3 + 72LL);
      v5 = v2 + 1;
      if ( v4 == CImmersiveSplashScreen::`vector deleting destructor' )
        CImmersiveSplashScreen::`vector deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
