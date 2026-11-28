/*
 * XREFs of ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000E7F0 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180014E40 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@23@PEAVWideStringStream@23@V45@_N@Z @ 0x180017650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A88 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NAEBV-$basic_string.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18003F0C4 (--0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_st.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180042054 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180047864 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18004F820 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053050 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18005341C (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     ?SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800535F4 (-SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?WaitForBackoffTimeoutOrPreemption@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18005A790 (-WaitForBackoffTimeoutOrPreemption@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800655EC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@@Z @ 0x18006E450 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ?create@?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800733E0 (-create@-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_pol.c)
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800749B4 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x1800772A4 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryIn.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@@Z @ 0x180078E44 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18007BBF4 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C59C (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z @ 0x180095D54 (-AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@PEBQEAXK@Z @ 0x180095E10 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180097010 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180098F70 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InitializeEventBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18009923C (-InitializeEventBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800993C4 (-InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180099B34 (-RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009F460 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1E54 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4@Z @ 0x1800A399C (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1800A399C.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ABE58 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z @ 0x1800AD7EC (--0IoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800ADF10 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7540 (--0RegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C06D8 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1800D735C (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1800D81F4 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_1800D81F4.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D82F0 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800DC1FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DD388 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0FileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800F9530 (--0FileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     ?FillBuffer@FileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F9748 (-FillBuffer@FileLineTracker@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x1801026F0 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x18011F80C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartListenerThread@ETWConsumer@Diagnostics@Microsoft@@UEAA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x180127150 (-StartListenerThread@ETWConsumer@Diagnostics@Microsoft@@UEAA-AU-$pair@PEBDV-$unique_any_t@V-$uni.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18012C778 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180130330 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180130AC8 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x180130ED8 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18015BFFC (-FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801641F8 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@@Z @ 0x18016CD48 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@DU-$char_tra.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x180181910 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@6@@Z @ 0x18018314C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@PEAUIGetDefaultSignInAccountResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@6@@Z @ 0x1801844B4 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccount@Credentials@Security@6@@Z @ 0x180184878 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccountProvider@Credentials@Security@6@@Z @ 0x180184C3C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18019F73C (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringS.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801A9B04 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18002D884 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, (__int64)a4, v4, retaddr, 0);
}
