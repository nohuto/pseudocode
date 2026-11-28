/*
 * XREFs of ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90
 * Callers:
 *     ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800020CC (-FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000C1B8 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddPermanentThread@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z @ 0x18000D680 (-AddPermanentThread@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z.c)
 *     ?StartTimer@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000D75C (-StartTimer@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015754 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@PEAUIGetDefaultSignInAccountResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@6@PEAK@Z @ 0x180015DE4 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebAccountProvider@Credentials@Security@6@PEAK@Z @ 0x18001613C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@6@PEAK@Z @ 0x180016B20 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@PEAU1234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@56@PEAK@Z @ 0x180016E68 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebAccount@Credentials@Security@6@PEAK@Z @ 0x180017158 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x180019248 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     ?SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001A624 (-SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A8B0 (--0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001F834 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800254CC (-ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025570 (-ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025614 (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180026AF4 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180028CC0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18002928C (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029C64 (-TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039904 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartListenerThread@CETWConsumer@Diagnostics@Microsoft@@UEAA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x180041740 (-StartListenerThread@CETWConsumer@Diagnostics@Microsoft@@UEAA-AU-$pair@PEBDV-$unique_any_t@V-$un.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18005702C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800570FC (-RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18005733C (-InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180057444 (-InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0?$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAA@PEBG0@Z @ 0x1800590AC (--0-$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAA@PEBG0@Z.c)
 *     ??0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059CB0 (--0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180059DFC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180059F1C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B664 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@.c)
 *     ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064 (--0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068048 (--0CRegistryBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800727EC (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@PEAK@Z @ 0x180074138 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007E8F4 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?Execute@CDelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085020 (-Execute@CDelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@PEAK@Z @ 0x1800E8B20 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x1800ECEDC (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryI.c)
 *     ?EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800F73AC (-EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@.c)
 *     ??0CAgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FF994 (--0CAgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAgent@Diagnostics@Microsoft@@QEAA@XZ @ 0x180101E78 (--0CAgent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CIoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z @ 0x1801035B8 (--0CIoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z.c)
 *     ?Initialize@CAgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x180103CD0 (-Initialize@CAgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x18013279C (--0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     ?FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801329A8 (-FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSatisfied@CServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013ED40 (-IsSatisfied@CServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ??0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180159668 (--0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BuildInheritHandleAttributeList@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBA?AUAttributeListAndMemory@123@PEBQEAXK@Z @ 0x18017E460 (-BuildInheritHandleAttributeList@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBA-AUAttribut.c)
 *     ?LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18018E94C (-LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStri.c)
 *     ?WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1801973D8 (-WriteFileInfoMatchingQuery@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800CD1B4 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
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
