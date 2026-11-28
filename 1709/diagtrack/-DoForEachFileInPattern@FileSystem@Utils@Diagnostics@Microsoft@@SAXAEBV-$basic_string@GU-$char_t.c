/*
 * XREFs of ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04
 * Callers:
 *     _lambda_68f06c0c280abb458e24d2f8aeaa75e6_::operator() @ 0x18000D0A0 (_lambda_68f06c0c280abb458e24d2f8aeaa75e6_--operator().c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180031760 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     UtcSysprepGeneralize @ 0x1800340B0 (UtcSysprepGeneralize.c)
 *     ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008464C (-LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18009ABF8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z @ 0x1800A6ACC (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z.c)
 *     ?LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800C6710 (-LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800CAA1C (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x18010FB24 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_.c)
 *     ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801254F4 (-ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A88 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 *     ??0?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@QEAA@AEBV01@@Z @ 0x180057344 (--0-$function@$$A6A_NHW4parse_event_t@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF

  v6 = std::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>::function<bool (int,enum nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parse_event_t,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> &)>(
         &v10,
         a3);
  result = Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(a1, a2, 0LL, v6, -2LL);
  v9 = *(_QWORD *)(a3 + 56);
  if ( v9 )
  {
    LOBYTE(v8) = v9 != a3;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v8);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  return result;
}
