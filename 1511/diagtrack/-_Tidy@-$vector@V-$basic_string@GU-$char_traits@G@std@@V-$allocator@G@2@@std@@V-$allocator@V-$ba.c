/*
 * XREFs of ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180066444
 * Callers:
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000CCCC (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles_::_1_::dtor$6 @ 0x18008E445 (_Microsoft--Diagnostics--CSettingsManager--LoadAllSettingsFiles_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$4 @ 0x18008FA17 (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::ParseResponseHeaders_::_1_::dtor$1 @ 0x180095876 (_Microsoft--Diagnostics--CAsimovUploader--ParseResponseHeaders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::dtor$2 @ 0x1800958B8 (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::SplitString_::_1_::dtor$0 @ 0x180095A7B (_Microsoft--Diagnostics--Utils--SplitString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDatabase::DeleteExpiredScenarios_::_1_::dtor$2 @ 0x180098C06 (_Microsoft--Diagnostics--CDatabase--DeleteExpiredScenarios_--_1_--dtor$2.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 *     UtcSysprepGeneralize$dtor$17 @ 0x1800BBB8C (UtcSysprepGeneralize$dtor$17.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x180066008 (-_Destroy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

void __fastcall std::vector<std::wstring>::_Tidy(__int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<std::wstring>::_Destroy(a1, *(void ***)a1, *(void ***)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
