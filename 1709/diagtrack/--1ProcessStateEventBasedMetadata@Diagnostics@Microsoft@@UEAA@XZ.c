/*
 * XREFs of ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E00
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$0 @ 0x1800B030C (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$0.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0ABC (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B0FB0 (--_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$0 @ 0x1801645A2 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$0.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016499C (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
}
