/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180139C1C
 * Callers:
 *     _std::make_unique_Microsoft::Diagnostics::CRegistryKeyFilterDef__::_1_::dtor$2 @ 0x18013544F (_std--make_unique_Microsoft--Diagnostics--CRegistryKeyFilterDef__--_1_--dtor$2.c)
 *     _std::make_unique_Microsoft::Diagnostics::CTelemetryProtocolFilterDef__::_1_::dtor$2 @ 0x1801355E1 (_std--make_unique_Microsoft--Diagnostics--CTelemetryProtocolFilterDef__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilterDef::CSinglePropertyFilterDef_::_1_::dtor$0 @ 0x18013F75D (_Microsoft--Diagnostics--CSinglePropertyFilterDef--CSinglePropertyFilterDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(
        Microsoft::Diagnostics::IStaticFilterDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
}
