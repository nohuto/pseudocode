/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800216E0
 * Callers:
 *     ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023D9C (-CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Make@VCImmersiveSplashScreen@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveSplashScreen@@@12@XZ @ 0x180023E2C (--$Make@VCImmersiveSplashScreen@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveSplashScreen@@.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB1F8 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180137EA0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@@U-$InterfaceList@VFtmBase@_ea_180137EA0.c)
 * Callees:
 *     ??_ECImmersiveSplashScreen@@UEAAPEAXI@Z @ 0x1800241E0 (--_ECImmersiveSplashScreen@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  CImmersiveSplashScreen *v2; // r10
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 v4; // rdx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
    {
      v3 = v2->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
      v4 = v1 + 1;
      if ( (char *)v3 == (char *)CImmersiveSplashScreen::`vector deleting destructor' )
        CImmersiveSplashScreen::`vector deleting destructor'(v2, v4);
      else
        ((void (__fastcall *)(CImmersiveSplashScreen *, __int64))v3)(v2, v4);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
