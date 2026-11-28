/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIInitializeCommand@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802FFD40
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIInitializeCommand@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801DEED0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@UIInitializeC.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIInitializeCommand@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801DEEE0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@_ea_1801DEEE0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIInitializeCommand@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801DEEF0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@_ea_1801DEEF0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIInitializeCommand@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WHA@EAAKXZ @ 0x1801DEF00 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@_ea_1801DEF00.c)
 *     ??$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802FF2C0 (--$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 124), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
