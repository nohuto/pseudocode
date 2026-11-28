/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C7660
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C76B8 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801EA0D0 (-Release@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList_ea_1801EA0D0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801EA0E0 (-Release@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList_ea_1801EA0E0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801EA0F0 (-Release@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList_ea_1801EA0F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchServicesProvider,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 76), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v3 + 24) + 64LL))(v3 + 24, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
