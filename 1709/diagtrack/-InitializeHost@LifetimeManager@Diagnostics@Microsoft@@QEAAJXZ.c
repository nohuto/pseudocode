/*
 * XREFs of ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180066FE4 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@2.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004CC0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Tidy@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180005040 (-_Tidy@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     _lambda_30e914c44084af9f067336dc148b3bf2_::operator() @ 0x180009340 (_lambda_30e914c44084af9f067336dc148b3bf2_--operator().c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800339E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??0OsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180034B78 (--0OsEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180034F04 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?DeleteOldVersionsOfStorage@RingBufferEventStore@Diagnostics@Microsoft@@SAXXZ @ 0x180038C58 (-DeleteOldVersionsOfStorage@RingBufferEventStore@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003ACE0 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180048E04 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F498 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180051B4C (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180060104 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@DU-$char.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x1800621EC (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$make_unique@VAgentManager@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800625E8 (--$make_unique@VAgentManager@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VAgentManager@Di.c)
 *     ??$make_unique@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKKX@std@@YA?AV?$unique_ptr@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33@Z @ 0x180062640 (--$make_unique@VDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800626F8 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VPrivacyKey.c)
 *     ??$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180062750 (--$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VSchemaR.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800627A8 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x180062968 (--0WinRtInitializeWrapper@@QEAA@XZ.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180062B3C (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800642E0 (--_GSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180064838 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180065470 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$uniq.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800655EC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x180065874 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180065E00 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180066564 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180069ADC (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18006A37C (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006A8CC (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$ch.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006AF98 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006DCC0 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006E13C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     McTemplateU0q @ 0x18006E340 (McTemplateU0q.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FCE4 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800749B4 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180076734 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18007BBF4 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800935C4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800955E0 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z @ 0x180095D54 (-AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180097010 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800987B4 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1E54 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterInterface@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z @ 0x1800A89A4 (-RegisterInterface@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z.c)
 *     ?StartRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AAB38 (-StartRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C06D8 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D82F0 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DD388 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DEF94 (--0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E5194 (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180106800 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180130330 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x1801308C4 (-StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@PEBDV-$uniq.c)
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F06C (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     Pdcv2ActivationClientRegister @ 0x180152ED0 (Pdcv2ActivationClientRegister.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4HeartBeatSectionsMask@12@_N@Z @ 0x18015B8D4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015EC14 (--0LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801641F8 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016AB84 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016E5D8 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016FFE4 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x180182A18 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Move_from@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z @ 0x1801AB28C (-_Move_from@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_polic.c)
 */

// Hidden C++ exception states: #wind=83
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeHost(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  Microsoft::Diagnostics::LifetimeManager *v1; // r15
  int v2; // eax
  int v3; // eax
  const wchar_t *v4; // rdx
  unsigned __int32 v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  LPCWSTR *v17; // rdx
  LPCWSTR *v18; // rcx
  const WCHAR *v19; // rdx
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  int Directory; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  const WCHAR *v43; // rcx
  void **v44; // rdx
  void **v45; // rcx
  void **v46; // rdx
  void **v47; // rdx
  LPCGUID v48; // r8
  LPCGUID v49; // r9
  void **v50; // r9
  unsigned __int64 v51; // r10
  void **v52; // rdx
  void **v53; // rdx
  LPCGUID v54; // r8
  LPCGUID v55; // r9
  const WCHAR *v56; // rcx
  const char *v57; // r9
  void **v58; // rdx
  unsigned __int64 *v59; // rcx
  int v60; // eax
  __int64 v61; // rcx
  int v62; // eax
  Microsoft::Diagnostics::UserManager *v63; // rbx
  char *v64; // rax
  Microsoft::Diagnostics::ConnectivityHeartBeat *v65; // rax
  __int64 *v66; // rax
  __int64 v67; // rcx
  int v68; // eax
  int v69; // ebx
  unsigned int v70; // eax
  __int64 *v71; // rax
  __int64 v72; // rcx
  wil *v73; // rcx
  Microsoft::Diagnostics::LatencyData *v74; // rax
  bool v75; // dl
  Microsoft::Diagnostics::SchemaRequestManager **v76; // rax
  __int64 v77; // r9
  __int64 v78; // rcx
  int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // rcx
  int Dword; // edi
  char v83; // si
  int v84; // eax
  Microsoft::Diagnostics::AsimovSyntheticEvent *v85; // rcx
  int v86; // eax
  char *v87; // rsi
  __int64 v88; // rcx
  int v89; // eax
  __int64 *v90; // rax
  __int64 v91; // rcx
  HANDLE Thread; // rax
  const char *v93; // r9
  __int64 started; // rbx
  __int64 v95; // r8
  HANDLE v96; // rax
  const char *v97; // r9
  HANDLE v98; // rax
  const char *v99; // r9
  Microsoft::Diagnostics::UtcApiManager *v100; // rcx
  int v101; // eax
  Microsoft::Diagnostics::UtcApiManager *v102; // rcx
  int v103; // eax
  Microsoft::Diagnostics::UtcApiManager *v104; // rcx
  int v105; // eax
  Microsoft::Diagnostics::UtcApiManager *v106; // rcx
  int v107; // eax
  __int64 v108; // rbx
  __int64 v109; // rdi
  Microsoft::Diagnostics::UtcWatchdog *v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // r8
  const char *v113; // r9
  __int64 v114; // rdx
  __int64 v115; // r8
  const char *v116; // r9
  WinRtInitializeWrapper *v117; // rcx
  int v119; // ebx
  Microsoft::Diagnostics::LifetimeManager *v120; // rbx
  __int64 *v121; // rax
  __int64 v122; // rcx
  __int64 v123; // [rsp+0h] [rbp-10C8h] BYREF
  UINT32 cData[2]; // [rsp+20h] [rbp-10A8h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-10A0h]
  Microsoft::Diagnostics::OsEvents *v126; // [rsp+40h] [rbp-1088h]
  HKEY hKeyDest; // [rsp+48h] [rbp-1080h] BYREF
  int v128; // [rsp+50h] [rbp-1078h] BYREF
  char v129[4]; // [rsp+54h] [rbp-1074h] BYREF
  unsigned int v130; // [rsp+58h] [rbp-1070h] BYREF
  unsigned int v131; // [rsp+5Ch] [rbp-106Ch] BYREF
  unsigned int v132; // [rsp+60h] [rbp-1068h] BYREF
  unsigned int v133; // [rsp+64h] [rbp-1064h] BYREF
  unsigned int v134; // [rsp+68h] [rbp-1060h] BYREF
  Microsoft::Diagnostics::UserManager *v135; // [rsp+70h] [rbp-1058h]
  int v136; // [rsp+78h] [rbp-1050h] BYREF
  int OneSettingsBoundedEventConfig; // [rsp+7Ch] [rbp-104Ch] BYREF
  int v138; // [rsp+80h] [rbp-1048h] BYREF
  int v139; // [rsp+84h] [rbp-1044h] BYREF
  int v140; // [rsp+88h] [rbp-1040h] BYREF
  int v141; // [rsp+8Ch] [rbp-103Ch] BYREF
  int v142; // [rsp+90h] [rbp-1038h] BYREF
  int v143; // [rsp+94h] [rbp-1034h] BYREF
  int v144; // [rsp+98h] [rbp-1030h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v145; // [rsp+A0h] [rbp-1028h]
  int v146; // [rsp+A8h] [rbp-1020h] BYREF
  unsigned __int64 v147; // [rsp+B0h] [rbp-1018h] BYREF
  HLOCAL hMem; // [rsp+B8h] [rbp-1010h] BYREF
  int v149; // [rsp+C0h] [rbp-1008h] BYREF
  int v150; // [rsp+C4h] [rbp-1004h] BYREF
  int v151; // [rsp+C8h] [rbp-1000h] BYREF
  void (__fastcall ***v152)(_QWORD, __int64); // [rsp+D0h] [rbp-FF8h] BYREF
  wil *v153; // [rsp+D8h] [rbp-FF0h] BYREF
  void (__fastcall ***v154)(_QWORD, __int64); // [rsp+E0h] [rbp-FE8h] BYREF
  Microsoft::Diagnostics::SchemaRequestManager *v155; // [rsp+E8h] [rbp-FE0h] BYREF
  void (__fastcall ***v156)(_QWORD, __int64); // [rsp+F0h] [rbp-FD8h] BYREF
  int v157; // [rsp+F8h] [rbp-FD0h] BYREF
  _SECURITY_ATTRIBUTES v158; // [rsp+100h] [rbp-FC8h]
  int v159[2]; // [rsp+118h] [rbp-FB0h] BYREF
  __int64 v160; // [rsp+120h] [rbp-FA8h]
  int v161[2]; // [rsp+128h] [rbp-FA0h] BYREF
  __int64 v162; // [rsp+130h] [rbp-F98h]
  int v163[2]; // [rsp+138h] [rbp-F90h] BYREF
  __int64 v164; // [rsp+140h] [rbp-F88h]
  int v165; // [rsp+148h] [rbp-F80h] BYREF
  void *v166; // [rsp+150h] [rbp-F78h]
  __int64 v167; // [rsp+158h] [rbp-F70h]
  __int64 v168; // [rsp+160h] [rbp-F68h]
  __int64 v169; // [rsp+168h] [rbp-F60h]
  __int64 v170; // [rsp+170h] [rbp-F58h]
  __int128 v171; // [rsp+180h] [rbp-F48h]
  __int128 v172; // [rsp+190h] [rbp-F38h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+1A0h] [rbp-F28h] BYREF
  _BYTE v174[24]; // [rsp+1B8h] [rbp-F10h] BYREF
  char v175; // [rsp+1D0h] [rbp-EF8h] BYREF
  __int64 v176; // [rsp+1E0h] [rbp-EE8h] BYREF
  __int64 v177; // [rsp+1F0h] [rbp-ED8h] BYREF
  char v178; // [rsp+200h] [rbp-EC8h] BYREF
  char v179; // [rsp+210h] [rbp-EB8h] BYREF
  char v180[32]; // [rsp+220h] [rbp-EA8h] BYREF
  char v181[16]; // [rsp+240h] [rbp-E88h] BYREF
  char v182[8]; // [rsp+250h] [rbp-E78h] BYREF
  char v183[128]; // [rsp+258h] [rbp-E70h] BYREF
  _BYTE v184[104]; // [rsp+2D8h] [rbp-DF0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+340h] [rbp-D88h] BYREF
  void *Buf2[2]; // [rsp+460h] [rbp-C68h] BYREF
  __m128i v187; // [rsp+470h] [rbp-C58h]
  void *Buf1[2]; // [rsp+480h] [rbp-C48h] BYREF
  size_t Size[2]; // [rsp+490h] [rbp-C38h]
  LPCWSTR v190[3]; // [rsp+4A0h] [rbp-C28h] BYREF
  unsigned __int64 v191; // [rsp+4B8h] [rbp-C10h]
  unsigned __int64 v192[3]; // [rsp+4C0h] [rbp-C08h] BYREF
  unsigned __int64 v193; // [rsp+4D8h] [rbp-BF0h]
  LPCWSTR pwsz[3]; // [rsp+4E0h] [rbp-BE8h] BYREF
  unsigned __int64 v195; // [rsp+4F8h] [rbp-BD0h]
  unsigned __int64 v196[4]; // [rsp+500h] [rbp-BC8h] BYREF
  __int128 v197; // [rsp+520h] [rbp-BA8h] BYREF
  __m128i si128; // [rsp+530h] [rbp-B98h]
  LPCWSTR lpFileName[4]; // [rsp+540h] [rbp-B88h] BYREF
  _WORD v200[8]; // [rsp+560h] [rbp-B68h] BYREF
  __int64 v201; // [rsp+570h] [rbp-B58h]
  __int64 v202; // [rsp+578h] [rbp-B50h]
  unsigned __int64 v203[4]; // [rsp+580h] [rbp-B48h] BYREF
  unsigned __int64 v204[4]; // [rsp+5A0h] [rbp-B28h] BYREF
  unsigned __int64 v205[4]; // [rsp+5C0h] [rbp-B08h] BYREF
  unsigned __int64 v206[4]; // [rsp+5E0h] [rbp-AE8h] BYREF
  unsigned __int64 v207[4]; // [rsp+600h] [rbp-AC8h] BYREF
  unsigned __int64 v208[4]; // [rsp+620h] [rbp-AA8h] BYREF
  unsigned __int64 v209[4]; // [rsp+640h] [rbp-A88h] BYREF
  unsigned __int64 v210[4]; // [rsp+660h] [rbp-A68h] BYREF
  unsigned __int64 v211[4]; // [rsp+680h] [rbp-A48h] BYREF
  unsigned __int64 v212[4]; // [rsp+6A0h] [rbp-A28h] BYREF
  unsigned __int64 v213[4]; // [rsp+6C0h] [rbp-A08h] BYREF
  unsigned __int64 v214[4]; // [rsp+6E0h] [rbp-9E8h] BYREF
  unsigned __int64 v215[4]; // [rsp+700h] [rbp-9C8h] BYREF
  unsigned __int64 v216[4]; // [rsp+720h] [rbp-9A8h] BYREF
  unsigned __int64 v217[4]; // [rsp+740h] [rbp-988h] BYREF
  unsigned __int64 v218[4]; // [rsp+760h] [rbp-968h] BYREF
  unsigned __int64 v219[4]; // [rsp+780h] [rbp-948h] BYREF
  unsigned __int64 v220[4]; // [rsp+7A0h] [rbp-928h] BYREF
  unsigned __int64 v221[4]; // [rsp+7C0h] [rbp-908h] BYREF
  _BYTE v222[224]; // [rsp+7E0h] [rbp-8E8h] BYREF
  _BYTE v223[224]; // [rsp+8C0h] [rbp-808h] BYREF
  char v224[8]; // [rsp+9A0h] [rbp-728h] BYREF
  char v225; // [rsp+9A8h] [rbp-720h] BYREF
  char v226; // [rsp+BA0h] [rbp-528h] BYREF
  char v227[8]; // [rsp+BB0h] [rbp-518h] BYREF
  char v228; // [rsp+BB8h] [rbp-510h] BYREF
  char v229; // [rsp+DB0h] [rbp-318h] BYREF
  char v230[8]; // [rsp+DC0h] [rbp-308h] BYREF
  char v231; // [rsp+DC8h] [rbp-300h] BYREF
  char v232; // [rsp+FC0h] [rbp-108h] BYREF
  char v233[32]; // [rsp+FD0h] [rbp-F8h] BYREF
  char v234[16]; // [rsp+FF0h] [rbp-D8h] BYREF
  char v235[16]; // [rsp+1000h] [rbp-C8h] BYREF
  char v236[32]; // [rsp+1010h] [rbp-B8h] BYREF
  char v237[16]; // [rsp+1030h] [rbp-98h] BYREF
  char v238[16]; // [rsp+1040h] [rbp-88h] BYREF
  char v239[32]; // [rsp+1050h] [rbp-78h] BYREF
  char v240[16]; // [rsp+1070h] [rbp-58h] BYREF
  char v241[16]; // [rsp+1080h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10C8h] [rbp+0h]

  v168 = -2LL;
  v1 = this;
  v145 = this;
  v147 = 0LL;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"SubsystemShutdownTimeoutMillis",
              &v147) >= 0 )
    _InterlockedExchange64((volatile __int64 *)v1, v147);
  hKeyDest = 0LL;
  v131 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
              (const WCHAR *)L"ComponentManifestVersion",
              &v131) >= 0 )
  {
    v130 = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"%DiagtrackRegistryRoot%",
                (const WCHAR *)L"ComponentManifestVersion",
                &v130) < 0
      || v131 != v130 )
    {
      v2 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, L"%DiagtrackRegistryRoot%", 1);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          173LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v2);
    }
  }
  if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              &hKeyDest,
              0xF003Fu) < 0 )
  {
    v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%",
           &hKeyDest,
           0LL,
           cData[0],
           0);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        179LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
    std::wstring::wstring((char *)v196, L"%DiagtrackRegistryRoot%");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v196, 0LL);
    v4 = (const wchar_t *)v196;
    if ( v196[3] >= 8 )
      v4 = (const wchar_t *)v196[0];
    if ( _o__wcsicmp((const wchar_t *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack", v4) )
    {
      v5 = RegCopyTreeW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
             hKeyDest);
      if ( v5 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0xBA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)v5);
    }
    std::wstring::~wstring(v196);
  }
  v6 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\Scenarios",
         &hKeyDest,
         0LL,
         cData[0],
         0);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      190LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TraceManager",
         &hKeyDest,
         0LL,
         cData[0],
         0);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      191LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SettingsRequests",
         &hKeyDest,
         0LL,
         cData[0],
         0);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      192LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
         &hKeyDest,
         0LL,
         cData[0],
         0);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      193LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\FailFastCounters\"",
          &hKeyDest,
          0LL,
          cData[0],
          0);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      194LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\HeartBeats",
          &hKeyDest,
          0LL,
          cData[0],
          0);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      195LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\TestHooks",
          &hKeyDest,
          0LL,
          cData[0],
          0);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      196LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v14 = Microsoft::Diagnostics::Utils::Registry::CreateGuaranteedVolatileKey((__int64)retaddr, v13, &hKeyDest);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      197LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v14);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(
    &hMem,
    L"O:S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119D:(A;;GA;;;S-1-5-80-2620808479-2171380039-319135556"
     "2-2070425692-3097948119)(A;;GA;;;BA)(A;;GA;;;S-1-5-80-1523878533-411328482-2798077809-3098663872-2604013308)");
  v158.nLength = 24;
  v158.lpSecurityDescriptor = hMem;
  v158.bInheritHandle = 0;
  SecurityAttributes = v158;
  v15 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\LocalSettings",
          &hKeyDest,
          &SecurityAttributes,
          cData[0],
          0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      202LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v15);
  v16 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
          &hKeyDest,
          0LL,
          cData[0],
          0);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      205LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  std::wstring::wstring((char *)v190, L"%DiagtrackStorageRoot%");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v190, 0LL);
  std::wstring::wstring((char *)pwsz, L"%ProgramData%\\Microsoft\\Diagnosis");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pwsz, 0LL);
  v17 = v190;
  if ( v191 >= 8 )
    v17 = (LPCWSTR *)v190[0];
  v18 = pwsz;
  if ( v195 >= 8 )
    v18 = (LPCWSTR *)pwsz[0];
  if ( _o__wcsicmp((const wchar_t *)v18, (const wchar_t *)v17) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v19 = (const WCHAR *)pwsz;
      if ( v195 >= 8 )
        v19 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v237, v19);
      v20 = (const WCHAR *)v190;
      if ( v191 >= 8 )
        v20 = v190[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v238, v20);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF9EA, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)v236);
    }
    std::wstring::wstring((char *)v219, &word_1801BC754);
    Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
                  (WCHAR *)L"%DiagtrackStorageRoot%",
                  1,
                  (const WCHAR *)v219);
    if ( Directory < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        226LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)Directory);
    std::wstring::~wstring(v219);
    lambda_30e914c44084af9f067336dc148b3bf2_::operator()(
      v24,
      L"%SystemDrive%\\ProgramData\\Microsoft\\Diagnosis\\DownloadedSettings",
      L"%DiagtrackStorageRoot%\\DownloadedSettings",
      1);
    lambda_30e914c44084af9f067336dc148b3bf2_::operator()(
      v25,
      L"%SystemDrive%\\ProgramData\\Microsoft\\Diagnosis\\OfflineSettings",
      L"%DiagtrackStorageRoot%\\OfflineSettings",
      0);
    lambda_30e914c44084af9f067336dc148b3bf2_::operator()(
      v26,
      L"%SystemDrive%\\ProgramData\\Microsoft\\Diagnosis\\WindowsAnalytics",
      L"%DiagtrackStorageRoot%\\WindowsAnalytics",
      0);
  }
  std::wstring::wstring((char *)v220, &word_1801BC754);
  v27 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\DownloadedSettings",
          0,
          (const WCHAR *)v220);
  if ( v27 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      282LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v27);
  std::wstring::~wstring(v220);
  std::wstring::wstring((char *)v221, &word_1801BC754);
  v28 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\DownloadedScenarios",
          0,
          (const WCHAR *)v221);
  if ( v28 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      283LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v28);
  std::wstring::~wstring(v221);
  std::wstring::wstring((char *)v204, &word_1801BC754);
  v29 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\Sideload",
          0,
          (const WCHAR *)v204);
  if ( v29 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      284LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v29);
  std::wstring::~wstring(v204);
  std::wstring::wstring((char *)v205, &word_1801BC754);
  v30 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\SoftLanding",
          0,
          (const WCHAR *)v205);
  if ( v30 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      285LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v30);
  std::wstring::~wstring(v205);
  std::wstring::wstring((char *)v206, &word_1801BC754);
  v31 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\SoftLandingStage",
          0,
          (const WCHAR *)v206);
  if ( v31 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      286LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v31);
  std::wstring::~wstring(v206);
  std::wstring::wstring((char *)v207, &word_1801BC754);
  v32 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\LocalTraceStore\\",
          0,
          (const WCHAR *)v207);
  if ( v32 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      287LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v32);
  std::wstring::~wstring(v207);
  std::wstring::wstring((char *)v208, &word_1801BC754);
  v33 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\ETLLogs",
          0,
          (const WCHAR *)v208);
  if ( v33 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      288LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v33);
  std::wstring::~wstring(v208);
  std::wstring::wstring((char *)v209, &word_1801BC754);
  v34 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger",
          0,
          (const WCHAR *)v209);
  if ( v34 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      289LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v34);
  std::wstring::~wstring(v209);
  std::wstring::wstring((char *)v203, L"%DiagtrackStorageRoot%\\FeedbackHub");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v203, 0LL);
  v171 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v203, &v176);
  v35 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
  if ( v35 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      294LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v35);
  std::wstring::wstring((char *)v210, &word_1801BC754);
  v36 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\FeedbackHub",
          0,
          (const WCHAR *)v210);
  if ( v36 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      296LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v36);
  std::wstring::~wstring(v210);
  std::wstring::wstring((char *)v218, L"%DiagtrackStorageRoot%\\Temp");
  v172 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v218, &v177);
  v37 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
  if ( v37 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      300LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v37);
  std::wstring::wstring((char *)v211, L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v38 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
          (WCHAR *)L"%DiagtrackStorageRoot%\\Temp",
          0,
          (const WCHAR *)v211);
  if ( v38 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      301LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v38);
  std::wstring::~wstring(v211);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v181);
  memset(&VersionInformation, 0, 0x11CuLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( RtlGetVersion(&VersionInformation) < 0 )
  {
    std::operator<<<std::char_traits<char>>((__int64)v182, (__int64)"0.0.0");
  }
  else
  {
    v39 = std::ostream::operator<<(v182, VersionInformation.dwMajorVersion);
    v40 = std::operator<<<std::char_traits<char>>(v39, (__int64)".");
    v41 = std::ostream::operator<<(v40, VersionInformation.dwMinorVersion);
    v42 = std::operator<<<std::char_traits<char>>(v41, (__int64)".");
    std::ostream::operator<<(v42, VersionInformation.dwBuildNumber);
  }
  std::stringbuf::str(v183, &v197);
  *(_OWORD *)Buf2 = v197;
  v187 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v197) = 0;
  std::string::_Tidy_deallocate((__int64)&v197);
  std::wstring::wstring((char *)v192, L"%DiagtrackStorageRoot%\\osver.txt");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v192, 0LL);
  *(__m128i *)Size = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(Buf1[0]) = 0;
  v43 = (const WCHAR *)v192;
  if ( v193 >= 8 )
    v43 = (const WCHAR *)v192[0];
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(v43, 0, 0xFFFFFFFF, (__int64 **)Buf1) < 0 )
    goto LABEL_185;
  v44 = Buf2;
  if ( v187.m128i_i64[1] >= 0x10uLL )
    v44 = (void **)Buf2[0];
  v45 = Buf1;
  if ( Size[1] >= 0x10 )
    v45 = (void **)Buf1[0];
  if ( Size[0] == v187.m128i_i64[0] && !memcmp_0(v45, v44, Size[0]) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v46 = Buf2;
      if ( v187.m128i_i64[1] >= 0x10uLL )
        v46 = (void **)Buf2[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v240, (LPCSTR)v46);
      v47 = Buf1;
      if ( Size[1] >= 0x10 )
        v47 = (void **)Buf1[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v241, (LPCSTR)v47);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF828, v48, v49, 4u, (EVENT_DATA_DESCRIPTOR *)v239);
    }
  }
  else
  {
LABEL_185:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v52 = Buf2;
      if ( v51 >= 0x10 )
        v52 = v50;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v234, (LPCSTR)v52);
      v53 = Buf1;
      if ( Size[1] >= 0x10 )
        v53 = (void **)Buf1[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v235, (LPCSTR)v53);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF87B, v54, v55, 4u, (EVENT_DATA_DESCRIPTOR *)v233);
    }
    std::wstring::wstring(
      (char *)lpFileName,
      L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 0LL);
    v56 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v56 = lpFileName[0];
    if ( !DeleteFileW(v56) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x15C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v57);
    std::wstring::~wstring((unsigned __int64 *)lpFileName);
  }
  std::wstring::wstring((char *)v212, &word_1801BC754);
  v58 = Buf2;
  if ( v187.m128i_i64[1] >= 0x10uLL )
    v58 = (void **)Buf2[0];
  v59 = v192;
  if ( v193 >= 8 )
    v59 = (unsigned __int64 *)v192[0];
  v60 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v59, v58, v187.m128i_i64[0], v212);
  if ( v60 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      361LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v60);
  std::wstring::~wstring(v212);
  std::string::_Tidy_deallocate((__int64)Buf1);
  std::wstring::~wstring(v192);
  std::string::_Tidy_deallocate((__int64)Buf2);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v184);
  std::ios::~ios<char,std::char_traits<char>>(v184);
  v165 = 1;
  v166 = &Microsoft::Diagnostics::PdcNetworkActivation::PdcActivatorCallback;
  v167 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    (char *)v1 + 856,
    0LL);
  v62 = Pdcv2ActivationClientRegister(v61, &v165, (char *)v1 + 856);
  if ( v62 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x172,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v62,
      cData[0]);
  Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry();
  WinRtInitializeWrapper::WinRtInitializeWrapper((WinRtInitializeWrapper *)v129);
  v135 = (Microsoft::Diagnostics::UserManager *)operator new(0x1A8uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 99, Microsoft::Diagnostics::UserManager::UserManager(v135));
  v135 = (Microsoft::Diagnostics::UserManager *)operator new(0x470uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 73, Microsoft::Diagnostics::SettingsManager::SettingsManager(v135, 1));
  v63 = (Microsoft::Diagnostics::UserManager *)operator new(0x168uLL);
  v135 = v63;
  v64 = std::wstring::wstring(v180, Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatName);
  _InterlockedExchange64((volatile __int64 *)v1 + 90, Microsoft::Diagnostics::HeartBeat::HeartBeat(v63, v64, 63LL));
  v65 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)operator new(0x80uLL);
  v169 = Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(v65);
  _InterlockedExchange64((volatile __int64 *)v1 + 91, v169);
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x538uLL);
  _InterlockedExchange64(
    (volatile __int64 *)v1 + 95,
    Microsoft::Diagnostics::SystemStateManager::SystemStateManager(v126));
  v66 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,void>(&v152);
  v67 = *v66;
  *v66 = 0LL;
  _InterlockedExchange64((volatile __int64 *)v1 + 83, v67);
  if ( v152 )
    (**v152)(v152, 1LL);
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x558uLL);
  Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(v126);
  _InterlockedExchange64((volatile __int64 *)v1 + 102, (__int64)v126);
  std::wstring::wstring((char *)v214, L"DiagTrackAuthorization");
  std::wstring::wstring((char *)v213, L"%DiagtrackRegistryRoot%");
  v136 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (unsigned int)v223,
    (unsigned int)&v136,
    (unsigned int)v213,
    (unsigned int)v214,
    0);
  std::wstring::~wstring(v213);
  std::wstring::~wstring(v214);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v223);
  v69 = v68;
  LODWORD(v135) = v68;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v1, &v149, 1);
  Microsoft::Diagnostics::RingBufferEventStore::DeleteOldVersionsOfStorage();
  v128 = 0;
  v132 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"EventStoreSizeMb",
              &v132) < 0 )
    v70 = 0x2000000;
  else
    v70 = v132 << 20;
  v133 = v70;
  try
  {
    OneSettingsBoundedEventConfig = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                                      0x100000,
                                      0x200000u,
                                      L"MaxBytesPerBuffer");
    v138 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
             500,
             0x1F4u,
             L"MaxEventsPerCriticalBuffer");
    v139 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
             1000,
             0x3E8u,
             L"MaxEventsPerNormalBuffer");
    v71 = std::make_unique<Microsoft::Diagnostics::DefaultRingBufferEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long const &,unsigned long,unsigned long,unsigned long,void>(
            (__int64 *)&v153,
            *((_QWORD *)v1 + 90),
            (int)v190,
            (int *)&v133,
            &v139,
            &v138,
            &OneSettingsBoundedEventConfig);
    v72 = *v71;
    *v71 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v1 + 82, v72);
    v73 = v153;
    if ( v153 )
      (**(void (__fastcall ***)(wil *, __int64))v153)(v153, 1LL);
  }
  catch ( ... )
  {
    v119 = wil::ResultFromCaughtException(v73);
    v128 = v119;
    v201 = 0LL;
    v202 = 7LL;
    v200[0] = 0;
    std::wstring::operator=((char *)v200, (unsigned __int64 *)v190);
    Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(
      (Microsoft::Diagnostics::WERLoggerBase *)v200,
      v119);
    std::wstring::wstring((char *)v215, L"*.rbs");
    Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)v190, (__int64)v215);
    std::wstring::~wstring(v215);
    v146 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
             0x100000,
             0x200000u,
             L"MaxBytesPerBuffer");
    v140 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
             500,
             0x1F4u,
             L"MaxEventsPerCriticalBuffer");
    v141 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
             1000,
             0x3E8u,
             L"MaxEventsPerNormalBuffer");
    v120 = v145;
    v121 = std::make_unique<Microsoft::Diagnostics::DefaultRingBufferEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long const &,unsigned long,unsigned long,unsigned long,void>(
             (__int64 *)&v154,
             *((_QWORD *)v145 + 90),
             (unsigned int)&v123 + 1184,
             (int *)&v133,
             &v141,
             &v140,
             &v146);
    v122 = *v121;
    *v121 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v120 + 82, v122);
    if ( v154 )
      (**v154)(v154, 1LL);
    std::wstring::_Tidy_deallocate((__int64)v200);
    v69 = (int)v135;
    v1 = v145;
  }
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x68uLL);
  _InterlockedExchange64(
    (volatile __int64 *)v1 + 86,
    Microsoft::Diagnostics::ScenarioCounterStorage::ScenarioCounterStorage((PHKEY)v126));
  v74 = (Microsoft::Diagnostics::LatencyData *)operator new(0x88uLL);
  v170 = Microsoft::Diagnostics::LatencyData::LatencyData(v74);
  _InterlockedExchange64((volatile __int64 *)v1 + 92, v170);
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x340uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 96, Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer(v126, v75));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x480uLL);
  _InterlockedExchange64(
    (volatile __int64 *)v1 + 97,
    Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x6F0uLL);
  _InterlockedExchange64(
    (volatile __int64 *)v1 + 88,
    (__int64)Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x1A90uLL);
  _InterlockedExchange64(
    (volatile __int64 *)v1 + 89,
    (__int64)Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer(v126));
  v76 = std::make_unique<Microsoft::Diagnostics::SchemaRequestManager,,void>(&v155);
  v78 = (__int64)*v76;
  *v76 = 0LL;
  _InterlockedExchange64((volatile __int64 *)v1 + 101, v78);
  if ( v155 )
    Microsoft::Diagnostics::SchemaRequestManager::`scalar deleting destructor'(v155);
  if ( v128 < 0 )
  {
    LOBYTE(pData) = 0;
    LOBYTE(cData[0]) = 0;
    LOBYTE(v77) = 1;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v224,
      L"LifetimeManager_StorageCreationFailed_0",
      0x800000000000LL,
      v77,
      cData[0],
      (_DWORD)pData);
    *(_QWORD *)v159 = L"ErrorCode";
    v160 = 9LL;
    JsonBuilder::AddValue(
      (unsigned int)&v225,
      (unsigned int)&v178,
      0,
      (unsigned int)&v226,
      (__int64)v159,
      247,
      4,
      (__int64)&v128);
    v79 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v224,
            1);
    if ( v79 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        477LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v79);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v224);
  }
  v134 = 0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%",
            (const WCHAR *)L"DiagTrackStatus",
            &v134);
  v143 = Dword;
  v83 = v134;
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
    McTemplateU0q(v81, v80, v134);
  if ( Dword < 0 )
  {
    if ( Dword == -2147024894 )
      goto LABEL_141;
    LOBYTE(pData) = 0;
    LOBYTE(cData[0]) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v230,
      L"LifetimeManager_FailedToQueryStatus_0",
      0x400000000000LL,
      0LL,
      cData[0],
      (_DWORD)pData);
    *(_QWORD *)v163 = L"ErrorCode";
    v164 = 9LL;
    JsonBuilder::AddValue(
      (unsigned int)&v231,
      (unsigned int)&v175,
      0,
      (unsigned int)&v232,
      (__int64)v163,
      247,
      4,
      (__int64)&v143);
    v86 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v230,
            1);
    if ( v86 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        502LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v86);
    v85 = (Microsoft::Diagnostics::AsimovSyntheticEvent *)v230;
  }
  else
  {
    if ( !v83 )
      goto LABEL_141;
    LOBYTE(pData) = 0;
    LOBYTE(cData[0]) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v227,
      L"LifetimeManager_FailedToShutdownCorrectly_0",
      0x400000000000LL,
      0LL,
      cData[0],
      (_DWORD)pData);
    v142 = v83;
    *(_QWORD *)v161 = L"StatusCode";
    v162 = 10LL;
    JsonBuilder::AddValue(
      (unsigned int)&v228,
      (unsigned int)&v179,
      0,
      (unsigned int)&v229,
      (__int64)v161,
      246,
      4,
      (__int64)&v142);
    v84 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v227,
            1);
    if ( v84 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        494LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v84);
    v85 = (Microsoft::Diagnostics::AsimovSyntheticEvent *)v227;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v85);
LABEL_141:
  LOBYTE(v81) = 1;
  Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(v81);
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x130uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 84, Microsoft::Diagnostics::EscalationEngine::EscalationEngine(v126));
  v87 = (char *)operator new(0x70uLL);
  v126 = (Microsoft::Diagnostics::OsEvents *)v87;
  *(_QWORD *)v87 = &Microsoft::Diagnostics::ScenarioStorageXmlFile::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v87 + 8));
  v145 = (Microsoft::Diagnostics::LifetimeManager *)(v87 + 88);
  *((_QWORD *)v87 + 11) = 0LL;
  *((_QWORD *)v87 + 12) = 0LL;
  *((_QWORD *)v87 + 11) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(v88);
  v87[104] = 0;
  _InterlockedExchange64((volatile __int64 *)v1 + 94, (__int64)v87);
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x220uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 93, Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x450uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 76, Microsoft::Diagnostics::ScenarioManager::ScenarioManager(v126));
  if ( *((_BYTE *)v1 + 871) )
    *(_BYTE *)(*((_QWORD *)v1 + 76) + 672LL) = 1;
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x40uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 80, (__int64)Microsoft::Diagnostics::OsEvents::OsEvents(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x130uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 74, Microsoft::Diagnostics::MatchEngine::MatchEngine(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x3A8uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 78, Microsoft::Diagnostics::TriggerListener::TriggerListener(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x130uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 85, Microsoft::Diagnostics::TraceManager::TraceManager(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x150uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 87, Microsoft::Diagnostics::MetadataEngine::MetadataEngine(v126, 0));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x318uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 106, Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x10uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 100, Microsoft::Diagnostics::TenantManager::TenantManager(v126));
  v126 = (Microsoft::Diagnostics::OsEvents *)operator new(0x368uLL);
  _InterlockedExchange64((volatile __int64 *)v1 + 98, Microsoft::Diagnostics::UtcApiManager::UtcApiManager(v126));
  if ( v69 != *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v1, &v150, 0)
    && (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v1, &v151, 0) & 8) == 0
    && (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v1, &v157, 0) & 0x400) == 0
    && (v69 & 4) != 0 )
  {
    Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange(v1);
  }
  std::wstring::wstring((char *)v217, L"DoNotAcceptAgents");
  std::wstring::wstring((char *)v216, L"%DiagtrackRegistryRoot%");
  v144 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (unsigned int)v222,
    (unsigned int)&v144,
    (unsigned int)v216,
    (unsigned int)v217,
    0);
  std::wstring::~wstring(v216);
  std::wstring::~wstring(v217);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v222);
  if ( v89 != 1 )
  {
    v90 = std::make_unique<Microsoft::Diagnostics::AgentManager,,void>(&v156);
    v91 = *v90;
    *v90 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v1 + 103, v91);
    if ( v156 )
      (**v156)(v156, 1LL);
  }
  Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(*((Microsoft::Diagnostics::AsimovUploadQueue **)v1 + 88));
  Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState(*((Microsoft::Diagnostics::SystemStateManager **)v1
                                                                       + 95));
  Thread = CreateThread(
             0LL,
             0xB000uLL,
             Microsoft::Diagnostics::MatchEngine::StartMatchEngine,
             *((LPVOID *)v1 + 74),
             0,
             0LL);
  if ( !Thread )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x22B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v93);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)v1 + 75,
    Thread);
  started = Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(*((_QWORD *)v1 + 78), v174);
  if ( (Microsoft::Diagnostics::LifetimeManager *)((char *)v1 + 896) != (Microsoft::Diagnostics::LifetimeManager *)started )
  {
    std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((__int64)v1 + 896);
    LOBYTE(v95) = 0;
    std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Move_from(
      (char *)v1 + 896,
      started,
      v95);
  }
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((__int64)v174);
  v96 = CreateThread(0LL, 0x8000uLL, Microsoft::Diagnostics::TriggerListener::StartThread, *((LPVOID *)v1 + 78), 0, 0LL);
  if ( !v96 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x22E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v97);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)v1 + 79,
    v96);
  v98 = CreateThread(
          0LL,
          0xC000uLL,
          Microsoft::Diagnostics::ScenarioManager::StaticRuleUpdateThreadProc,
          *((LPVOID *)v1 + 76),
          0,
          0LL);
  if ( !v98 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x230,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v99);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)v1 + 77,
    v98);
  v101 = Microsoft::Diagnostics::UtcApiManager::StartRpcServer(v100);
  v102 = retaddr;
  if ( v101 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      563LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v101);
  v103 = Microsoft::Diagnostics::UtcApiManager::RegisterInterface(
           v102,
           L"O:S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119D:(A;;GA;;;S-1-5-80-2620808479-2171380039-31"
            "91355562-2070425692-3097948119)(A;;GA;;;BA)(A;;GA;;;IU)(A;;GR;;;AC)",
           &unk_1801B4590);
  v104 = retaddr;
  if ( v103 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      564LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v103);
  v105 = Microsoft::Diagnostics::UtcApiManager::RegisterInterface(
           v104,
           L"O:S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119D:(A;;GA;;;WD)",
           &unk_1801B45F0);
  v106 = retaddr;
  if ( v105 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      565LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v105);
  v107 = Microsoft::Diagnostics::UtcApiManager::RegisterInterface(
           v106,
           L"O:S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119D:(A;;GA;;;S-1-5-80-2620808479-2171380039-31"
            "91355562-2070425692-3097948119)(A;;GA;;;BA)(A;;GA;;;S-1-5-80-1523878533-411328482-2798077809-3098663872-2604"
            "013308)(A;;GA;;;IU)(A;;GR;;;AC)",
           &unk_1801B4650);
  if ( v107 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      566LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v107);
  Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread(
    *((Microsoft::Diagnostics::UtcWatchdog **)v1 + 106),
    "MatchEngine",
    *((void **)v1 + 75));
  Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread(
    *((Microsoft::Diagnostics::UtcWatchdog **)v1 + 106),
    "TriggerListener",
    *((void **)v1 + 79));
  Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread(
    *((Microsoft::Diagnostics::UtcWatchdog **)v1 + 106),
    "ScenarioManager",
    *((void **)v1 + 77));
  v108 = *((_QWORD *)v1 + 112);
  v109 = *((_QWORD *)v1 + 113);
  while ( 1 )
  {
    v110 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)v1 + 106);
    if ( v108 == v109 )
      break;
    Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread(v110, *(const char **)v108, *(void **)(v108 + 8));
    v108 += 16LL;
  }
  Microsoft::Diagnostics::UtcWatchdog::StartTimer(v110);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v222,
    v111,
    v112,
    v113);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v223,
    v114,
    v115,
    v116);
  RoUninitialize(v117);
  std::wstring::~wstring(v218);
  std::wstring::~wstring(v203);
  std::wstring::~wstring((unsigned __int64 *)pwsz);
  std::wstring::~wstring((unsigned __int64 *)v190);
  if ( hMem )
    LocalFree(hMem);
  if ( hKeyDest )
    RegCloseKey(hKeyDest);
  return 0LL;
}
