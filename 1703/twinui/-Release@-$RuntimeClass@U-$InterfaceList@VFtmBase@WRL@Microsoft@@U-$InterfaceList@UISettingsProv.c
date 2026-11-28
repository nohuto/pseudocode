/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075920
 * Callers:
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180075750 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     SHIsSameObject_0 @ 0x180075830 (SHIsSameObject_0.c)
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1800FDD80 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIBandWorkArea@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180136B30 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIBandWorkArea.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIObjectCollection@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180136F20 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIObjectCollection@@UIObjectArray@@V.c)
 *     ??$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBadgeMetadata@@@12@XZ @ 0x1802E2A88 (--$Make@VCBadgeMetadata@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBadgeMetadata@@@12@XZ.c)
 *     ??_ECBadgeXMLParser@@UEAAPEAXI@Z @ 0x1802E2C40 (--_ECBadgeXMLParser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 72LL))(v2, v1 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
