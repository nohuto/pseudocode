/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013CA60
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C664 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C77C (-InternalRelease@-$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E6170 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_1801E6170.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801E6180 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_1801E6180.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801E6190 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@VNil@Det_ea_1801E6190.c)
 * Callees:
 *     ??_ECPPIAllUpViewController@@UEAAPEAXI@Z @ 0x180140790 (--_ECPPIAllUpViewController@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CPPIAllUpViewController *v3; // r10
  void *(__fastcall *v4)(CPPIAllUpViewController *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 100), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CPPIAllUpViewController *__hidden, unsigned int))(*(_QWORD *)v3 + 32LL);
      v5 = v2 + 1;
      if ( v4 == CPPIAllUpViewController::`vector deleting destructor' )
        CPPIAllUpViewController::`vector deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
