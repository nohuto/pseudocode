/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FDDA8
 * Callers:
 *     _std::make_unique_Microsoft::Diagnostics::RegistryKeyFilterDef_void__::_1_::dtor$2 @ 0x1800F99BB (_std--make_unique_Microsoft--Diagnostics--RegistryKeyFilterDef_void__--_1_--dtor$2.c)
 *     _std::make_unique_Microsoft::Diagnostics::TelemetryProtocolFilterDef_void__::_1_::dtor$2 @ 0x1800F9AE5 (_std--make_unique_Microsoft--Diagnostics--TelemetryProtocolFilterDef_void__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x180103109 (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(
        Microsoft::Diagnostics::IStaticFilterDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
