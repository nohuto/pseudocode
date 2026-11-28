/*
 * XREFs of ??1CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE110
 * Callers:
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$0 @ 0x18008D168 (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$0 @ 0x18008E9F2 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$0.c)
 *     ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE138 (--1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180105530 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CProcessStateEventBasedMetadata::~CProcessStateEventBasedMetadata(void **this)
{
  std::wstring::_Tidy_deallocate_only((__int64)(this + 12));
  std::wstring::_Tidy_deallocate_only((__int64)(this + 8));
  Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(this);
}
