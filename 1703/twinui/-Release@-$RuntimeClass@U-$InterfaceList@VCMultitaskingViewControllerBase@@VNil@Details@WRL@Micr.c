/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D5B50
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5820 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5850 (-InternalRelease@-$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801330D0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_1801330D0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801330E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_1801330E0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801330F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_1801330F0.c)
 * Callees:
 *     ??_GCAltTabViewController@@UEAAPEAXI@Z @ 0x1800D6950 (--_GCAltTabViewController@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  CAltTabViewController *v2; // r10
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 v4; // rdx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
    {
      v3 = v2->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
      v4 = v1 + 1;
      if ( (char *)v3 == (char *)CAltTabViewController::`scalar deleting destructor' )
        CAltTabViewController::`scalar deleting destructor'(v2, v4);
      else
        ((void (__fastcall *)(CAltTabViewController *, __int64))v3)(v2, v4);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
