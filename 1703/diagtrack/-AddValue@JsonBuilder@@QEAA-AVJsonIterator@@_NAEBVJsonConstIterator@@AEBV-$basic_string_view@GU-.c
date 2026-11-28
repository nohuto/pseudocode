/*
 * XREFs of ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240
 * Callers:
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180003CD4 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogMonitor@CSentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180005A10 (-LogMonitor@CSentinelMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VCAsimovSyntheticEvent@D.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180006DDC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000727C (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800092C8 (-InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6F0 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000D844 (-VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000EB44 (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@PEAUIGetDefaultSignInAccountResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@6@PEAK@Z @ 0x180015DE4 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebAccountProvider@Credentials@Security@6@PEAK@Z @ 0x18001613C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@6@PEAK@Z @ 0x180016B20 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@PEAU1234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@56@PEAK@Z @ 0x180016E68 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebAccount@Credentials@Security@6@PEAK@Z @ 0x180017158 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D2F8 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003141C (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogMonitor@CEventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180032450 (-LogMonitor@CEventMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VCAsimovSyntheticEvent@Diag.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003A0C0 (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x18003E750 (-PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityTyp.c)
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@@Z @ 0x18003EA10 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 *     ?FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003F3D4 (-FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 *     ?FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4SettingState@PrivacySettings@CreativeFramework@@@Z @ 0x18003F520 (-FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180041340 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180042424 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z @ 0x18004292C (-LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180045A54 (-StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180047470 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG1@Z @ 0x180047700 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?AddValue@?$JsonImplementType@PEAG@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z @ 0x18004CF08 (-AddValue@-$JsonImplementType@PEAG@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@.c)
 *     ??$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x18004DDA4 (--$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ??$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBI@Z @ 0x18004DE14 (--$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E330 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18004EA04 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18004EA74 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EAE4 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004EB54 (-AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180050220 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180050380 (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180050880 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180053128 (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     ?JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBU_SID@@@Z @ 0x1800531C4 (-JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_tr.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1800532A0 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 *     ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005AE08 (-GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 *     _lambda_0d925b80f6beb9ae49fe019560c57285_::operator() @ 0x18005B240 (_lambda_0d925b80f6beb9ae49fe019560c57285_--operator().c)
 *     ?IsThrottleNeededAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800664C0 (-IsThrottleNeededAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@6@@Z @ 0x180066824 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18006C360 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006EDEC (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnRealTimeEventAdd@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x180070CA0 (-OnRealTimeEventAdd@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180073A48 (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@PEAK@Z @ 0x180074138 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     _lambda_dff36f6f139646655adc8e0e84744cb0_::operator() @ 0x180076FF0 (_lambda_dff36f6f139646655adc8e0e84744cb0_--operator().c)
 *     ?Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180082B40 (-Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 *     ?Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800858E0 (-Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 *     ?Execute@CGetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087960 (-Execute@CGetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 *     _Microsoft::Diagnostics::CTriggerListener::StartConsumerThreads_::_1_::catch$19 @ 0x18008D5C7 (_Microsoft--Diagnostics--CTriggerListener--StartConsumerThreads_--_1_--catch$19.c)
 *     ??$push_back@PEBG$$A6A?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x1800C8A08 (--$push_back@PEBG$$A6A-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV-$basic_str.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800C8A5C (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ??$AddPartCField@K@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x1800C9724 (--$AddPartCField@K@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-.c)
 *     ??$AddPartCField@J@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x1800C9760 (--$AddPartCField@J@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-.c)
 *     wil::details::ScopeExitFn__lambda_36a485451e8d24b94040fcde8aaf5dce___::_ScopeExitFn__lambda_36a485451e8d24b94040fcde8aaf5dce___ @ 0x1800CC0C4 (wil--details--ScopeExitFn__lambda_36a485451e8d24b94040fcde8aaf5dce___--_ScopeExitFn__lambda_36a4.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x1800D5540 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioIns.c)
 *     _lambda_7f98686bfcd2b6640c796aa071af5b1b_::operator() @ 0x1800DE340 (_lambda_7f98686bfcd2b6640c796aa071af5b1b_--operator().c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E03D8 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1800E599C (-UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_I.c)
 *     _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[13]_ @ 0x1800E8560 (_lambda_39d41d1f16c470c54086452815fbe975_--operator()_JsonIterator_Microsoft--Diagnostics--Regis.c)
 *     _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x1800E87EC (_lambda_39d41d1f16c470c54086452815fbe975_--operator()_JsonIterator_Microsoft--Diagn_ea_1800E87EC.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@PEAK@Z @ 0x1800E8B20 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     _lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee_::operator() @ 0x1800EC5AC (_lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee_--operator().c)
 *     _lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_::operator() @ 0x1800EC770 (_lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_--operator().c)
 *     ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800EF9E0 (-HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string@GU-$char_tra.c)
 *     ?SerializeSettings@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800F1758 (-SerializeSettings@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F4A18 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     _lambda_911407cdf369f07f89bc79ae803c622f_::operator() @ 0x1800FFDB4 (_lambda_911407cdf369f07f89bc79ae803c622f_--operator().c)
 *     ?LogConnectionTerminatedSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x180100A74 (-LogConnectionTerminatedSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x180100C04 (-LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x18010C43C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x18010E12C (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JA.c)
 *     ?SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010E628 (-SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     _Microsoft::Diagnostics::CScenarioInst::ApplyTrigger_::_1_::catch$138 @ 0x180113EC0 (_Microsoft--Diagnostics--CScenarioInst--ApplyTrigger_--_1_--catch$138.c)
 *     ?ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011426C (-ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char.c)
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011790C (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180119F18 (-IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenar.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x18011B254 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCSc.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVCParsingErrorInfo@23@@Z @ 0x18011F1D0 (-InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@AEBV-$basi.c)
 *     ?InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@PEBGPEAVCParsingErrorInfo@23@@Z @ 0x18011F3B0 (-InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@PEBGPEAVCP.c)
 *     ?ParseScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801206E8 (-ParseScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsi.c)
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180120C30 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     ?EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180125040 (-EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV-$basic_string@GU-$char_t.c)
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18012F420 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012F640 (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1801307A0 (-Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x180133848 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147694 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147A28 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_ab191325f32e8b972ce17f6e0f2fe47f_::operator() @ 0x1801489D4 (_lambda_ab191325f32e8b972ce17f6e0f2fe47f_--operator().c)
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x180149880 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014A120 (-StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StopSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014A6C0 (-StopSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x18014AA98 (-TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z.c)
 *     ?StartSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014C4A0 (-StartSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StopSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014CC80 (-StopSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014EEA0 (-StartSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StopSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F440 (-StopSlotTrace@CMiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     _lambda_21d35567c0cb44e096e17912b14e7bd4_::operator() @ 0x1801517E0 (_lambda_21d35567c0cb44e096e17912b14e7bd4_--operator().c)
 *     _lambda_5ec2adf4a2a51887045ed42f789bc987_::operator() @ 0x18015195C (_lambda_5ec2adf4a2a51887045ed42f789bc987_--operator().c)
 *     _lambda_72a3258698e085e5ed7d0aa336fc2e1e_::operator() @ 0x180151A9C (_lambda_72a3258698e085e5ed7d0aa336fc2e1e_--operator().c)
 *     _lambda_0c5f19bc4e64e9a4201194bddb597573_::operator() @ 0x180153FF0 (_lambda_0c5f19bc4e64e9a4201194bddb597573_--operator().c)
 *     ?CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x180154D54 (-CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z.c)
 *     ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x180156170 (-StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z.c)
 *     ?SetEventCorrelationVector@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180156F28 (-SetEventCorrelationVector@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18015B9E0 (-SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?InitializeJsonState@CTimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015DC2C (-InitializeJsonState@CTimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18016B9F8 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18016BBC0 (-OnBeginEvent@JsonEventReaderBase@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_stri.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18016C720 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017E634 (-DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAV.c)
 *     ?DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017F404 (-DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18004CED8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18007860E (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

_OWORD *__fastcall JsonBuilder::AddValue(
        void **a1,
        _OWORD *a2,
        char a3,
        __int64 a4,
        char **a5,
        unsigned int a6,
        unsigned int a7,
        char *Src)
{
  char *v11; // r13
  unsigned int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // rsi
  size_t v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rdi
  char *v18; // rdx
  char *v19; // r12
  char *v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rdx
  _DWORD *v23; // r8
  unsigned int v24; // ecx
  _DWORD *v25; // rcx
  _OWORD *result; // rax
  _DWORD *v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  _DWORD *v30; // rax
  _DWORD *v31; // rcx
  unsigned int v32; // edi
  _DWORD *v33; // rax
  unsigned int NewCapacity; // edi
  unsigned int v35; // [rsp+20h] [rbp-58h]
  __int128 v36; // [rsp+28h] [rbp-50h]
  __int64 v37; // [rsp+28h] [rbp-50h]
  unsigned int v38; // [rsp+80h] [rbp+8h]
  unsigned int v40; // [rsp+98h] [rbp+20h]

  if ( *(void ***)a4 != a1 )
    __int2c();
  if ( !*((_DWORD *)a1 + 2) )
  {
    if ( *((_DWORD *)a1 + 3) < 5u )
    {
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u);
      *a1 = JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * NewCapacity);
      *((_DWORD *)a1 + 3) = NewCapacity;
    }
    *((_DWORD *)a1 + 2) = 5;
    v30 = *a1;
    v30[1] &= 0xFF000000;
    *((_BYTE *)v30 + 7) = -1;
    *v30 = 0;
    v30[2] = 3;
    v31 = *a1;
    LODWORD(v30) = *(_DWORD *)*a1;
    v31[4] &= 0xFF000000;
    *((_BYTE *)v31 + 19) = -3;
    v31[3] = (_DWORD)v30;
    *v31 = 3;
  }
  v11 = (char *)*a1;
  if ( *((_BYTE *)*a1 + 4 * *(unsigned int *)(a4 + 8) + 7) < 0xFEu )
    __int2c();
  v12 = a7;
  if ( (unsigned __int64)a5[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a7 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v13 = *((unsigned int *)a5 + 2);
  v14 = *((unsigned int *)a1 + 2);
  if ( a6 >= 0xFE )
    v12 = 8;
  v15 = 2 * v13;
  v38 = *((_DWORD *)a5 + 2);
  v37 = 2 * v13;
  v16 = v14 + ((unsigned __int64)(2 * v13 + 15) >> 2) + (((unsigned __int64)v12 + 3) >> 2);
  v40 = v14 + ((unsigned __int64)(2 * v13 + 15) >> 2);
  v35 = v16;
  if ( v16 <= (unsigned int)v14 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)a1 + 3) < v16 )
  {
    v32 = JsonInternal::PodVectorBase::GetNewCapacity(v16);
    v33 = JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * v32);
    LODWORD(v13) = v38;
    v15 = v37;
    *a1 = v33;
    v16 = v35;
    *((_DWORD *)a1 + 3) = v32;
  }
  *((_DWORD *)a1 + 2) = v16;
  v17 = (__int64)*a1 + 4 * v14;
  *(_DWORD *)(v17 + 4) &= 0xFF000000;
  *(_DWORD *)(v17 + 4) |= v13 & 0xFFFFFF;
  *(_BYTE *)(v17 + 7) = a6;
  *(_DWORD *)v17 = 0;
  v18 = *a5;
  v19 = (char *)*a1;
  if ( v11 != *a1 && v11 < v18 && v18 < &v11[4 * v14] )
    v18 += v19 - v11;
  memcpy_0((void *)(v17 + 12), v18, v15);
  if ( a6 >= 0xFE )
  {
    *(_DWORD *)(v17 + 8) = v40;
    v27 = *a1;
    v28 = (__int64)*a1 + 4 * v40;
    v29 = *(_DWORD *)*a1;
    *(_DWORD *)(v28 + 4) &= 0xFF000000;
    *(_BYTE *)(v28 + 7) = -3;
    *(_DWORD *)v28 = v29;
    *v27 = v40;
    goto LABEL_23;
  }
  v20 = Src;
  *(_DWORD *)(v17 + 8) = v12;
  if ( !Src )
  {
LABEL_23:
    v21 = 4 * v14;
    goto LABEL_18;
  }
  v21 = 4 * v14;
  if ( v11 != v19 && v11 < Src && Src < &v11[4 * v14] )
    v20 = &Src[v19 - v11];
  memcpy_0((char *)*a1 + 4 * v40, v20, v12);
LABEL_18:
  v22 = *(unsigned int *)(a4 + 8);
  v23 = *a1;
  if ( a3 )
  {
    v24 = v22 + ((2 * (unsigned __int64)(v23[v22 + 1] & 0xFFFFFF) + 15) >> 2);
    if ( v24 != v23[v22 + 2] )
      goto LABEL_21;
  }
  else
  {
    v24 = v23[v22 + 2];
  }
  v23[v22 + 2] = v14;
LABEL_21:
  DWORD2(v36) = v14;
  *(_QWORD *)&v36 = a1;
  v25 = (char *)*a1 + 4 * v24;
  *(_DWORD *)((char *)*a1 + v21) = *v25;
  result = a2;
  *v25 = v14;
  *a2 = v36;
  return result;
}
