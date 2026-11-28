/*
 * XREFs of ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DD40
 * Callers:
 *     ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180009184 (-ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000BE3C (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000CCCC (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000D9E4 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800BEB7C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 * Callees:
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ??0?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEAV01@@Z @ 0x18000DF10 (--0-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DoForEachFileInPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v6 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(&v8, a3);
  Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(a1, a2, 0LL, v6, -2LL);
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a3);
}
