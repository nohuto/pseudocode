/*
 * XREFs of ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007A3C
 * Callers:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@@Z @ 0x180010628 (-_Freenode@-$_List_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     std::_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x180017BB0 (std--_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std--allocator_int__bool_std--basic_st.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DA68 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DCF8 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$9 @ 0x18008E784 (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$9.c)
 *     ??1?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C968C (--1-$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VCSettingsEndpoint@D.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::OnDownloadLatestSettingsEvent_::_1_::dtor$3 @ 0x1800FA4A9 (_Microsoft--Diagnostics--CUtcApiManager--OnDownloadLatestSettingsEvent_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint(
        Microsoft::Diagnostics::CSettingsEndpoint *this)
{
  std::wstring::_Tidy_deallocate_only((char *)this + 112);
  std::wstring::_Tidy_deallocate_only((char *)this + 80);
  std::wstring::_Tidy_deallocate_only((char *)this + 32);
  std::wstring::_Tidy_deallocate_only(this);
}
