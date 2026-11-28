/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180029350
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18017F050 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@_ea_18017F050.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18017F060 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@_ea_18017F060.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18017F070 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@_ea_18017F070.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WHA@EAAKXZ @ 0x18017F080 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@U-$InterfaceList@_ea_18017F080.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 31);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
