/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCSyncRootCommandStateBase@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014EC50
 * Callers:
 *     ??$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18017E810 (--$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCSyncRootCommandStateBase@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801BC190 (-Release@-$RuntimeClass@U-$InterfaceList@VCSyncRootCommandStateBase@@U-$InterfaceLi_ea_1801BC190.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeCommand@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801BC1A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeCommand@@U-$InterfaceList@VCWRLExecuteComma.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCSyncRootCommandStateBase@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801BC390 (-Release@-$RuntimeClass@U-$InterfaceList@VCSyncRootCommandStateBase@@U-$InterfaceLi_ea_1801BC390.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeCommand@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801BC3A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeCommand@@U-$InterfaceList@VCWR_ea_1801BC3A0.c)
 *     ??$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180409D70 (--$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 *     ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804138C0 (--$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSyncRootCommandStateBase,Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 124), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v3 + 8) + 80LL))(v3 + 8, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
