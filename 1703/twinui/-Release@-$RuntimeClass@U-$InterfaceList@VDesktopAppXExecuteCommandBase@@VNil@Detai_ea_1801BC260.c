/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801BC260
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18012AF50 (-Release@-$RuntimeClass@U-$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18012AF60 (-Release@-$RuntimeClass@U-$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Detai_ea_18012AF60.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18012AF70 (-Release@-$RuntimeClass@U-$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Detai_ea_18012AF70.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x18012AF80 (-Release@-$RuntimeClass@U-$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Detai_ea_18012AF80.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WIA@EAAKXZ @ 0x18012AF90 (-Release@-$RuntimeClass@U-$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Detai_ea_18012AF90.c)
 *     ??$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801BA7E0 (--$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801BA848 (--$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<DesktopAppXExecuteCommandBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<DesktopAppXExecuteCommandBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)&this->m_parameterTemplate.hstr_ + 1);
  if ( !v1 )
  {
    if ( v2 != 16 )
      (**(void (__fastcall ***)(__int64, _QWORD))(v2 - 16))(v2 - 16, v1 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
