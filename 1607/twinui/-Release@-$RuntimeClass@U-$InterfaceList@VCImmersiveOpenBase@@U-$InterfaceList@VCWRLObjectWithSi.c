/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180064F00
 * Callers:
 *     ??$MakeAndInitialize@VCSystemSettingsOpenExecute@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003B464 (--$MakeAndInitialize@VCSystemSettingsOpenExecute@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E4460 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWR_ea_1801E4460.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801E4470 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWR_ea_1801E4470.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801E4480 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWR_ea_1801E4480.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WGI@EAAKXZ @ 0x1801E4490 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWR_ea_1801E4490.c)
 * Callees:
 *     ??_GCSystemSettingsOpenExecute@@MEAAPEAXI@Z @ 0x18003B510 (--_GCSystemSettingsOpenExecute@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveOpenBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CSystemSettingsOpenExecute *v3; // r10
  CSystemSettingsOpenExecute *(__fastcall *v4)(CSystemSettingsOpenExecute *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 124), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(CSystemSettingsOpenExecute *(__fastcall **)(CSystemSettingsOpenExecute *, char))(*(_QWORD *)v3 + 80LL);
      if ( v4 == CSystemSettingsOpenExecute::`scalar deleting destructor' )
        CSystemSettingsOpenExecute::`scalar deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
