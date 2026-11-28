/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803D87B0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180136920 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180136930 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@_ea_180136930.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180136940 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@_ea_180136940.c)
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlow@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D7E64 (--$MakeAndInitialize@VDevicesFlowExperienceFlow@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlow@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D8A54 (--$MakeAndInitialize@VAvailableNetworksExperienceFlow@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 80LL))(v2, v1 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
