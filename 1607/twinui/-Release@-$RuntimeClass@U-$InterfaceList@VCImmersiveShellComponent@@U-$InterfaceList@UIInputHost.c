/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponent@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18018F5D0
 * Callers:
 *     ??$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18018F544 (--$MakeAndInitialize@VCKeyboardOcclusionMitigation@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponent@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E4000 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponent@@U-$InterfaceLis_ea_1801E4000.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponent@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x1801E4010 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponent@@U-$InterfaceLis_ea_1801E4010.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponent@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x1801E4020 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponent@@U-$InterfaceLis_ea_1801E4020.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 68), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
