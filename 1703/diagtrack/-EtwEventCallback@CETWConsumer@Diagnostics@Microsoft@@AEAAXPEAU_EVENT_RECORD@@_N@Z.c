/*
 * XREFs of ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800695E0 (-StaticRealTimeEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800696D0 (-StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?load@?$_Atomic_base@UBitTimePair64@@$07@std@@QEBA?AUBitTimePair64@@W4memory_order@2@@Z @ 0x18000CC00 (-load@-$_Atomic_base@UBitTimePair64@@$07@std@@QEBA-AUBitTimePair64@@W4memory_order@2@@Z.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800130E4 (--$_Insert@AEAU-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$_List_un.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180013290 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uh.c)
 *     ?_Erase_bucket@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x18001331C (-_Erase_bucket@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_.c)
 *     ?ClearSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B108 (-ClearSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001B13C (-GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B734 (-UpdateRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B788 (-UpdateOneSettingsValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_Atomic_compare_exchange_strong_1@std@@YAHPECEPEAEEW4memory_order@1@2@Z @ 0x18001BED4 (-_Atomic_compare_exchange_strong_1@std@@YAHPECEPEAEEW4memory_order@1@2@Z.c)
 *     ??$emplace_back@AEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x18001F680 (--$emplace_back@AEBV-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 *     ??_G?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18001F7A4 (--_G-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7C4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetCategories@CETWTriggerInst@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180025DA0 (-GetCategories@CETWTriggerInst@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180025DC0 (-GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ?GetNamespace@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180025DD0 (-GetNamespace@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?GetShortName@CETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180025E00 (-GetShortName@CETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180026070 (-RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_R.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x180027B0C (--$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecur.c)
 *     ??$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180028EC0 (--$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCETWTriggerIn.c)
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180029078 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800291B8 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18002960C (-_Growmap@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180030F00 (-GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@V-$basic_strin.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180034C8C (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180036D7C (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_G.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180037020 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800375E4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4EventMonitorCounter@@K@Z @ 0x180037858 (-IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?GetSerialNumbers@CEventMonitorManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK1@Z @ 0x180037F28 (-GetSerialNumbers@CEventMonitorManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180039840 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180040230 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x180040BD0 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180040CC0 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041130 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800412E0 (-GetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180041330 (-IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180042790 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTriggerIns.c)
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800428D8 (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 *     ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z @ 0x18004292C (-LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z.c)
 *     ?ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x180042A6C (-ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180046240 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180046584 (-find_last_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18004D910 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x180051D0C (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1800530C4 (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180056990 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800668F0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800669C4 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180066AD4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x180066CE8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ??$_Buynode@AEBU_GUID@@H@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBU_GUID@@$$QEAH@Z @ 0x1800670A0 (--$_Buynode@AEBU_GUID@@H@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$.c)
 *     ?Query@CBuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180067DA0 (-Query@CBuildStringMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18006918C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_List_buy@U-.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x180069370 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     wmemcmp @ 0x1800695B0 (wmemcmp.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180069628 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?GetGuidHash@String@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180069DC4 (-GetGuidHash@String@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAH@Z @ 0x18006A6EC (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YA-AU-$pair@V-.c)
 *     ?_Atomic_store_8@std@@YAXPEC_K_KW4memory_order@1@@Z @ 0x180070628 (-_Atomic_store_8@std@@YAXPEC_K_KW4memory_order@1@@Z.c)
 *     ??$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@VCETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVCETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800760EC (--$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@VCETWTriggerDef@23@@std@@YA-AV-$shared_pt.c)
 *     ?ConvertTo@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA_NAEBVJsonValue@@AEAV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180076C48 (-ConvertTo@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA_NAEBVJsonV.c)
 *     ?_Xbad_alloc@std@@YAXXZ_0 @ 0x180078608 (-_Xbad_alloc@std@@YAXXZ_0.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18007860E (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C9AB8 (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2404 (-IncreaseCriticalDataThrottleDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D251C (-IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2614 (-IncreaseFullTriggerBufferDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HasRequestForEventName@CSchemaRequestManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D9C98 (-HasRequestForEventName@CSchemaRequestManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU.c)
 *     ?RemoveRequestedEvents@CSchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800D9D4C (-RemoveRequestedEvents@CSchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-.c)
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DEDD8 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??4?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EC344 (--4-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VCAsimovSyntheti.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ED768 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F14D4 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?Add@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTriggerEventData@CBlackBox@23@@Z @ 0x1800F2DDC (-Add@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@Q.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0M@$$CBG_J@std@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0M@$$CBG$$QEA_J@Z @ 0x1801536FC (--$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0M@$$CBG_J@std@@YA-AV-$unique_p.c)
 *     ??$make_unique@VCEventSignatureBuilder@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VCEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180153798 (--$make_unique@VCEventSignatureBuilder@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCEvent.c)
 *     ??4?$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VCEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180153FA8 (--4-$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U-$default_delete@VCEventSignatur.c)
 *     ??_GCEventSignatureBuilder@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180154214 (--_GCEventSignatureBuilder@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801542D4 (-AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_.c)
 *     ?CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x180154D54 (-CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z.c)
 *     ?FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVCEventSignatureBuilder@23@AEBVCETWTriggerInst@23@K@Z @ 0x1801552DC (-FinalizeSignature@CETWConsumer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x18015567C (-IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDe.c)
 *     ?ResolveIKeyStorageBufferType@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVCETWTriggerInst@23@@Z @ 0x180155864 (-ResolveIKeyStorageBufferType@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAVCETWTriggerInst@23@@Z.c)
 *     ?SetEventCorrelationVector@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180156F28 (-SetEventCorrelationVector@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z @ 0x1801586AC (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18016C440 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=38
void __fastcall Microsoft::Diagnostics::CETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::CETWConsumer *this,
        struct _EVENT_RECORD *a2,
        unsigned __int8 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // r13
  int EventInformation; // eax
  Microsoft::Diagnostics::CETWTriggerInst *v9; // rdi
  Microsoft::Diagnostics::CETWTriggerInst *v10; // rsi
  unsigned __int64 (__fastcall *v11)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  __int64 Categories; // rax
  char v13; // al
  __int64 ShortName; // r15
  __int64 v15; // rdi
  Microsoft::Diagnostics::CETWTriggerInst *v16; // r12
  int v17; // eax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // r10
  _QWORD *v21; // rdx
  _WORD *v22; // r8
  unsigned __int64 v23; // r11
  unsigned __int64 j; // rsi
  unsigned __int64 v25; // r9
  int v26; // r9d
  _QWORD *v27; // rdx
  _WORD *v28; // r8
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // r9
  int v32; // eax
  _QWORD *v33; // rcx
  _QWORD *v34; // r14
  __int64 *v35; // r10
  _QWORD *v36; // rdx
  _WORD *v37; // r8
  unsigned __int64 v38; // r11
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // r9
  int v41; // r9d
  _QWORD *v42; // rdx
  unsigned __int64 *v43; // rax
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // r10
  unsigned __int64 v46; // r8
  int v47; // eax
  char v48; // di
  int v49; // eax
  Microsoft::Diagnostics::CETWTriggerInst *v50; // rdi
  char v51; // r12
  __int64 *ProviderGroupName; // rdi
  Microsoft::Diagnostics::CETWTriggerInst *v53; // r8
  std::_Ref_count_base *v54; // rcx
  _QWORD *v55; // rdi
  _QWORD *v56; // r15
  _QWORD *v57; // rcx
  char v58; // al
  Microsoft::Diagnostics::CHeartBeat **v59; // rsi
  Microsoft::Diagnostics::CETWTriggerInst *v60; // r14
  Microsoft::Diagnostics::CScenarioManager *v61; // rdi
  int v62; // eax
  bool v63; // r14
  int v64; // eax
  __int64 v65; // rdi
  Microsoft::Diagnostics::CETWTriggerInst *v66; // r8
  char v67; // al
  bool v68; // di
  double v69; // xmm6_8
  _QWORD *v70; // rcx
  Microsoft::Diagnostics::CETWTriggerInst *v71; // rbx
  char v72; // al
  bool (__fastcall *v73)(Microsoft::Diagnostics::ITriggerInst *); // rax
  bool IsDefaultTelemetry; // al
  __int64 v75; // rsi
  struct _Mtx_internal_imp_t *v76; // r14
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // r8
  const char *v80; // r9
  unsigned int *i; // rbx
  __int64 v82; // rcx
  int v83; // r15d
  int v84; // eax
  char v85; // di
  bool (__fastcall *v86)(Microsoft::Diagnostics::ITriggerInst *); // rax
  bool v87; // al
  const struct _GUID *v88; // r14
  Microsoft::Diagnostics::CETWConsumer *v89; // rcx
  _QWORD *v90; // rdi
  ULONGLONG TickCount64; // r14
  const struct _GUID *(__fastcall *v92)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  struct _GUID *ProviderId; // rax
  __int64 v94; // rbx
  _QWORD *v95; // rdi
  bool v96; // si
  const struct _GUID *(__fastcall *v97)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  int v98; // r9d
  __int64 v99; // rcx
  __int64 (__fastcall *v100)(Microsoft::Diagnostics::CETWTriggerInst *, void **); // rax
  unsigned __int64 v101; // r9
  unsigned __int64 v102; // rbx
  unsigned __int64 v103; // rcx
  int v104; // r10d
  _WORD *v105; // r8
  void **v106; // rdx
  void *v107; // r11
  unsigned __int64 v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // rax
  const void *v111; // rdx
  void **v112; // rcx
  void **v113; // rax
  char v114; // al
  const struct _GUID *(__fastcall *v115)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  Microsoft::Diagnostics::CEventRateMonitor *v116; // r13
  __int64 v117; // rax
  ULONGLONG v118; // rbx
  unsigned __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // r15
  char *v122; // r12
  __int64 *v123; // rdi
  __int64 *v124; // rsi
  __int64 *v125; // rbx
  int v126; // r13d
  char *v127; // rsi
  int v128; // eax
  const char *v129; // r9
  char *v130; // rbx
  unsigned int v131; // r14d
  int v132; // eax
  Microsoft::Diagnostics::CEventRateMonitor *v133; // rax
  Microsoft::Diagnostics::CEventRateMonitor *v134; // r15
  unsigned __int64 v135; // r8
  int v136; // edx
  bool (__fastcall *v137)(Microsoft::Diagnostics::ITriggerInst *); // rax
  Microsoft::Diagnostics::CETWTriggerInst *v138; // rcx
  bool v139; // al
  __int64 v140; // rsi
  struct _EVENT_RECORD *v141; // r13
  int v142; // eax
  __int64 *v143; // rdi
  __int64 *v144; // rbx
  __int64 *v145; // r12
  __int64 *v146; // r14
  int v147; // eax
  __int64 v148; // r13
  __int64 v149; // r11
  struct _EVENT_RECORD *v150; // r9
  unsigned __int64 v151; // rax
  unsigned __int16 k; // si
  __int64 v153; // rcx
  __int16 v154; // dx
  __int64 v155; // rsi
  __int64 v156; // rcx
  __int64 (__fastcall *v157)(__int64, void **); // rax
  _QWORD *v158; // rbx
  void **v159; // rdi
  unsigned __int64 v160; // rdx
  wchar_t *v161; // r15
  Microsoft::Diagnostics::CEventSignatureBuilder *v162; // r13
  Microsoft::Diagnostics::CETWTriggerInst *v163; // rbx
  unsigned __int64 v164; // rax
  struct JsonBuilder *v165; // rdi
  unsigned int v166; // ecx
  unsigned int v167; // esi
  _DWORD *v168; // r12
  HANDLE ProcessHeap; // rax
  LPVOID v170; // rax
  unsigned int v171; // eax
  unsigned int v172; // r11d
  _DWORD *v173; // rdx
  unsigned __int64 v174; // rax
  __int64 v175; // r10
  __int64 v176; // r9
  __int64 v177; // r9
  __int64 v178; // r8
  unsigned int v179; // r15d
  __int64 v180; // r8
  __int64 v181; // rax
  int v182; // r14d
  unsigned int v183; // r11d
  wchar_t *v184; // rdx
  signed __int64 v185; // rdx
  struct Microsoft::Diagnostics::CTenant *v186; // r14
  unsigned int v187; // r15d
  __int64 v188; // rdx
  unsigned __int64 v189; // rax
  int v190; // esi
  unsigned int m; // r9d
  wchar_t *v192; // r11
  signed __int64 v193; // r11
  char v194; // r15
  unsigned int ResolvedUserSessionId; // r13d
  char v196; // r12
  void **XboxUsersForSession; // rdi
  void **v198; // rsi
  __int64 *MsaIdentityProperty; // rax
  __int64 *v200; // rax
  __int64 *v201; // rax
  __int64 *v202; // rax
  unsigned __int8 v203; // bl
  Microsoft::Diagnostics::CETWConsumer *v204; // r15
  void **v205; // rsi
  unsigned __int64 v206; // rdi
  unsigned __int64 (__fastcall *v207)(Microsoft::Diagnostics::ITriggerInst *); // rax
  unsigned __int64 ProcessKey; // rdx
  unsigned __int64 v209; // rdx
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v211; // r8
  bool (__fastcall *v212)(Microsoft::Diagnostics::ITriggerInst *); // rax
  bool v213; // al
  ULONG v214; // r8d
  ULONGLONG v215; // rdi
  __int64 v216; // rbx
  char v217; // al
  bool v218; // al
  __int64 v219; // rax
  char v220; // al
  Microsoft::Diagnostics::CETWConsumer *v221; // rcx
  unsigned __int64 v222; // rbx
  char v223; // r12
  __int64 v224; // rdi
  __int64 v225; // rbx
  bool (__fastcall *v226)(Microsoft::Diagnostics::ITriggerInst *); // rax
  char v227; // al
  unsigned int v228; // edx
  int Tenant; // eax
  __int64 v230; // rbx
  const wchar_t *v231; // rcx
  __int64 v232; // r15
  struct _Mtx_internal_imp_t *v233; // r14
  int v234; // eax
  __int64 v235; // rdx
  bool v236; // r8
  void (*v237)(void); // rax
  __int64 v238; // rdi
  int v239; // eax
  __int64 v240; // rsi
  struct _Mtx_internal_imp_t *v241; // r12
  int v242; // eax
  _BYTE *v243; // rsi
  int v244; // eax
  _WORD *v245; // r12
  unsigned __int16 v246; // dx
  char v247; // al
  int v248; // eax
  __int64 v249; // rdi
  Microsoft::Diagnostics::CETWTriggerInst **v250; // rdi
  volatile signed __int32 *v251; // rsi
  Microsoft::Diagnostics::CETWTriggerInst *v252; // r15
  std::_Ref_count_base *v253; // rcx
  const char *v254; // r9
  int v255; // eax
  char v256; // di
  std::_Ref_count_base *v257; // rbx
  Microsoft::Diagnostics::CEventSignatureBuilder *v258; // rcx
  std::_Ref_count_base *v259; // rbx
  LPWSTR v260; // rdi
  unsigned __int64 v261; // rbx
  unsigned __int64 v262; // rdx
  unsigned __int64 v263; // rcx
  void *v264; // rcx
  unsigned __int64 v265; // rax
  unsigned __int64 v266; // rbx
  void **v267; // rcx
  void **v268; // rax
  int v269; // eax
  unsigned __int64 v270; // rdx
  void *v271; // rax
  __int64 v272; // rax
  __int64 (__fastcall *v273)(__int64); // rax
  __int64 Namespace; // rax
  __int64 v275; // rax
  char v276; // r9
  int v277; // esi
  unsigned __int64 v278; // rbx
  __int64 v279; // rax
  ULONGLONG v280; // rdx
  Microsoft::Diagnostics::CEventRateMonitor *v281; // rcx
  __int64 v282; // rdi
  unsigned __int64 GuidHash; // rax
  __int64 v284; // rbx
  unsigned __int64 v285; // rdx
  __int64 v286; // r14
  void **v287; // rbx
  unsigned __int64 v288; // rsi
  _WORD *v289; // rax
  __int128 v290; // xmm1
  ULONGLONG v291; // rax
  unsigned int v292; // ecx
  __int64 v293; // rcx
  __int64 v294; // rcx
  Microsoft::Diagnostics::CEventSignatureBuilder *v295; // rcx
  __int64 v296; // rax
  Microsoft::Diagnostics::CETWTriggerInst *v297; // rdx
  __int64 v298; // rax
  __int64 v299; // rbx
  __int64 v300; // rax
  unsigned __int16 v301; // cx
  unsigned __int16 v302; // dx
  _QWORD *v303; // rcx
  _QWORD *v304; // rcx
  NTSTATUS v305; // eax
  void *v306; // rdx
  unsigned int v307; // r8d
  char v308; // di
  unsigned __int16 v309; // dx
  __int64 v310; // rbx
  __int64 v311; // rax
  _QWORD *v312; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v313; // rax
  wil *v314; // rcx
  unsigned int v315; // eax
  const GUID *v316; // r8
  const GUID *v317; // r9
  __int64 FullyQualifiedName; // rax
  LPCGUID v319; // r8
  LPCGUID v320; // r9
  __int64 v321; // rax
  _QWORD *v322; // rax
  unsigned __int64 v323; // rdx
  unsigned __int64 v324; // rcx
  unsigned __int64 v325; // rdx
  char *v326; // r8
  unsigned __int64 v327; // rdx
  _QWORD *v328; // rcx
  _QWORD *v329; // rcx
  char v330; // cl
  _QWORD *v331; // rcx
  _QWORD *v332; // rcx
  bool v333; // zf
  __int64 v334; // rax
  void *v335; // rbx
  __int64 v336; // rbx
  __int64 v337; // rax
  __int64 v338; // rax
  void *v339; // rax
  void *v340; // rax
  const void *v341; // rdx
  void *v342; // rcx
  _WORD *v343; // rax
  Microsoft::Diagnostics::CETWConsumer *v344; // r15
  unsigned int v345; // edx
  Microsoft::Diagnostics::CEventSignatureBuilder *v346; // rcx
  unsigned __int64 v347; // rax
  __int64 v348; // r11
  char *v349; // rax
  __int64 v350; // rax
  void **v351; // rcx
  void **v352; // rax
  Microsoft::Diagnostics::CETWConsumer *v353; // rcx
  __int64 v354; // r8
  unsigned int v355; // edx
  Microsoft::Diagnostics::CEventSignatureBuilder *v356; // rcx
  Microsoft::Diagnostics::CScenarioManager *v357; // rbx
  const struct _GUID *v358; // rax
  void *v359; // rbx
  Microsoft::Diagnostics::CETWTriggerInst *v360; // rcx
  Microsoft::Diagnostics::CETWTriggerInst *v361; // rbx
  __int64 v362; // rdi
  __int64 v363; // rax
  __int64 v364; // rax
  __int64 last_of; // rbx
  __int64 v366; // rax
  __int64 v367; // rax
  wchar_t *v368; // rbx
  __int64 v369; // rax
  void **v370; // rdx
  __int64 v371; // rax
  void **v372; // rdx
  __int64 v373; // rax
  int v374; // ebx
  void *v375; // rax
  _QWORD *v376; // rdx
  __int64 v377; // rax
  Microsoft::Diagnostics::CAppIdMetadata *v378; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v379; // rax
  Microsoft::Diagnostics::CUsageAnalyzer *v380; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v381; // rax
  Microsoft::Diagnostics::CETWTriggerInst **v382; // rax
  __int64 v383; // r9
  int v384; // eax
  Microsoft::Diagnostics::CETWConsumer *v385; // r15
  int OutputBufferLength; // [rsp+20h] [rbp-B58h]
  int OutputBufferLengtha; // [rsp+20h] [rbp-B58h]
  unsigned int OutputBufferLengthb; // [rsp+20h] [rbp-B58h]
  int OutputBufferLengthc; // [rsp+20h] [rbp-B58h]
  char v391; // [rsp+41h] [rbp-B37h]
  Microsoft::Diagnostics::CETWTriggerInst *v392; // [rsp+48h] [rbp-B30h] BYREF
  std::_Ref_count_base *v393; // [rsp+50h] [rbp-B28h]
  char v394; // [rsp+58h] [rbp-B20h]
  char v395; // [rsp+59h] [rbp-B1Fh]
  char v396; // [rsp+5Ah] [rbp-B1Eh]
  Microsoft::Diagnostics::CETWConsumer *v397; // [rsp+60h] [rbp-B18h]
  signed __int8 v398[7]; // [rsp+69h] [rbp-B0Fh] BYREF
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v399; // [rsp+70h] [rbp-B08h] BYREF
  int v400; // [rsp+78h] [rbp-B00h]
  struct _EVENT_RECORD *v401; // [rsp+80h] [rbp-AF8h]
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *n; // [rsp+90h] [rbp-AE8h]
  unsigned int v403; // [rsp+98h] [rbp-AE0h]
  char v404; // [rsp+A0h] [rbp-AD8h]
  __int16 v405; // [rsp+A4h] [rbp-AD4h]
  Microsoft::Diagnostics::CEventSignatureBuilder *v406; // [rsp+A8h] [rbp-AD0h] BYREF
  void *v407; // [rsp+B0h] [rbp-AC8h]
  Microsoft::Diagnostics::CEventRateMonitor *v408; // [rsp+B8h] [rbp-AC0h]
  int OutputBuffer; // [rsp+C0h] [rbp-AB8h] BYREF
  ULONGLONG v410; // [rsp+C8h] [rbp-AB0h]
  void *Block[2]; // [rsp+D0h] [rbp-AA8h] BYREF
  unsigned __int64 v412; // [rsp+E0h] [rbp-A98h]
  unsigned __int64 v413; // [rsp+E8h] [rbp-A90h]
  int v414; // [rsp+F0h] [rbp-A88h]
  _BYTE *v415; // [rsp+F8h] [rbp-A80h] BYREF
  unsigned int v416; // [rsp+100h] [rbp-A78h] BYREF
  int v417; // [rsp+104h] [rbp-A74h] BYREF
  unsigned int v418; // [rsp+108h] [rbp-A70h] BYREF
  int v419; // [rsp+10Ch] [rbp-A6Ch] BYREF
  int v420; // [rsp+110h] [rbp-A68h]
  int v421; // [rsp+114h] [rbp-A64h] BYREF
  LPWSTR StringSid; // [rsp+118h] [rbp-A60h] BYREF
  int v423; // [rsp+120h] [rbp-A58h]
  int v424; // [rsp+124h] [rbp-A54h] BYREF
  __int64 v425; // [rsp+128h] [rbp-A50h]
  std::_Ref_count_base *v426; // [rsp+130h] [rbp-A48h]
  __int64 v427; // [rsp+138h] [rbp-A40h]
  std::_Ref_count_base *v428; // [rsp+140h] [rbp-A38h]
  __int64 v429; // [rsp+148h] [rbp-A30h]
  std::_Ref_count_base *v430; // [rsp+150h] [rbp-A28h]
  __int64 v431; // [rsp+158h] [rbp-A20h]
  std::_Ref_count_base *v432; // [rsp+160h] [rbp-A18h]
  __int64 v433; // [rsp+168h] [rbp-A10h]
  std::_Ref_count_base *v434; // [rsp+170h] [rbp-A08h]
  ULONGLONG v435; // [rsp+178h] [rbp-A00h] BYREF
  struct Microsoft::Diagnostics::CTenant *v436; // [rsp+180h] [rbp-9F8h] BYREF
  __int64 v437; // [rsp+188h] [rbp-9F0h] BYREF
  struct _Mtx_internal_imp_t *v438; // [rsp+190h] [rbp-9E8h] BYREF
  char v439; // [rsp+198h] [rbp-9E0h]
  void *v440[2]; // [rsp+1A0h] [rbp-9D8h] BYREF
  struct _Mtx_internal_imp_t *v441; // [rsp+1B0h] [rbp-9C8h]
  char v442; // [rsp+1B8h] [rbp-9C0h]
  _Mtx_t v443; // [rsp+1C0h] [rbp-9B8h]
  char v444; // [rsp+1C8h] [rbp-9B0h]
  _OWORD v445[2]; // [rsp+1D0h] [rbp-9A8h] BYREF
  void *v446[2]; // [rsp+1F0h] [rbp-988h]
  __int64 v447; // [rsp+200h] [rbp-978h]
  int v448; // [rsp+208h] [rbp-970h]
  void *v449; // [rsp+210h] [rbp-968h]
  __int64 v450; // [rsp+218h] [rbp-960h] BYREF
  __int64 v451; // [rsp+220h] [rbp-958h]
  __int64 v452; // [rsp+228h] [rbp-950h]
  __int64 v453; // [rsp+230h] [rbp-948h]
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v454; // [rsp+238h] [rbp-940h]
  void *v455; // [rsp+240h] [rbp-938h]
  void *v456; // [rsp+248h] [rbp-930h]
  __int64 v457; // [rsp+250h] [rbp-928h] BYREF
  unsigned __int64 v458; // [rsp+258h] [rbp-920h] BYREF
  __int64 v459; // [rsp+260h] [rbp-918h] BYREF
  void *v460; // [rsp+268h] [rbp-910h]
  struct _EVENT_RECORD *v461; // [rsp+270h] [rbp-908h]
  Microsoft::Diagnostics::CHeartBeat **v462; // [rsp+278h] [rbp-900h]
  __int64 v463; // [rsp+280h] [rbp-8F8h] BYREF
  wchar_t *v464; // [rsp+288h] [rbp-8F0h]
  __int64 v465; // [rsp+290h] [rbp-8E8h] BYREF
  __int64 v466; // [rsp+298h] [rbp-8E0h] BYREF
  __int64 (__fastcall ***v467)(_QWORD, __int64); // [rsp+2A0h] [rbp-8D8h] BYREF
  __int64 v468; // [rsp+2A8h] [rbp-8D0h] BYREF
  void *v469; // [rsp+2B0h] [rbp-8C8h] BYREF
  __int64 v470; // [rsp+2B8h] [rbp-8C0h] BYREF
  __int64 v471; // [rsp+2C0h] [rbp-8B8h]
  __int64 v472; // [rsp+2C8h] [rbp-8B0h] BYREF
  __int64 v473; // [rsp+2D0h] [rbp-8A8h]
  Microsoft::Diagnostics::CETWTriggerDef *v474; // [rsp+2D8h] [rbp-8A0h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v475; // [rsp+2E0h] [rbp-898h] BYREF
  std::_Ref_count_base *v476; // [rsp+2E8h] [rbp-890h]
  Microsoft::Diagnostics::CETWTriggerDef *v477; // [rsp+2F0h] [rbp-888h] BYREF
  double v478; // [rsp+2F8h] [rbp-880h] BYREF
  char v479; // [rsp+300h] [rbp-878h]
  char v480; // [rsp+301h] [rbp-877h]
  char v481; // [rsp+304h] [rbp-874h]
  __int64 v482; // [rsp+308h] [rbp-870h]
  unsigned int v483; // [rsp+310h] [rbp-868h]
  __int64 v484[2]; // [rsp+318h] [rbp-860h] BYREF
  __int64 v485[2]; // [rsp+328h] [rbp-850h] BYREF
  __int64 v486[3]; // [rsp+338h] [rbp-840h] BYREF
  char v487; // [rsp+350h] [rbp-828h]
  __int64 v488[2]; // [rsp+358h] [rbp-820h] BYREF
  __int64 v489[2]; // [rsp+368h] [rbp-810h] BYREF
  __int64 v490[3]; // [rsp+378h] [rbp-800h] BYREF
  char v491; // [rsp+390h] [rbp-7E8h]
  __int64 v492[2]; // [rsp+398h] [rbp-7E0h] BYREF
  __int64 v493[2]; // [rsp+3A8h] [rbp-7D0h] BYREF
  __int64 v494[2]; // [rsp+3B8h] [rbp-7C0h] BYREF
  __int64 v495; // [rsp+3C8h] [rbp-7B0h] BYREF
  __int64 v496[2]; // [rsp+3D8h] [rbp-7A0h] BYREF
  __int64 v497[4]; // [rsp+3E8h] [rbp-790h] BYREF
  __int64 v498; // [rsp+408h] [rbp-770h]
  __int64 *v499; // [rsp+410h] [rbp-768h]
  unsigned __int64 v500; // [rsp+418h] [rbp-760h]
  __int64 *v501; // [rsp+420h] [rbp-758h]
  __int64 *v502; // [rsp+428h] [rbp-750h]
  __int64 v503; // [rsp+430h] [rbp-748h]
  __int64 v504; // [rsp+438h] [rbp-740h]
  unsigned __int64 v505; // [rsp+440h] [rbp-738h]
  __int64 *v506; // [rsp+448h] [rbp-730h]
  __int64 *v507; // [rsp+450h] [rbp-728h]
  __int64 *v508; // [rsp+458h] [rbp-720h]
  __int64 *v509; // [rsp+460h] [rbp-718h]
  std::_Ref_count_base *v510; // [rsp+468h] [rbp-710h]
  __int64 v511; // [rsp+470h] [rbp-708h]
  std::_Ref_count_base *v512; // [rsp+478h] [rbp-700h]
  __int64 v513; // [rsp+480h] [rbp-6F8h]
  std::_Ref_count_base *v514; // [rsp+488h] [rbp-6F0h]
  __int64 v515; // [rsp+490h] [rbp-6E8h]
  std::_Ref_count_base *v516; // [rsp+498h] [rbp-6E0h]
  __int64 v517; // [rsp+4A0h] [rbp-6D8h]
  __int64 v518; // [rsp+4A8h] [rbp-6D0h]
  __int64 v519; // [rsp+4B0h] [rbp-6C8h]
  __int64 v520; // [rsp+4B8h] [rbp-6C0h]
  ULONGLONG v521; // [rsp+4C0h] [rbp-6B8h]
  __int64 *v522; // [rsp+4C8h] [rbp-6B0h]
  unsigned __int64 v523; // [rsp+4D0h] [rbp-6A8h]
  unsigned __int64 v524; // [rsp+4D8h] [rbp-6A0h]
  unsigned __int64 v525; // [rsp+4E0h] [rbp-698h]
  unsigned __int64 v526; // [rsp+4E8h] [rbp-690h]
  unsigned __int64 v527; // [rsp+4F0h] [rbp-688h]
  unsigned __int64 v528; // [rsp+4F8h] [rbp-680h]
  unsigned __int64 v529; // [rsp+500h] [rbp-678h]
  unsigned __int64 v530; // [rsp+508h] [rbp-670h]
  _QWORD *v531; // [rsp+510h] [rbp-668h]
  unsigned __int64 v532; // [rsp+518h] [rbp-660h]
  _QWORD *v533; // [rsp+520h] [rbp-658h]
  unsigned __int64 v534; // [rsp+528h] [rbp-650h]
  unsigned __int64 v535; // [rsp+530h] [rbp-648h]
  _QWORD *v536; // [rsp+538h] [rbp-640h]
  _QWORD *v537; // [rsp+540h] [rbp-638h]
  std::_Ref_count_base *v538; // [rsp+548h] [rbp-630h]
  __int64 v539; // [rsp+550h] [rbp-628h]
  unsigned __int64 v540; // [rsp+558h] [rbp-620h]
  unsigned __int64 v541; // [rsp+560h] [rbp-618h]
  __int64 v542; // [rsp+568h] [rbp-610h]
  __int64 v543; // [rsp+570h] [rbp-608h]
  _QWORD **v544; // [rsp+578h] [rbp-600h]
  unsigned __int64 v545; // [rsp+580h] [rbp-5F8h]
  __int64 v546; // [rsp+588h] [rbp-5F0h]
  __int64 v547; // [rsp+590h] [rbp-5E8h] BYREF
  __int64 v548; // [rsp+5A0h] [rbp-5D8h] BYREF
  std::_Ref_count_base *v549; // [rsp+5A8h] [rbp-5D0h]
  __int64 v550; // [rsp+5B0h] [rbp-5C8h] BYREF
  std::_Ref_count_base *v551; // [rsp+5B8h] [rbp-5C0h]
  __int64 v552; // [rsp+5C0h] [rbp-5B8h] BYREF
  std::_Ref_count_base *v553; // [rsp+5C8h] [rbp-5B0h]
  __int64 v554; // [rsp+5D0h] [rbp-5A8h] BYREF
  std::_Ref_count_base *v555; // [rsp+5D8h] [rbp-5A0h]
  char v556[8]; // [rsp+5E0h] [rbp-598h] BYREF
  std::_Ref_count_base *v557; // [rsp+5E8h] [rbp-590h]
  __int64 v558; // [rsp+5F0h] [rbp-588h]
  char v559[8]; // [rsp+600h] [rbp-578h] BYREF
  std::_Ref_count_base *v560; // [rsp+608h] [rbp-570h]
  __int64 v561; // [rsp+610h] [rbp-568h]
  unsigned __int64 v562; // [rsp+618h] [rbp-560h]
  __int64 v563; // [rsp+620h] [rbp-558h]
  _QWORD v564[3]; // [rsp+628h] [rbp-550h] BYREF
  int v565; // [rsp+640h] [rbp-538h] BYREF
  int v566; // [rsp+650h] [rbp-528h] BYREF
  int v567; // [rsp+660h] [rbp-518h] BYREF
  int v568; // [rsp+670h] [rbp-508h] BYREF
  int v569; // [rsp+680h] [rbp-4F8h] BYREF
  int v570; // [rsp+690h] [rbp-4E8h] BYREF
  int v571; // [rsp+6A0h] [rbp-4D8h] BYREF
  int v572; // [rsp+6B0h] [rbp-4C8h] BYREF
  int v573; // [rsp+6C0h] [rbp-4B8h] BYREF
  int v574; // [rsp+6D0h] [rbp-4A8h] BYREF
  _BYTE v575[32]; // [rsp+6E0h] [rbp-498h] BYREF
  char v576[32]; // [rsp+700h] [rbp-478h] BYREF
  char v577[32]; // [rsp+720h] [rbp-458h] BYREF
  int v578; // [rsp+750h] [rbp-428h] BYREF
  void *Src[2]; // [rsp+760h] [rbp-418h] BYREF
  unsigned __int64 v580; // [rsp+770h] [rbp-408h]
  unsigned __int64 v581; // [rsp+778h] [rbp-400h]
  int v582; // [rsp+780h] [rbp-3F8h]
  void *v583[2]; // [rsp+788h] [rbp-3F0h] BYREF
  unsigned __int64 v584; // [rsp+798h] [rbp-3E0h]
  unsigned __int64 v585; // [rsp+7A0h] [rbp-3D8h]
  _OWORD v586[2]; // [rsp+7A8h] [rbp-3D0h] BYREF
  void *v587[2]; // [rsp+7C8h] [rbp-3B0h] BYREF
  __int64 v588; // [rsp+7D8h] [rbp-3A0h]
  unsigned __int64 v589; // [rsp+7E0h] [rbp-398h]
  _WORD v590[8]; // [rsp+7E8h] [rbp-390h] BYREF
  __int64 v591; // [rsp+7F8h] [rbp-380h]
  __int64 v592; // [rsp+800h] [rbp-378h]
  void *v593[4]; // [rsp+808h] [rbp-370h] BYREF
  void *v594[4]; // [rsp+828h] [rbp-350h] BYREF
  void *v595[3]; // [rsp+848h] [rbp-330h] BYREF
  unsigned __int64 v596; // [rsp+860h] [rbp-318h]
  void *v597[3]; // [rsp+868h] [rbp-310h] BYREF
  unsigned __int64 v598; // [rsp+880h] [rbp-2F8h]
  _BYTE v599[32]; // [rsp+888h] [rbp-2F0h] BYREF
  _BYTE v600[40]; // [rsp+8A8h] [rbp-2D0h] BYREF
  void **v601; // [rsp+8D0h] [rbp-2A8h] BYREF
  char v602[72]; // [rsp+8D8h] [rbp-2A0h] BYREF
  char v603[48]; // [rsp+920h] [rbp-258h] BYREF
  void **v604; // [rsp+950h] [rbp-228h] BYREF
  int v605[66]; // [rsp+958h] [rbp-220h] BYREF
  int v606[28]; // [rsp+A60h] [rbp-118h] BYREF
  char v607[32]; // [rsp+AD0h] [rbp-A8h] BYREF
  char v608[16]; // [rsp+AF0h] [rbp-88h] BYREF
  char pData[32]; // [rsp+B00h] [rbp-78h] BYREF
  __int128 v610; // [rsp+B20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+B78h] [rbp+0h]

  v519 = -2LL;
  v401 = a2;
  v397 = this;
  v462 = (Microsoft::Diagnostics::CHeartBeat **)this;
  v461 = a2;
  try
  {
    if ( *((_DWORD *)a2 + 6) == 832560233
      && *((_DWORD *)a2 + 7) == *(_DWORD *)&Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid.Data2
      && *((_DWORD *)a2 + 8) == *(_DWORD *)Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid.Data4
      && *((_DWORD *)a2 + 9) == *(_DWORD *)&Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
    {
      if ( a3 )
      {
        v415 = v575;
        v310 = std::wstring::wstring(v575, (void *)&pwsz);
        v311 = std::wstring::wstring(v576, (void *)&pwsz);
        v312 = Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(
                 &v601,
                 &Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid,
                 v311,
                 v310);
        std::make_shared<Microsoft::Diagnostics::CETWTriggerInst,Microsoft::Diagnostics::CETWTriggerDef>(&v475, v312);
        std::wstring::_Tidy_deallocate_only(v603);
        v601 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate_only(v602);
        v313 = v475;
        *((_BYTE *)v475 + 280) |= 1u;
        *((_BYTE *)v313 + 120) &= ~0x80u;
        Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer((__int64)this, &v475, 0, 0);
        if ( v476 )
          std::_Ref_count_base::_Decref(v476);
      }
      return;
    }
    if ( *((_DWORD *)a2 + 6) == -1583358871
      && *((_DWORD *)a2 + 7) == *(_DWORD *)&Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider.Data2
      && *((_DWORD *)a2 + 8) == *(_DWORD *)Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider.Data4
      && *((_DWORD *)a2 + 9) == *(_DWORD *)&Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider.Data4[4] )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D28ED, v316, v317, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      wil::details::SetEvent(*((wil::details **)this + 51), a2);
      return;
    }
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v416, 0);
    LODWORD(v6) = v416;
    if ( (v416 & 1) == 0 )
      return;
    std::make_shared<Microsoft::Diagnostics::CETWTriggerInst,>(&v392);
    *((_BYTE *)v392 + 120) = *((_BYTE *)v392 + 120) & 0xBF | ((a3 ^ 1) << 6);
    *((_DWORD *)v392 + 8) = v6;
    v7 = 0LL;
    if ( *((_BYTE *)a2 + 43) != 11 )
    {
      v301 = 0;
      v302 = *((_WORD *)a2 + 42);
      if ( !v302 )
      {
LABEL_609:
        *((_BYTE *)v392 + 529) = 0;
LABEL_7:
        Microsoft::Diagnostics::CTdhFacade::OnEvent((PSRWLOCK)this + 56, a2);
        memset(v445, 0, sizeof(v445));
        *(_OWORD *)v446 = 0LL;
        v447 = 0LL;
        v448 = 0;
        v449 = 0LL;
        v450 = 0LL;
        v520 = 0LL;
        v407 = 0LL;
        EventInformation = Microsoft::Diagnostics::CTdhFacade::GetEventInformation((PSRWLOCK)this + 56, a2);
        if ( EventInformation < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x2F3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)EventInformation,
            OutputBufferLengtha);
          Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
            (Microsoft::Diagnostics::CHeartBeat **)this,
            (const struct _GUID *)((char *)a2 + 24));
          if ( v407 )
            operator delete(v407);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v445);
          if ( v393 )
            goto LABEL_846;
          return;
        }
        Microsoft::Diagnostics::CETWTriggerInst::RecordIdentifyingEventHeaderProperties(
          v392,
          a2,
          (const struct Performance::TdhTools::CEventInformation *)v445);
        v9 = v392;
        v10 = v392;
        v11 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 144LL);
        if ( v11 == Microsoft::Diagnostics::CETWTriggerInst::GetCategories )
        {
          Categories = Microsoft::Diagnostics::CETWTriggerInst::GetCategories(v392);
        }
        else
        {
          Categories = v11(v392);
          v9 = v392;
        }
        if ( Categories == -1 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          {
            FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v10);
            if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
              FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v608, (LPCWSTR)FullyQualifiedName);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D289F, v319, v320, 3u, (EVENT_DATA_DESCRIPTOR *)v607);
            v9 = v392;
          }
          v13 = 1;
        }
        else
        {
          v13 = 0;
        }
        if ( v13 )
        {
          if ( v407 )
            operator delete(v407);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v445);
          if ( v393 )
            goto LABEL_846;
          return;
        }
        ShortName = *((_QWORD *)&xmmword_18024C588 + 1);
        v15 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v9 + 176LL))(v9) + 8;
        v16 = (Microsoft::Diagnostics::CETWTriggerInst *)(ShortName + 1280);
        v17 = _Mtx_lock((_Mtx_t)(ShortName + 1280));
        if ( v17 )
          std::_Throw_C_error(v17);
        v18 = *(_QWORD *)ShortName;
        v523 = *(_QWORD *)ShortName;
        v19 = *(_QWORD *)ShortName;
        v20 = *(_QWORD *)(*(_QWORD *)ShortName + 8LL);
        while ( !*(_BYTE *)(v20 + 25) )
        {
          v21 = (_QWORD *)(v20 + 32);
          if ( *(_QWORD *)(v15 + 24) < 8uLL )
            v22 = (_WORD *)v15;
          else
            v22 = *(_WORD **)v15;
          if ( *(_QWORD *)(v20 + 56) >= 8uLL )
            v21 = (_QWORD *)*v21;
          v23 = *(_QWORD *)(v15 + 16);
          v524 = v23;
          j = *(_QWORD *)(v20 + 48);
          v525 = j;
          v25 = j;
          if ( v23 < j )
LABEL_21:
            v25 = v23;
          if ( v25 )
          {
            while ( *(_WORD *)v21 == *v22 )
            {
              v21 = (_QWORD *)((char *)v21 + 2);
              ++v22;
              if ( !--v25 )
                goto LABEL_25;
            }
            v26 = -1;
            if ( *(_WORD *)v21 >= *v22 )
              v26 = 1;
          }
          else
          {
LABEL_25:
            if ( j < v23 )
            {
              v26 = -1;
            }
            else if ( j > v23 )
            {
              v26 = 1;
            }
            else
            {
              v26 = v7;
            }
          }
          if ( v26 >= 0 )
          {
            v19 = v20;
            v20 = *(_QWORD *)v20;
          }
          else
          {
            v20 = *(_QWORD *)(v20 + 16);
          }
        }
        v526 = *(_QWORD *)ShortName;
        if ( v19 == v526 )
          goto LABEL_49;
        v27 = (_QWORD *)(v19 + 32);
        if ( *(_QWORD *)(v19 + 56) >= 8uLL )
          v27 = (_QWORD *)*v27;
        if ( *(_QWORD *)(v15 + 24) < 8uLL )
          v28 = (_WORD *)v15;
        else
          v28 = *(_WORD **)v15;
        v29 = *(_QWORD *)(v19 + 48);
        v527 = v29;
        v30 = *(_QWORD *)(v15 + 16);
        v528 = v30;
        v31 = v30;
        if ( v29 < v30 )
          v31 = v29;
        if ( v31 )
        {
          while ( *v28 == *(_WORD *)v27 )
          {
            ++v28;
            v27 = (_QWORD *)((char *)v27 + 2);
            if ( !--v31 )
              goto LABEL_42;
          }
          if ( *v28 < *(_WORD *)v27 )
          {
            v32 = -1;
            goto LABEL_48;
          }
        }
        else
        {
LABEL_42:
          if ( v30 < v29 )
          {
            v32 = -1;
            goto LABEL_48;
          }
          if ( v30 <= v29 )
          {
            v32 = v7;
            goto LABEL_48;
          }
        }
        v32 = 1;
LABEL_48:
        if ( v32 >= 0 )
        {
          v529 = v19;
LABEL_50:
          if ( v19 != v18 )
            goto LABEL_594;
          v33 = *(_QWORD **)(ShortName + 16);
          v531 = v33;
          v34 = *(_QWORD **)(ShortName + 16);
          v35 = (__int64 *)v34[1];
          while ( !*((_BYTE *)v35 + 25) )
          {
            v36 = v35 + 4;
            if ( *(_QWORD *)(v15 + 24) < 8uLL )
              v37 = (_WORD *)v15;
            else
              v37 = *(_WORD **)v15;
            if ( (unsigned __int64)v35[7] >= 8 )
              v36 = (_QWORD *)*v36;
            v38 = *(_QWORD *)(v15 + 16);
            v532 = v38;
            v39 = v35[6];
            v500 = v39;
            v40 = v39;
            if ( v38 < v39 )
              v40 = v38;
            if ( v40 )
            {
              while ( *(_WORD *)v36 == *v37 )
              {
                v36 = (_QWORD *)((char *)v36 + 2);
                ++v37;
                if ( !--v40 )
                  goto LABEL_61;
              }
              v41 = -1;
              if ( *(_WORD *)v36 >= *v37 )
                v41 = 1;
            }
            else
            {
LABEL_61:
              if ( v39 < v38 )
              {
                v41 = -1;
              }
              else if ( v39 > v38 )
              {
                v41 = 1;
              }
              else
              {
                v41 = v7;
              }
            }
            if ( v41 < 0 )
            {
              v35 = (__int64 *)v35[2];
            }
            else
            {
              v34 = v35;
              v35 = (__int64 *)*v35;
            }
          }
          v533 = *(_QWORD **)(ShortName + 16);
          if ( v34 == v533 )
            goto LABEL_85;
          v42 = v34 + 4;
          if ( v34[7] >= 8uLL )
            v42 = (_QWORD *)*v42;
          v43 = (unsigned __int64 *)(v15 + 16);
          if ( *(_QWORD *)(v15 + 24) >= 8uLL )
            v15 = *(_QWORD *)v15;
          v44 = v34[6];
          v534 = v44;
          v45 = *v43;
          v535 = v45;
          v46 = v45;
          if ( v44 < v45 )
            v46 = v44;
          if ( v46 )
          {
            while ( *(_WORD *)v15 == *(_WORD *)v42 )
            {
              v15 += 2LL;
              v42 = (_QWORD *)((char *)v42 + 2);
              if ( !--v46 )
                goto LABEL_79;
            }
            if ( *(_WORD *)v15 < *(_WORD *)v42 )
            {
              v47 = -1;
              goto LABEL_84;
            }
          }
          else
          {
LABEL_79:
            if ( v45 < v44 )
            {
              v47 = -1;
              goto LABEL_84;
            }
            if ( v45 <= v44 )
            {
              v47 = v7;
              goto LABEL_84;
            }
          }
          v47 = 1;
LABEL_84:
          if ( v47 >= 0 )
          {
            v536 = v34;
LABEL_86:
            if ( v34 == v33 )
            {
              v48 = 0;
              goto LABEL_88;
            }
LABEL_594:
            v48 = 1;
LABEL_88:
            v49 = _Mtx_unlock(v16);
            if ( v49 )
              std::_Throw_C_error(v49);
            if ( v48 )
            {
              v296 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v392);
              if ( Microsoft::Diagnostics::CEventMonitorManager::GetSerialNumbers(ShortName, v296, &v417, &v424) )
              {
                v297 = v392;
                *((_BYTE *)v392 + 121) |= 2u;
                *((_DWORD *)v297 + 28) = v417;
                *((_DWORD *)v297 + 29) = v424;
              }
              v298 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v392);
              Microsoft::Diagnostics::CEventMonitorManager::IncrementCounter(ShortName, v298, 0, 1);
            }
            v50 = v392;
            if ( (qword_18024C308 - qword_18024C300) / 48 )
            {
              memset(v586, 0, sizeof(v586));
              BYTE1(v586[0]) = 1;
              v321 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 176LL))(v392);
              LOBYTE(v586[0]) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v321 + 32LL))(v321);
              if ( !LOBYTE(v586[0]) )
              {
                HIDWORD(v586[0]) = *((_DWORD *)v50 + 128);
                v586[1] = *(_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v50 + 160LL))(v50);
                v322 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v50);
                v323 = v322[2];
                v324 = 9LL;
                if ( v323 < 9 )
                  v324 = v322[2];
                v325 = v323 - v324;
                if ( v322[3] >= 8uLL )
                  v322 = (_QWORD *)*v322;
                v326 = (char *)v322 + 2 * v325;
                v327 = v7;
                if ( v324 )
                {
                  do
                  {
                    *((_BYTE *)v586 + v327 + 2) = v326[2 * v327];
                    ++v327;
                  }
                  while ( v327 < v324 );
                }
                *((_BYTE *)v586 + v324 + 2) = 0;
                Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::Add(
                  &qword_18024C300,
                  v586,
                  v326);
              }
              v50 = v392;
            }
            v51 = 0;
            ProviderGroupName = Microsoft::Diagnostics::CSettingsManager::GetProviderGroupName(
                                  (__int64)xmmword_18024C4B0,
                                  &v547,
                                  (char *)v50 + 128);
            v53 = v392;
            v433 = *ProviderGroupName;
            v434 = (std::_Ref_count_base *)ProviderGroupName[1];
            *ProviderGroupName = v7;
            ProviderGroupName[1] = v7;
            v538 = v434;
            v434 = (std::_Ref_count_base *)*((_QWORD *)v53 + 19);
            *((_QWORD *)v53 + 19) = v538;
            v539 = v433;
            v433 = *((_QWORD *)v53 + 18);
            *((_QWORD *)v53 + 18) = v539;
            if ( v434 )
              std::_Ref_count_base::_Decref(v434);
            v54 = (std::_Ref_count_base *)ProviderGroupName[1];
            if ( v54 )
              std::_Ref_count_base::_Decref(v54);
            v55 = (_QWORD *)*((_QWORD *)v392 + 18);
            v56 = &unk_18024C110;
            if ( !v55 )
              v55 = &unk_18024C110;
            if ( v55[3] < 8uLL )
              v57 = v55;
            else
              v57 = (_QWORD *)*v55;
            if ( !(unsigned int)_o__wcsicmp(v57, L"MicrosoftTelemetry") )
              goto LABEL_101;
            v303 = v55[3] < 8uLL ? v55 : (_QWORD *)*v55;
            if ( !(unsigned int)_o__wcsicmp(v303, L"WindowsCoreTelemetry") )
              goto LABEL_101;
            v328 = v55[3] < 8uLL ? v55 : (_QWORD *)*v55;
            if ( !(unsigned int)_o__wcsicmp(v328, L"MicrosoftWlanTelemetry") )
              goto LABEL_101;
            v329 = v55[3] < 8uLL ? v55 : (_QWORD *)*v55;
            if ( !(unsigned int)_o__wcsicmp(v329, L"Office") )
              goto LABEL_101;
            if ( v55[3] >= 8uLL )
              v55 = (_QWORD *)*v55;
            if ( (unsigned int)_o__wcsicmp(v55, L"ARIA") )
              v58 = 0;
            else
LABEL_101:
              v58 = 1;
            v59 = (Microsoft::Diagnostics::CHeartBeat **)v397;
            if ( *((_BYTE *)v397 + 72) )
              v330 = 2;
            else
              v330 = v58 == 0;
            *((_BYTE *)v392 + 72) = v330;
            v60 = v392;
            v61 = xmmword_18024C4C8;
            if ( !v330 || v330 == 1 )
            {
              v486[2] = (__int64)xmmword_18024C4C8 + 152;
              v487 = 0;
              v62 = _Mtx_lock((Microsoft::Diagnostics::CScenarioManager *)((char *)xmmword_18024C4C8 + 152));
              if ( v62 )
                std::_Throw_C_error(v62);
              v487 = 1;
              v474 = (Microsoft::Diagnostics::CETWTriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v60 + 176LL))(v60);
              v473 = *((_QWORD *)v61 + 34);
              std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::lower_bound(
                (_QWORD *)v61 + 33,
                &v472,
                &v474);
              v63 = v472 != v473;
              v391 = v472 != v473;
              v64 = _Mtx_unlock((Microsoft::Diagnostics::CScenarioManager *)((char *)v61 + 152));
              if ( v64 )
                std::_Throw_C_error(v64);
              v59 = (Microsoft::Diagnostics::CHeartBeat **)v397;
              if ( !v63 || (v6 & 0x10) != 0 )
              {
LABEL_110:
                *((_BYTE *)v392 + 280) = *((_BYTE *)v392 + 280) & 0xFB | (4 * v63);
                v65 = (__int64)*(&xmmword_18024C518 + 1);
                v66 = v392;
                v67 = *((_BYTE *)v392 + 72);
                v68 = 0;
                if ( !v67 || v67 == 1 )
                {
                  v477 = (Microsoft::Diagnostics::CETWTriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 176LL))(v392);
                  v471 = *(_QWORD *)(v65 + 120);
                  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::lower_bound(
                    (_QWORD *)(v65 + 112),
                    &v470,
                    &v477);
                  v66 = v392;
                  if ( v470 != v471 )
                    v68 = 1;
                }
                v394 = v68;
                Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(
                  (__int64)xmmword_18024C4C8,
                  (__int64)&v478,
                  (__int64)v66,
                  2,
                  0);
                v69 = v478;
                *((double *)v392 + 36) = v478;
                *((_BYTE *)v392 + 297) = v479;
                *((_BYTE *)v392 + 296) = v480;
                *((_QWORD *)v392 + 73) = v482;
                if ( *((_QWORD *)v392 + 18) )
                  v56 = (_QWORD *)*((_QWORD *)v392 + 18);
                if ( v56[3] < 8uLL )
                  v70 = v56;
                else
                  v70 = (_QWORD *)*v56;
                if ( (unsigned int)_o__wcsicmp(v70, L"MicrosoftTelemetry") )
                {
                  v304 = v56[3] < 8uLL ? v56 : (_QWORD *)*v56;
                  if ( (unsigned int)_o__wcsicmp(v304, L"WindowsCoreTelemetry") )
                  {
                    v331 = v56[3] < 8uLL ? v56 : (_QWORD *)*v56;
                    if ( (unsigned int)_o__wcsicmp(v331, L"MicrosoftWlanTelemetry") )
                    {
                      v332 = v56[3] < 8uLL ? v56 : (_QWORD *)*v56;
                      if ( (unsigned int)_o__wcsicmp(v332, L"Office") )
                      {
                        if ( v56[3] >= 8uLL )
                          v56 = (_QWORD *)*v56;
                        if ( (unsigned int)_o__wcsicmp(v56, L"ARIA") )
                          goto LABEL_119;
                      }
                    }
                  }
                }
                if ( (v6 & 8) != 0 )
                {
LABEL_119:
                  v71 = v392;
                }
                else
                {
                  v333 = (v6 & 4) == 0;
                  v71 = v392;
                  if ( v333 || (*((_BYTE *)v392 + 576) & 2) == 0 )
                  {
                    v51 = 1;
                    *((_QWORD *)v392 + 36) = v7;
                    goto LABEL_122;
                  }
                }
                if ( v69 + *((double *)xmmword_18024C4C8 + 67) <= 100.0 )
                {
LABEL_123:
                  if ( v63
                    || v68
                    || ((v73 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v71 + 136LL),
                         v73 != Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry)
                      ? (IsDefaultTelemetry = v73(v71), v71 = v392)
                      : (Microsoft::Diagnostics::CETWTriggerInst *)(IsDefaultTelemetry = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(v71)),
                        IsDefaultTelemetry) )
                  {
                    v396 = 1;
                  }
                  else
                  {
                    v396 = 0;
                    if ( !v51 )
                    {
                      Microsoft::Diagnostics::CETWConsumer::LogConsumerDroppedTrigger(v59, v71, *((_QWORD *)v401 + 6));
                      Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
                        v294,
                        (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)xmmword_18024C568 + 576),
                        (_DWORD *)xmmword_18024C568 + 164);
                    }
                  }
                  v75 = (__int64)(v59 + 10);
                  v76 = (struct _Mtx_internal_imp_t *)(v75 + 8);
                  v441 = (struct _Mtx_internal_imp_t *)(v75 + 8);
                  v442 = 0;
                  v77 = _Mtx_lock((_Mtx_t)(v75 + 8));
                  if ( v77 )
                    std::_Throw_C_error(v77);
                  v442 = 1;
                  for ( i = (unsigned int *)(v75 + 88); ; ++i )
                  {
                    if ( i == (unsigned int *)(v75 + 100) )
                    {
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0x117,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
                        v80);
                      JUMPOUT(0x1800B5A1ALL);
                    }
                    v82 = *i;
                    v83 = v7;
                    v400 = v7;
                    if ( !(_DWORD)v82 )
                    {
                      v83 = *(_DWORD *)(v75 + 100);
                      v400 = v83;
LABEL_135:
                      if ( v442 )
                      {
                        v84 = _Mtx_unlock(v76);
                        if ( v84 )
                          std::_Throw_C_error(v84);
                      }
                      v540 = v7;
                      v399 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v7;
                      v541 = v7;
                      v406 = (Microsoft::Diagnostics::CEventSignatureBuilder *)v7;
                      v85 = v391;
                      v16 = v392;
                      if ( v391
                        || ((v86 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v392
                                                                                                 + 136LL),
                             v86 != Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry)
                          ? (v87 = v86(v392), v16 = v392)
                          : (Microsoft::Diagnostics::CETWTriggerInst *)(v87 = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(v392)),
                            v87) )
                      {
                        if ( v83 )
                        {
                          v334 = std::make_unique<Microsoft::Diagnostics::CEventSignatureBuilder,>(&v469);
                          std::unique_ptr<Microsoft::Diagnostics::CEventSignatureBuilder>::operator=(&v406, v334);
                          v335 = v469;
                          if ( v469 )
                          {
                            std::vector<unsigned char>::_Tidy((__int64)v469);
                            operator delete(v335);
                          }
                          v16 = v392;
                        }
                        if ( v83 == 3 )
                          goto LABEL_732;
                        if ( v83 != 2 )
                          goto LABEL_145;
                        v336 = xmmword_18024C588;
                        v337 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v16);
                        if ( (unsigned __int8)Microsoft::Diagnostics::CSchemaRequestManager::HasRequestForEventName(
                                                v336,
                                                v337) )
                        {
LABEL_732:
                          v468 = 0x400000000000LL;
                          v338 = std::make_unique<Microsoft::Diagnostics::CAsimovSyntheticEvent,unsigned short const (&)[12],__int64>(
                                   &v467,
                                   v78,
                                   &v468);
                          std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>::operator=(&v399, v338);
                          LODWORD(v78) = (_DWORD)v467;
                          if ( v467 )
                            std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v82, v467);
                        }
                        v16 = v392;
                      }
LABEL_145:
                      if ( !v396 && !v481 )
                      {
                        v204 = v397;
                        goto LABEL_584;
                      }
                      if ( v391 )
                      {
                        if ( !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v16 + 136LL))(v16) )
                          *((_QWORD *)v392 + 36) = 0x4059000000000000LL;
                        v16 = v392;
                      }
                      LODWORD(v88) = a3;
                      if ( !a3 )
                        goto LABEL_532;
                      v89 = v397;
                      if ( !*((_BYTE *)v397 + 72) )
                      {
                        if ( !*((_QWORD *)v397 + 158) )
                          goto LABEL_249;
                        v90 = (_QWORD *)*((_QWORD *)v397 + 158);
                        v408 = (Microsoft::Diagnostics::CEventRateMonitor *)v90;
                        TickCount64 = GetTickCount64();
                        v410 = TickCount64;
                        v92 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v16 + 160LL);
                        if ( v92 == Microsoft::Diagnostics::CETWTriggerInst::GetProviderId )
                          ProviderId = (struct _GUID *)Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(v16);
                        else
                          ProviderId = (struct _GUID *)v92(v16);
                        v542 = v90[16];
                        v94 = v542;
                        v95 = v90 + 15;
                        std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
                          v95,
                          &v466,
                          ProviderId);
                        v96 = v466 != v94;
                        v97 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v16 + 160LL);
                        if ( v97 == Microsoft::Diagnostics::CETWTriggerInst::GetProviderId )
                          v6 = (__int64)Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(v16);
                        else
                          v6 = (__int64)v97(v16);
                        std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::lower_bound(
                          v95,
                          &v463,
                          (_QWORD *)v6);
                        v543 = v95[1];
                        v99 = v463;
                        if ( v463 == v543 )
                        {
                          v459 = v6;
                          v6 = *(_QWORD *)v95[1];
                          v272 = std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                                   v463,
                                   v6,
                                   *(_QWORD *)(v6 + 8),
                                   v98,
                                   (__int64)&v459);
                          if ( v95[2] == 0x222222222222221LL )
                            std::_Xlength_error("list<T> too long");
                          ++v95[2];
                          *(_QWORD *)(v6 + 8) = v272;
                          **(_QWORD **)(v272 + 8) = v272;
                          v544 = *(_QWORD ***)v95[1];
                          std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Insert<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>>>(
                            v95,
                            (__int64)&v495,
                            v544 + 2,
                            v544);
                          v99 = v495;
                        }
                        else
                        {
                          v404 = 0;
                          v495 = v463;
                        }
                        v7 = v99 + 32;
                        if ( !v96 )
                        {
                          v273 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 184LL);
                          if ( v273 == Microsoft::Diagnostics::CETWTriggerInst::GetNamespace )
                            Namespace = Microsoft::Diagnostics::CETWTriggerInst::GetNamespace((__int64)v16);
                          else
                            Namespace = v273((__int64)v16);
                          if ( v7 != Namespace )
                            std::wstring::assign(v7, Namespace, 0LL, -1LL);
                          v275 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v16 + 176LL))(v16);
                          *(_BYTE *)(v7 + 32) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v275 + 32LL))(v275);
                        }
                        *(_QWORD *)(v7 + 80) = TickCount64;
                        v100 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *, void **))(*(_QWORD *)v16 + 208LL);
                        if ( (char *)v100 == (char *)Microsoft::Diagnostics::CETWTriggerInst::GetShortName )
                          ShortName = (__int64)Microsoft::Diagnostics::CETWTriggerInst::GetShortName(v16, v595);
                        else
                          ShortName = v100(v16, v595);
                        v19 = *(_QWORD *)(v7 + 64);
                        v545 = v19;
                        v15 = *(_QWORD *)(v7 + 56);
                        v546 = v15;
                        if ( v15 != v19 )
                        {
                          j = 0x7FFFFFFFFFFFFFFFLL;
                          while ( 1 )
                          {
                            v412 = 0LL;
                            v101 = 7LL;
                            v413 = 7LL;
                            LOWORD(Block[0]) = 0;
                            v561 = -1LL;
                            v102 = *(_QWORD *)(v15 + 16);
                            v562 = v102;
                            if ( v102 == -1LL )
                              v102 = -1LL;
                            if ( Block == (void **)v15 )
                            {
                              std::wstring::erase(Block, v102);
                              std::wstring::erase(Block, 0LL, 0LL);
                            }
                            else
                            {
                              if ( !v102 )
                              {
                                v103 = 0LL;
                                v412 = 0LL;
                                LOWORD(Block[0]) = 0;
                                goto LABEL_166;
                              }
                              if ( v102 > 7 )
                              {
                                std::wstring::_Copy(Block);
                                v101 = v413;
                              }
                              if ( *(_QWORD *)(v15 + 24) < 8uLL )
                                v111 = (const void *)v15;
                              else
                                v111 = *(const void **)v15;
                              if ( v101 < 8 )
                                v112 = Block;
                              else
                                v112 = (void **)Block[0];
                              memcpy_0(v112, v111, 2 * v102);
                              v412 = v102;
                              if ( v413 < 8 )
                                v113 = Block;
                              else
                                v113 = (void **)Block[0];
                              *((_WORD *)v113 + v102) = 0;
                              j = 0x7FFFFFFFFFFFFFFFLL;
                            }
                            v103 = v412;
                            v101 = v413;
LABEL_166:
                            v104 = *(_DWORD *)(v15 + 32);
                            v414 = v104;
                            if ( *(_QWORD *)(ShortName + 24) < 8uLL )
                              v105 = (_WORD *)ShortName;
                            else
                              v105 = *(_WORD **)ShortName;
                            v106 = Block;
                            v107 = Block[0];
                            if ( v101 >= 8 )
                              v106 = (void **)Block[0];
                            if ( v103 != *(_QWORD *)(ShortName + 16) )
                              goto LABEL_171;
                            if ( v103 )
                            {
                              while ( *(_WORD *)v106 == *v105 )
                              {
                                v106 = (void **)((char *)v106 + 2);
                                ++v105;
                                if ( !--v103 )
                                  goto LABEL_497;
                              }
                              v103 = 0xFFFFFFFFLL;
                              if ( *(_WORD *)v106 >= *v105 )
                                v103 = 1LL;
LABEL_171:
                              LOBYTE(v6) = 0;
                              goto LABEL_172;
                            }
LABEL_497:
                            if ( !v104 )
                              goto LABEL_171;
                            LOBYTE(v6) = 1;
LABEL_172:
                            if ( v101 >= 8 )
                            {
                              if ( v101 + 1 > 0x7FFFFFFFFFFFFFFFLL )
                                goto LABEL_755;
                              if ( 2 * (v101 + 1) >= 0x1000 )
                              {
                                if ( ((__int64)Block[0] & 0x1F) != 0 )
                                  goto LABEL_755;
                                v339 = (void *)*((_QWORD *)Block[0] - 1);
                                if ( v339 >= Block[0]
                                  || (void *)((char *)Block[0] - (char *)v339) < (void *)8
                                  || (void *)((char *)Block[0] - (char *)v339) > (void *)0x27 )
                                {
                                  goto LABEL_755;
                                }
                                v107 = (void *)*((_QWORD *)Block[0] - 1);
                              }
                              operator delete(v107);
                            }
                            if ( !(_BYTE)v6 )
                            {
                              v15 += 40LL;
                              if ( v15 != v19 )
                                continue;
                            }
                            break;
                          }
                        }
                        v19 = 0LL;
                        v563 = *(_QWORD *)(v7 + 64);
                        if ( v15 == v563 )
                        {
                          v423 = 1;
                          v580 = 0LL;
                          v265 = 7LL;
                          v581 = 7LL;
                          LOWORD(Src[0]) = 0;
                          v497[2] = -1LL;
                          v266 = *(_QWORD *)(ShortName + 16);
                          v497[3] = v266;
                          if ( v266 == -1LL )
                            v266 = -1LL;
                          if ( Src == (void **)ShortName )
                          {
                            std::wstring::erase(Src, v266);
                            std::wstring::erase(Src, 0LL, 0LL);
                          }
                          else if ( v266 )
                          {
                            if ( v266 > 7 )
                            {
                              std::wstring::_Copy(Src);
                              v265 = v581;
                            }
                            if ( *(_QWORD *)(ShortName + 24) >= 8uLL )
                              ShortName = *(_QWORD *)ShortName;
                            if ( v265 < 8 )
                              v267 = Src;
                            else
                              v267 = (void **)Src[0];
                            v15 = 2 * v266;
                            memcpy_0(v267, (const void *)ShortName, 2 * v266);
                            v580 = v266;
                            if ( v581 < 8 )
                              v268 = Src;
                            else
                              v268 = (void **)Src[0];
                            *(_WORD *)((char *)v268 + v15) = 0;
                          }
                          else
                          {
                            v580 = 0LL;
                            LOWORD(Src[0]) = 0;
                          }
                          v269 = v423;
                          v582 = v423;
                          v6 = *(_QWORD *)(v7 + 56);
                          if ( (void **)v6 != Src )
                          {
                            v270 = *(_QWORD *)(v6 + 24);
                            if ( v270 >= 8 )
                              std::_Deallocate(*(void **)v6, v270 + 1, 2uLL);
                            *(_QWORD *)(v6 + 16) = 0LL;
                            *(_QWORD *)(v6 + 24) = 7LL;
                            *(_WORD *)v6 = 0;
                            if ( v581 < 8 )
                            {
                              memcpy_0((void *)v6, Src, 2 * v580 + 2);
                            }
                            else
                            {
                              *(void **)v6 = Src[0];
                              Src[0] = 0LL;
                            }
                            *(_QWORD *)(v6 + 16) = v580;
                            *(_QWORD *)(v6 + 24) = v581;
                            v580 = 0LL;
                            v581 = 7LL;
                            LOWORD(Src[0]) = 0;
                            v269 = v582;
                          }
                          *(_DWORD *)(v6 + 32) = v269;
                          if ( v581 >= 8 )
                            std::_Deallocate(Src[0], v581 + 1, 2uLL);
                        }
                        else
                        {
                          ++*(_DWORD *)(v15 + 32);
                          v498 = *(_QWORD *)(v7 + 56);
                          v15 -= v498;
                          v19 = v15 / 40;
                        }
                        v108 = 48271 * (unsigned __int64)*(unsigned int *)(v7 + 48) % 0x7FFFFFFF;
                        *(_DWORD *)(v7 + 48) = v108;
                        ShortName = (unsigned int)(unsigned __int16)v108 + 1;
                        for ( j = 40 * v19; ; j += 40LL )
                        {
                          v109 = *(_QWORD *)(v7 + 64) - *(_QWORD *)(v7 + 56);
                          if ( v19 >= ((__int64)((unsigned __int128)(v109 * (__int128)0x6666666666666667LL) >> 64) >> 4)
                                    + ((unsigned __int64)((unsigned __int128)(v109 * (__int128)0x6666666666666667LL) >> 64) >> 63)
                                    - 1 )
                            break;
                          v110 = *(_QWORD *)(v7 + 56);
                          if ( (ShortName
                              * (unsigned __int64)(unsigned int)(*(_DWORD *)(v7 + 44) + 16 * *(_DWORD *)(v110 + j + 32))) >> 20 < *(unsigned int *)(v110 + j + 72) )
                            break;
                          v6 = j + v110;
                          v15 = j + v110 + 40;
                          if ( j + v110 != v15 )
                          {
                            if ( *(_QWORD *)(v6 + 24) < 8uLL )
                            {
                              if ( *(_QWORD *)(j + v110 + 64) >= 8uLL )
                              {
                                v451 = *(_QWORD *)v15;
                                memcpy_0((void *)v15, (const void *)v6, 2LL * *(_QWORD *)(v6 + 16) + 2);
                                *(_QWORD *)v6 = v451;
                              }
                              else
                              {
                                v610 = *(_OWORD *)v6;
                                v290 = v610;
                                *(_OWORD *)v6 = *(_OWORD *)v15;
                                *(_OWORD *)v15 = v290;
                              }
                            }
                            else if ( *(_QWORD *)(j + v110 + 64) >= 8uLL )
                            {
                              v456 = *(void **)v6;
                              *(_QWORD *)v6 = *(_QWORD *)v15;
                              *(_QWORD *)v15 = v456;
                            }
                            else
                            {
                              v460 = *(void **)v6;
                              memcpy_0((void *)v6, (const void *)(j + v110 + 40), 2LL * *(_QWORD *)(j + v110 + 56) + 2);
                              *(_QWORD *)v15 = v460;
                            }
                            v452 = *(_QWORD *)(v6 + 16);
                            *(_QWORD *)(v6 + 16) = *(_QWORD *)(v15 + 16);
                            *(_QWORD *)(v15 + 16) = v452;
                            v453 = *(_QWORD *)(v6 + 24);
                            *(_QWORD *)(v6 + 24) = *(_QWORD *)(v15 + 24);
                            *(_QWORD *)(v15 + 24) = v453;
                            v420 = *(_DWORD *)(v6 + 32);
                            *(_DWORD *)(v6 + 32) = *(_DWORD *)(v15 + 32);
                            *(_DWORD *)(v15 + 32) = v420;
                          }
                          ++v19;
                        }
                        ++*(_DWORD *)(v7 + 40);
                        if ( v596 >= 8 )
                        {
                          v103 = (unsigned __int64)v595[0];
                          if ( v596 + 1 > 0x7FFFFFFFFFFFFFFFLL )
                            goto LABEL_755;
                          if ( 2 * (v596 + 1) >= 0x1000 )
                          {
                            if ( ((__int64)v595[0] & 0x1F) != 0
                              || (v340 = (void *)*((_QWORD *)v595[0] - 1), v340 >= v595[0])
                              || (v103 = (char *)v595[0] - (char *)v340,
                                  (void *)((char *)v595[0] - (char *)v340) < (void *)8)
                              || v103 > 0x27 )
                            {
LABEL_755:
                              _o__invalid_parameter_noinfo_noreturn(v103);
                              goto LABEL_21;
                            }
                            v103 = *((_QWORD *)v595[0] - 1);
                          }
                          operator delete((void *)v103);
                        }
                        v115 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v16 + 160LL);
                        if ( v115 == Microsoft::Diagnostics::CETWTriggerInst::GetProviderId )
                          v88 = Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(v16);
                        else
                          v88 = v115(v16);
                        v395 = 0;
                        v116 = v408;
                        v117 = *((_QWORD *)v408 + 24);
                        v118 = v410;
                        if ( v117 )
                        {
                          v119 = (v410 - v117) / 0x3E8;
                          if ( v119 )
                          {
                            if ( v119 >= 5 )
                            {
                              Microsoft::Diagnostics::CEventRateMonitor::ClearSlidingWindow(v408);
                              *((_QWORD *)v116 + 24) = v118;
                              *((_DWORD *)v116 + 50) = 0;
                              Microsoft::Diagnostics::EventRateInfo::Insert(v116, v88);
                            }
                            else
                            {
                              v277 = 0;
                              v278 = v119 - 1;
                              if ( v119 != 1 )
                              {
                                do
                                {
                                  v292 = (*((_DWORD *)v116 + 50) + 1) % 5u;
                                  *((_DWORD *)v116 + 50) = v292;
                                  v293 = 3LL * v292;
                                  *((_QWORD *)v116 + v293) = 0LL;
                                  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear((char *)v116 + 8 * v293 + 8);
                                  *((_QWORD *)v116 + 24) += 1000LL;
                                  ++v277;
                                }
                                while ( v277 < v278 );
                              }
                              if ( (unsigned int)Microsoft::Diagnostics::CEventRateMonitor::GetNumRateAboveThreshold(v116) >= 2 )
                                Microsoft::Diagnostics::CEventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(v116);
                              v279 = (*((_DWORD *)v116 + 50) + 1) % 5u;
                              *((_DWORD *)v116 + 50) = v279;
                              *((_QWORD *)v116 + 3 * v279) = 0LL;
                              std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::clear((char *)v116 + 24 * v279 + 8);
                              Microsoft::Diagnostics::EventRateInfo::Insert(
                                (Microsoft::Diagnostics::CEventRateMonitor *)((char *)v116
                                                                            + 24 * *((unsigned int *)v116 + 50)),
                                v88);
                              *((_QWORD *)v116 + 24) += 1000LL;
                            }
                            v395 = 1;
                          }
                          else
                          {
                            v120 = *((unsigned int *)v408 + 50);
                            v121 = 3 * v120;
                            v122 = (char *)v408 + 24 * v120;
                            v123 = (__int64 *)*((_QWORD *)v122 + 1);
                            v124 = (__int64 *)v123[1];
                            v125 = v123;
                            while ( !*((_BYTE *)v124 + 25) )
                            {
                              if ( memcmp_0((char *)v124 + 28, v88, 0x10uLL) < 0 )
                              {
                                v124 = (__int64 *)v124[2];
                              }
                              else
                              {
                                v125 = v124;
                                v124 = (__int64 *)*v124;
                              }
                            }
                            v499 = v123;
                            if ( v125 == v123 || memcmp_0(v88, (char *)v125 + 28, 0x10uLL) < 0 )
                            {
                              v125 = (__int64 *)*((_QWORD *)v122 + 1);
                              v501 = v125;
                            }
                            else
                            {
                              v522 = v125;
                            }
                            v502 = (__int64 *)*((_QWORD *)v122 + 1);
                            if ( v125 == v502 )
                            {
                              v421 = 1;
                              v271 = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buynode<_GUID const &,int>(
                                               v122 + 8,
                                               v88,
                                               &v421);
                              std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
                                (_DWORD)v122 + 8,
                                v271);
                            }
                            else
                            {
                              ++*((_DWORD *)v125 + 11);
                            }
                            ++*((_QWORD *)v116 + v121);
                          }
                        }
                        else
                        {
                          *((_QWORD *)v408 + 24) = v410;
                          Microsoft::Diagnostics::EventRateInfo::Insert(
                            (Microsoft::Diagnostics::CEventRateMonitor *)((char *)v116
                                                                        + 24 * *((unsigned int *)v116 + 50)),
                            v88);
                        }
                        v126 = 0;
                        v127 = (char *)v408 + 208;
                        v443 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)v408 + 216);
                        v444 = 0;
                        v128 = _Mtx_lock((Microsoft::Diagnostics::CEventRateMonitor *)((char *)v408 + 216));
                        if ( v128 )
                          std::_Throw_C_error(v128);
                        v444 = 1;
                        v130 = v127 + 88;
                        while ( 2 )
                        {
                          if ( v130 == v127 + 100 )
                          {
                            wil::details::in1diag3::_FailFast_Unexpected(
                              retaddr,
                              (void *)0x117,
                              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
                              v129);
                            goto LABEL_774;
                          }
                          LODWORD(v88) = 0;
                          if ( *(_DWORD *)v130 )
                          {
                            if ( *(_DWORD *)v130 == 1 )
                            {
                              if ( _InterlockedCompareExchange8(v127 + 168, 0, 1) == 1 )
                                v127[169] = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::UpdateRegistryValue((__int64)v127);
                              if ( v127[169] )
                              {
                                v131 = *((_DWORD *)v127 + 43);
                                goto LABEL_239;
                              }
                            }
                            else
                            {
                              if ( *(_DWORD *)v130 != 2 )
                              {
                                wil::details::in1diag3::_FailFast_Unexpected(
                                  retaddr,
                                  (void *)0x145,
                                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
                                  v129);
                                __debugbreak();
                              }
                              if ( _InterlockedCompareExchange8(v127 + 217, 0, 1) == 1 )
                                v127[218] = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::UpdateOneSettingsValue((__int64)v127);
                              if ( v127[218] )
                              {
                                v131 = *((_DWORD *)v127 + 55);
                                goto LABEL_239;
                              }
                            }
                            v130 += 4;
                            continue;
                          }
                          break;
                        }
                        v131 = *((_DWORD *)v127 + 25);
LABEL_239:
                        if ( v444 )
                        {
                          v132 = _Mtx_unlock(v443);
                          if ( v132 )
                            std::_Throw_C_error(v132);
                        }
                        v133 = v408;
                        v134 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)v408 + 120);
                        while ( v133 != v134 )
                        {
                          v135 = *(_QWORD *)v133;
                          v133 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)v133 + 24);
                          v136 = v126 + 1;
                          if ( v135 <= v131 )
                            v136 = v126;
                          v126 = v136;
                        }
                        if ( v395 )
                        {
                          v280 = v410;
                          v281 = v408;
                          if ( v410 - *((_QWORD *)v408 + 23) >= 0x1388 )
                          {
                            v282 = *((_QWORD *)v408 + 16);
LABEL_548:
                            v282 = *(_QWORD *)v282;
                            while ( 1 )
                            {
                              v503 = *((_QWORD *)v281 + 16);
                              if ( v282 == v503 )
                                break;
                              if ( v280 - *(_QWORD *)(v282 + 112) < 0x1388 )
                              {
                                if ( !v126 )
                                {
                                  v419 = 0;
                                  v591 = 0LL;
                                  v592 = 7LL;
                                  v590[0] = 0;
                                  v454 = *(struct Microsoft::Diagnostics::CAsimovSyntheticEvent **)(v282 + 96);
                                  v455 = *(void **)(v282 + 88);
                                  v286 = std::make_pair<std::wstring,int>(v600, v590, &v419);
                                  n = v454;
                                  v287 = (void **)v455;
                                  if ( v455 != v454 )
                                  {
                                    do
                                    {
                                      if ( v287 != (void **)v286 )
                                      {
                                        v504 = -1LL;
                                        v288 = *(_QWORD *)(v286 + 16);
                                        v505 = v288;
                                        if ( v288 == -1LL )
                                        {
                                          v288 = -1LL;
LABEL_761:
                                          if ( (unsigned __int64)v287[3] < v288 )
                                            std::wstring::_Copy(v287);
                                          if ( *(_QWORD *)(v286 + 24) < 8uLL )
                                            v341 = (const void *)v286;
                                          else
                                            v341 = *(const void **)v286;
                                          if ( (unsigned __int64)v287[3] < 8 )
                                            v342 = v287;
                                          else
                                            v342 = *v287;
                                          memcpy_0(v342, v341, 2 * v288);
                                          v287[2] = (void *)v288;
                                          if ( (unsigned __int64)v287[3] < 8 )
                                            v343 = v287;
                                          else
                                            v343 = *v287;
                                          v343[v288] = 0;
                                          goto LABEL_562;
                                        }
                                        if ( v288 )
                                          goto LABEL_761;
                                        v287[2] = 0LL;
                                        if ( (unsigned __int64)v287[3] >= 8 )
                                          v289 = *v287;
                                        else
                                          v289 = v287;
                                        *v289 = 0;
                                      }
LABEL_562:
                                      *((_DWORD *)v287 + 8) = *(_DWORD *)(v286 + 32);
                                      v287 += 5;
                                    }
                                    while ( v287 != (void **)n );
                                  }
                                  std::wstring::_Tidy_deallocate_only(v600);
                                  std::wstring::_Tidy_deallocate_only(v590);
                                  *(_DWORD *)(v282 + 72) = 0;
                                  v281 = v408;
                                  v280 = v410;
                                }
                                goto LABEL_548;
                              }
                              GuidHash = Microsoft::Diagnostics::Utils::String::GetGuidHash((const struct _GUID *)(v282 + 16));
                              std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Erase_bucket(
                                (__int64)v134,
                                (__int64 *)v282,
                                *((_QWORD *)v134 + 6) & GuidHash);
                              v284 = *(_QWORD *)v282;
                              **(_QWORD **)(v282 + 8) = *(_QWORD *)v282;
                              *(_QWORD *)(*(_QWORD *)v282 + 8LL) = *(_QWORD *)(v282 + 8);
                              --*((_QWORD *)v134 + 2);
                              std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(v282 + 88);
                              v285 = *(_QWORD *)(v282 + 56);
                              if ( v285 >= 8 )
                                std::_Deallocate(*(void **)(v282 + 32), v285 + 1, 2uLL);
                              std::_Deallocate((void *)v282, 1uLL, 0x78uLL);
                              v282 = v284;
                              v281 = v408;
                              v280 = v410;
                            }
                            *((_QWORD *)v281 + 23) = v280;
                          }
                        }
                        v16 = v392;
                        v85 = v391;
                        v89 = v397;
                        LODWORD(v88) = a3;
LABEL_249:
                        if ( v85 )
                          goto LABEL_914;
                        v137 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v16 + 136LL);
                        v138 = v16;
                        if ( v137 == Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry )
                        {
                          v139 = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(v16);
                          goto LABEL_252;
                        }
LABEL_774:
                        v139 = v137(v138);
                        v16 = v392;
LABEL_252:
                        v89 = v397;
                        if ( v139 )
                        {
LABEL_914:
                          v140 = *((_QWORD *)v89 + 157);
                          if ( v140 )
                          {
                            v141 = v401;
                            v142 = _Mtx_lock((_Mtx_t)(v140 + 8));
                            if ( v142 )
                              std::_Throw_C_error(v142);
                            v143 = *(__int64 **)(v140 + 88);
                            v506 = v143;
                            v144 = *(__int64 **)(v140 + 88);
                            v145 = (__int64 *)v144[1];
                            v146 = v144;
                            while ( !*((_BYTE *)v145 + 25) )
                            {
                              if ( memcmp_0((char *)v145 + 28, (char *)v141 + 24, 0x10uLL) >= 0 )
                              {
                                v146 = v145;
                                v145 = (__int64 *)*v145;
                              }
                              else
                              {
                                v145 = (__int64 *)v145[2];
                              }
                            }
                            v507 = v144;
                            if ( v146 == v144 || memcmp_0((char *)v141 + 24, (char *)v146 + 28, 0x10uLL) < 0 )
                            {
                              v509 = *(__int64 **)(v140 + 88);
                              v146 = v509;
                            }
                            else
                            {
                              v508 = v146;
                            }
                            v147 = _Mtx_unlock((_Mtx_t)(v140 + 8));
                            if ( v147 )
                              std::_Throw_C_error(v147);
                            if ( v146 == v143 )
                            {
                              v16 = v392;
                              v89 = v397;
                              LODWORD(v88) = a3;
                              goto LABEL_263;
                            }
                            v344 = v397;
                            Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::CHeartBeat **)v397 + 2));
                            if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 120LL))(v392) == 3 )
                              Microsoft::Diagnostics::CHeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::CHeartBeat **)v344 + 2));
                            v346 = v406;
                            if ( v406 )
                              Microsoft::Diagnostics::CEventSignatureBuilder::`scalar deleting destructor'(v406, v345);
                            if ( v399 )
                              std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
                                (__int64)v346,
                                (__int64 (__fastcall ***)(_QWORD, __int64))v399);
                            if ( v407 )
                              operator delete(v407);
                            Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v445);
                            if ( v393 )
                            {
LABEL_846:
                              std::_Ref_count_base::_Decref(v393);
                              return;
                            }
                            return;
                          }
                        }
                      }
LABEL_263:
                      if ( (_BYTE)v88 )
                      {
                        v148 = 616LL;
                        v149 = 616LL;
                      }
                      else
                      {
LABEL_532:
                        v149 = 936LL;
                        v148 = 616LL;
                        v89 = v397;
                      }
                      v150 = v401;
                      *((_BYTE *)v16 + 528) = *((_BYTE *)v401 + 44);
                      *((_DWORD *)v16 + 57) = *((_DWORD *)v150 + 2);
                      *((_DWORD *)v16 + 56) = *((_DWORD *)v150 + 3);
                      if ( *((_BYTE *)v89 + v149 + 33) )
                      {
                        v347 = utl::_ScaleCompute(
                                 *((utl **)v150 + 2),
                                 *(_QWORD *)((char *)v89 + v149 + 24),
                                 *((unsigned __int8 *)v89 + v149 + 32),
                                 (unsigned __int8)v150);
                        v151 = *(_QWORD *)((char *)v397 + v348 + 16) + v347;
                        v150 = v401;
                      }
                      else
                      {
                        v151 = *((_QWORD *)v150 + 2);
                      }
                      *((_QWORD *)v16 + 3) = v151;
                      for ( k = 0; k < *((_WORD *)v150 + 42); ++k )
                      {
                        v153 = *((_QWORD *)v150 + 11) + 16LL * k;
                        v154 = *(_WORD *)(v153 + 2);
                        if ( v154 == 2 && (unsigned __int16)(*(_WORD *)(v153 + 6) - 12) <= 0x38u )
                        {
                          StringSid = 0LL;
                          if ( ConvertSidToStringSidW(*(PSID *)(v153 + 8), &StringSid) )
                          {
                            v260 = StringSid;
                            v88 = (const struct _GUID *)((char *)v16 + 232);
                            v261 = -1LL;
                            do
                              ++v261;
                            while ( StringSid[v261] );
                            v262 = *((_QWORD *)v16 + 32);
                            if ( v262 >= 8 )
                              v263 = *(_QWORD *)&v88->Data1;
                            else
                              v263 = (unsigned __int64)v16 + 232;
                            if ( v263 <= (unsigned __int64)StringSid
                              && (unsigned __int64)StringSid < v263 + 2LL * *((_QWORD *)v16 + 31) )
                            {
                              if ( v262 < 8 )
                                v349 = (char *)v16 + 232;
                              else
                                v349 = *(char **)&v88->Data1;
                              std::wstring::assign(
                                (char *)v16 + 232,
                                (char *)v16 + 232,
                                ((char *)StringSid - v349) >> 1,
                                v261);
                            }
                            else if ( v261 )
                            {
                              if ( v262 < v261 )
                                std::wstring::_Copy((char *)v16 + 232);
                              if ( *((_QWORD *)v16 + 32) < 8uLL )
                                v264 = (char *)v16 + 232;
                              else
                                v264 = *(void **)&v88->Data1;
                              memcpy_0(v264, v260, 2 * v261);
                              *((_QWORD *)v16 + 31) = v261;
                              if ( *((_QWORD *)v16 + 32) >= 8uLL )
                                v88 = *(const struct _GUID **)&v88->Data1;
                              *((_WORD *)&v88->Data1 + v261) = 0;
                            }
                            else
                            {
                              *((_QWORD *)v16 + 31) = 0LL;
                              if ( v262 >= 8 )
                                v88 = *(const struct _GUID **)&v88->Data1;
                              LOWORD(v88->Data1) = 0;
                            }
                          }
                          if ( StringSid )
                            LocalFree(StringSid);
                          v150 = v401;
                        }
                        else if ( v154 == 10 && *(_WORD *)(v153 + 6) == 8 )
                        {
                          *((_QWORD *)v16 + 33) = **(_QWORD **)(v153 + 8);
                        }
                        else if ( v154 == 13 && *(_WORD *)(v153 + 6) == 8 )
                        {
                          *((_QWORD *)v16 + 34) = **(_QWORD **)(v153 + 8);
                        }
                      }
                      v155 = 0LL;
                      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C518 + 1, 0LL, 0LL) )
                      {
                        v156 = *((_QWORD *)*(&xmmword_18024C518 + 1) + 9);
                        v157 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v156 + 8LL);
                        if ( (char *)v157 == (char *)Microsoft::Diagnostics::CBuildStringMetadata::Query )
                          v158 = (_QWORD *)Microsoft::Diagnostics::CBuildStringMetadata::Query(v156, v597);
                        else
                          v158 = (_QWORD *)v157(v156, v597);
                        v159 = (void **)((char *)v16 + 192);
                        if ( (_QWORD *)((char *)v16 + 192) != v158 )
                        {
                          v160 = *((_QWORD *)v16 + 27);
                          if ( v160 >= 8 )
                            std::_Deallocate(*v159, v160 + 1, 2uLL);
                          *((_QWORD *)v16 + 26) = 0LL;
                          *((_QWORD *)v16 + 27) = 7LL;
                          *(_WORD *)v159 = 0;
                          if ( v158[3] < 8uLL )
                          {
                            memcpy_0((char *)v16 + 192, v158, 2LL * v158[2] + 2);
                          }
                          else
                          {
                            *v159 = (void *)*v158;
                            *v158 = 0LL;
                          }
                          *((_QWORD *)v16 + 26) = v158[2];
                          *((_QWORD *)v16 + 27) = v158[3];
                          v158[2] = 0LL;
                          v158[3] = 7LL;
                          *(_WORD *)v158 = 0;
                        }
                        if ( v598 >= 8 )
                          std::_Deallocate(v597[0], v598 + 1, 2uLL);
                        v150 = v401;
                      }
                      if ( !a3 )
                        v148 = 936LL;
                      v161 = (wchar_t *)((char *)v397 + v148);
                      v162 = v406;
                      n = v399;
                      v163 = v392;
                      v164 = ((unsigned __int64)(*((unsigned __int16 *)v150 + 43)
                                               + (*((unsigned __int16 *)v150 + 43) >> 1)
                                               + 1024)
                            + 3) >> 2;
                      v165 = (Microsoft::Diagnostics::CETWTriggerInst *)((char *)v392 + 8);
                      if ( *((_DWORD *)v392 + 5) < (unsigned int)v164 )
                      {
                        if ( (unsigned int)v164 <= 0xF )
                        {
                          v167 = 15;
                        }
                        else
                        {
                          _BitScanReverse(&v166, v164);
                          v483 = v166;
                          v167 = (2 << v166) - 1;
                          if ( !(2 << v166) )
                          {
                            if ( (_DWORD)v164 == -1 )
                              std::_Xlength_error("JsonVector - exceeded maximum capacity");
                            v167 = -2;
                          }
                        }
                        LODWORD(v88) = 4 * v167;
                        v168 = *(_DWORD **)v165;
                        ProcessHeap = GetProcessHeap();
                        if ( v168 )
                          v170 = HeapReAlloc(ProcessHeap, 0, v168, 4LL * v167);
                        else
                          v170 = HeapAlloc(ProcessHeap, 0, 4LL * v167);
                        if ( !v170 )
                        {
                          std::_Xbad_alloc();
                          goto LABEL_643;
                        }
                        *(_QWORD *)v165 = v170;
                        *((_DWORD *)v165 + 3) = v167;
                        v155 = 0LL;
                      }
                      v588 = 0LL;
                      v589 = 7LL;
                      LOWORD(v587[0]) = 0;
                      *((_QWORD *)v161 + 36) = n;
                      *((_QWORD *)v161 + 37) = v162;
                      *((_QWORD *)v161 + 38) = v587;
                      v171 = JsonEventReaderCEventInformation::EventRecordToJson(
                               (JsonEventReaderCEventInformation *)v161,
                               v165,
                               v401,
                               (const struct Performance::TdhTools::CEventInformation *)v445);
                      if ( v171 )
                      {
                        wil::details::in1diag3::Throw_Win32(
                          retaddr,
                          (void *)0xF4,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
                          (const char *)v171,
                          OutputBufferLengthb);
                        goto LABEL_810;
                      }
                      if ( v588 )
                        std::wstring::operator=((char *)v163 + 232, v587);
                      v172 = 0;
                      if ( !*((_DWORD *)v165 + 2) )
                        goto LABEL_309;
                      v173 = *(_DWORD **)v165;
                      if ( *(_BYTE *)(*(_QWORD *)v165 + 7LL) < 0xFEu )
                        goto LABEL_309;
                      v174 = (2 * (unsigned __int64)(v173[1] & 0xFFFFFF) + 15) >> 2;
                      LODWORD(v88) = v173[2];
                      if ( (_DWORD)v174 == (_DWORD)v88 )
                        goto LABEL_309;
                      LODWORD(v155) = v173[(unsigned int)v174];
                      v161 = L"a";
                      while ( 2 )
                      {
                        v175 = (unsigned int)v155;
                        if ( HIBYTE(v173[(unsigned int)v155 + 1]) == 0xFD
                          || (v176 = (__int64)&v173[(unsigned int)v155 + 3],
                              (v173[(unsigned int)v155 + 1] & 0xFFFFFF) != 1LL) )
                        {
LABEL_810:
                          if ( (_DWORD)v155 == (_DWORD)v88 )
                            goto LABEL_308;
                          LODWORD(v155) = v173[v175];
                          continue;
                        }
                        break;
                      }
                      if ( (wchar_t *)v176 != v161 )
                      {
                        v177 = v176 - (_QWORD)v161;
                        v178 = 0LL;
                        while ( *(wchar_t *)((char *)v161 + v177 + v178 * 2) == v161[v178] )
                        {
                          if ( ++v178 == 1 )
                            goto LABEL_307;
                        }
                        goto LABEL_810;
                      }
LABEL_307:
                      v172 = v155;
LABEL_308:
                      v155 = 0LL;
LABEL_309:
                      v179 = 0;
                      if ( !*((_DWORD *)v165 + 2) )
                        goto LABEL_321;
                      v180 = *(_QWORD *)v165;
                      if ( *(_BYTE *)(*(_QWORD *)v165 + 4LL * v172 + 7) < 0xFEu )
                        goto LABEL_321;
                      v181 = v172
                           + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v180 + 4LL * v172 + 4) & 0xFFFFFF) + 15) >> 2);
                      v182 = *(_DWORD *)(v180 + 4LL * v172 + 8);
                      if ( (_DWORD)v181 == v182 )
                        goto LABEL_321;
                      v183 = *(_DWORD *)(v180 + 4 * v181);
                      while ( 2 )
                      {
                        if ( *(_BYTE *)(v180 + 4LL * v183 + 7) == 0xFD
                          || (v184 = (wchar_t *)(v180 + 12 + 4LL * v183),
                              (*(_DWORD *)(v180 + 4LL * v183 + 4) & 0xFFFFFF) != 4LL) )
                        {
LABEL_319:
                          if ( v183 == v182 )
                            goto LABEL_321;
                          v183 = *(_DWORD *)(v180 + 4LL * v183);
                          continue;
                        }
                        break;
                      }
                      if ( v184 != L"iKey" )
                      {
                        v185 = (char *)v184 - (char *)L"iKey";
                        while ( *(wchar_t *)((char *)L"iKey" + v185 + v155) == *(wchar_t *)((char *)L"iKey" + v155) )
                        {
                          v155 += 2LL;
                          if ( v155 == 8 )
                            goto LABEL_813;
                        }
                        v155 = 0LL;
                        goto LABEL_319;
                      }
LABEL_813:
                      v179 = v183;
LABEL_321:
                      n = v165;
                      v403 = v179;
                      v186 = 0LL;
                      if ( v179 )
                        goto LABEL_817;
                      v187 = 0;
                      if ( *((_DWORD *)v165 + 2) )
                      {
                        v188 = *(_QWORD *)v165;
                        if ( *(_BYTE *)(*(_QWORD *)v165 + 7LL) >= 0xFEu )
                        {
                          v189 = (2 * (unsigned __int64)(*(_DWORD *)(v188 + 4) & 0xFFFFFF) + 15) >> 2;
                          v190 = *(_DWORD *)(v188 + 8);
                          if ( (_DWORD)v189 != v190 )
                          {
                            for ( m = *(_DWORD *)(v188 + 4LL * (unsigned int)v189); ; m = *(_DWORD *)(v188 + 4LL * m) )
                            {
                              if ( *(_BYTE *)(v188 + 4LL * m + 7) != 0xFD )
                              {
                                v192 = (wchar_t *)(v188 + 12 + 4LL * m);
                                if ( (*(_DWORD *)(v188 + 4LL * m + 4) & 0xFFFFFF) == 4LL )
                                  break;
                              }
LABEL_332:
                              if ( m == v190 )
                                goto LABEL_336;
                            }
                            if ( v192 != L"iKey" )
                            {
                              v193 = (char *)v192 - (char *)L"iKey";
                              do
                              {
                                if ( *(wchar_t *)((char *)L"iKey" + (_QWORD)v186 + v193) != *(wchar_t *)((char *)L"iKey" + (_QWORD)v186) )
                                {
                                  v186 = 0LL;
                                  goto LABEL_332;
                                }
                                v186 = (struct Microsoft::Diagnostics::CTenant *)((char *)v186 + 2);
                              }
                              while ( v186 != (struct Microsoft::Diagnostics::CTenant *)8 );
                              v186 = 0LL;
                            }
                            v187 = m;
                          }
                        }
                      }
LABEL_336:
                      n = v165;
                      v403 = v187;
                      if ( v187 )
                      {
LABEL_817:
                        v440[0] = 0LL;
                        v440[1] = 0LL;
                        if ( (unsigned __int8)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::ConvertTo(
                                                *(_QWORD *)n + 4LL * v403,
                                                v440) )
                          std::wstring::assign((char *)v163 + 80, v440[0]);
                      }
                      v194 = *((_BYTE *)v163 + 576) & 1;
                      ResolvedUserSessionId = Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(v163);
                      v196 = Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount(
                               v163,
                               ResolvedUserSessionId);
                      XboxUsersForSession = (void **)Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession(
                                                       (char *)xmmword_18024C578,
                                                       v564,
                                                       ResolvedUserSessionId);
                      v198 = (void **)((char *)v163 + 408);
                      if ( (void **)((char *)v163 + 408) != XboxUsersForSession )
                      {
                        v186 = (struct Microsoft::Diagnostics::CTenant *)*v198;
                        if ( *v198 )
                        {
                          for ( n = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)*((_QWORD *)v163 + 52);
                                v186 != n;
                                v186 = (struct Microsoft::Diagnostics::CTenant *)((char *)v186 + 40) )
                          {
                            std::wstring::_Tidy_deallocate_only(v186);
                          }
                          std::_Deallocate(*v198, (*((_QWORD *)v163 + 53) - *((_QWORD *)v163 + 51)) / 40LL, 0x28uLL);
                          v186 = 0LL;
                          *v198 = 0LL;
                          *((_QWORD *)v163 + 52) = 0LL;
                          *((_QWORD *)v163 + 53) = 0LL;
                        }
                        *v198 = *XboxUsersForSession;
                        *((_QWORD *)v163 + 52) = XboxUsersForSession[1];
                        *((_QWORD *)v163 + 53) = XboxUsersForSession[2];
                        *XboxUsersForSession = v186;
                        XboxUsersForSession[1] = v186;
                        XboxUsersForSession[2] = v186;
                      }
                      std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v564);
                      if ( (*((_BYTE *)v163 + 120) & 2) == 0 )
                      {
                        Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                          (__int64)&gs_lifetimeManager,
                          &v418,
                          0);
                        if ( v196
                          && ((v418 & 0x20) != 0 || !Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(v163)) )
                        {
                          MsaIdentityProperty = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(
                                                  (__int64)v163,
                                                  &v548,
                                                  0);
                          v431 = *MsaIdentityProperty;
                          v432 = (std::_Ref_count_base *)MsaIdentityProperty[1];
                          *MsaIdentityProperty = (__int64)v186;
                          MsaIdentityProperty[1] = (__int64)v186;
                          v510 = v432;
                          v432 = (std::_Ref_count_base *)*((_QWORD *)v163 + 40);
                          *((_QWORD *)v163 + 40) = v510;
                          v511 = v431;
                          v431 = *((_QWORD *)v163 + 39);
                          *((_QWORD *)v163 + 39) = v511;
                          if ( v432 )
                            std::_Ref_count_base::_Decref(v432);
                          if ( v549 )
                            std::_Ref_count_base::_Decref(v549);
                          v200 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)v163, &v550, 1u);
                          v429 = *v200;
                          v430 = (std::_Ref_count_base *)v200[1];
                          *v200 = (__int64)v186;
                          v200[1] = (__int64)v186;
                          v512 = v430;
                          v430 = (std::_Ref_count_base *)*((_QWORD *)v163 + 42);
                          *((_QWORD *)v163 + 42) = v512;
                          v513 = v429;
                          v429 = *((_QWORD *)v163 + 41);
                          *((_QWORD *)v163 + 41) = v513;
                          if ( v430 )
                            std::_Ref_count_base::_Decref(v430);
                          if ( v551 )
                            std::_Ref_count_base::_Decref(v551);
                          v201 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)v163, &v552, 2u);
                          v427 = *v201;
                          v428 = (std::_Ref_count_base *)v201[1];
                          *v201 = (__int64)v186;
                          v201[1] = (__int64)v186;
                          v514 = v428;
                          v428 = (std::_Ref_count_base *)*((_QWORD *)v163 + 44);
                          *((_QWORD *)v163 + 44) = v514;
                          v515 = v427;
                          v427 = *((_QWORD *)v163 + 43);
                          *((_QWORD *)v163 + 43) = v515;
                          if ( v428 )
                            std::_Ref_count_base::_Decref(v428);
                          if ( v553 )
                            std::_Ref_count_base::_Decref(v553);
                          v202 = Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty((__int64)v163, &v554, 3u);
                          v425 = *v202;
                          v426 = (std::_Ref_count_base *)v202[1];
                          *v202 = (__int64)v186;
                          v202[1] = (__int64)v186;
                          v516 = v426;
                          v426 = (std::_Ref_count_base *)*((_QWORD *)v163 + 46);
                          *((_QWORD *)v163 + 46) = v516;
                          v517 = v425;
                          v425 = *((_QWORD *)v163 + 45);
                          *((_QWORD *)v163 + 45) = v517;
                          if ( v426 )
                            std::_Ref_count_base::_Decref(v426);
                          v82 = (__int64)v555;
                          if ( v555 )
                            std::_Ref_count_base::_Decref(v555);
                        }
                        if ( v194 )
                          Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
                            v163,
                            (struct Microsoft::Diagnostics::CXTokenIdentityProvider *)(xmmword_18024C4D8 + 568),
                            ResolvedUserSessionId);
                      }
                      if ( v589 >= 8 )
                        std::_Deallocate(v587[0], v589 + 1, 2uLL);
                      v203 = a3;
                      v204 = v397;
                      if ( !a3 && *((_QWORD *)v397 + 161) )
                      {
                        v350 = 1272LL;
                        if ( (*((_BYTE *)v392 + 120) & 4) != 0 )
                          v350 = 1304LL;
                        Microsoft::Diagnostics::CETWTriggerInst::SetEventCorrelationVector(v392, (char *)v397 + v350);
                      }
                      v16 = v392;
                      v205 = (void **)((char *)v392 + 80);
                      v584 = (unsigned __int64)v186;
                      v585 = 7LL;
                      LOWORD(v583[0]) = (_WORD)v186;
                      LODWORD(v162) = -1;
                      v518 = -1LL;
                      v206 = *((_QWORD *)v392 + 12);
                      v464 = (wchar_t *)v206;
                      if ( v206 == -1LL )
                        v206 = -1LL;
                      if ( v583 == v205 )
                      {
                        std::wstring::erase(v583, v206);
                        std::wstring::erase(v583, 0LL, 0LL);
                      }
                      else
                      {
                        if ( !v206 )
                        {
                          v584 = (unsigned __int64)v186;
                          LOWORD(v583[0]) = (_WORD)v186;
                          goto LABEL_369;
                        }
                        if ( v206 > 7 )
                          std::wstring::_Copy(v583);
                        if ( (unsigned __int64)v205[3] >= 8 )
                          v205 = (void **)*v205;
                        v351 = v583;
                        if ( v585 >= 8 )
                          v351 = (void **)v583[0];
                        memcpy_0(v351, v205, 2 * v206);
                        v584 = v206;
                        v352 = v583;
                        if ( v585 >= 8 )
                          v352 = (void **)v583[0];
                        *((_WORD *)v352 + v206) = (_WORD)v186;
                        v203 = a3;
                      }
                      v16 = v392;
LABEL_369:
                      if ( v584 )
                      {
                        Microsoft::Diagnostics::CETWConsumer::ResolveIKeyStorageBufferType(
                          (Microsoft::Diagnostics::CETWConsumer *)v82,
                          v16);
                        if ( Microsoft::Diagnostics::CETWConsumer::CheckAriaRegistration(v353, v392) )
                        {
                          if ( !*((_BYTE *)v204 + 72) )
                          {
                            LOBYTE(v354) = 1;
                            Microsoft::Diagnostics::CSettingsManager::RegisterTelemetryFeature(
                              xmmword_18024C4B0,
                              v583,
                              v354);
                          }
                          v16 = v392;
                          goto LABEL_370;
                        }
                        std::wstring::_Tidy_deallocate_only(v583);
                        v356 = v406;
                        if ( v406 )
                          Microsoft::Diagnostics::CEventSignatureBuilder::`scalar deleting destructor'(v406, v355);
                        if ( v399 )
                          std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
                            (__int64)v356,
                            (__int64 (__fastcall ***)(_QWORD, __int64))v399);
                        if ( v407 )
                          operator delete(v407);
                        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v445);
                        if ( v393 )
                          goto LABEL_846;
                      }
                      else
                      {
LABEL_370:
                        LODWORD(v78) = v585;
                        if ( v585 >= 8 )
                        {
                          std::_Deallocate(v583[0], v585 + 1, 2uLL);
                          v16 = v392;
                        }
                        if ( v396 )
                        {
                          if ( v406 )
                          {
                            OutputBufferLengthb = HIDWORD(v450);
                            Microsoft::Diagnostics::CETWConsumer::FinalizeSignature(v82, v599, v406, v16);
                            v359 = (void *)std::wstring::wstring(v577, v599);
                            v360 = v392;
                            *((_BYTE *)v392 + 121) |= 1u;
                            std::wstring::operator=((char *)v360 + 40, v359);
                            std::wstring::_Tidy_deallocate_only(v359);
                            if ( v400 == 3
                              || v400 == 2
                              && (v361 = v392,
                                  v362 = xmmword_18024C588,
                                  v363 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v392),
                                  (unsigned __int8)Microsoft::Diagnostics::CSchemaRequestManager::RemoveRequestedEvents(
                                                     v362,
                                                     v363,
                                                     (char *)v361 + 40)) )
                            {
                              v364 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v392);
                              last_of = std::wstring::find_last_of(v364, L".", -1LL);
                              v366 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v392);
                              std::wstring::substr(v366, v594, last_of + 1, -1LL);
                              v367 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v392);
                              std::wstring::substr(v367, v593, 0LL, last_of);
                              if ( *((_BYTE *)v392 + 529) )
                              {
                                if ( *((_BYTE *)v392 + 529) == 1 )
                                  v368 = L"TraceLogging";
                                else
                                  v368 = v464;
                              }
                              else
                              {
                                v368 = L"Manifested";
                              }
                              v496[0] = (__int64)L"GroupID";
                              v496[1] = 7LL;
                              JsonBuilder::AddValue(
                                (_DWORD)v399 + 8,
                                (int)&v578,
                                0,
                                (_DWORD)v399 + 272,
                                (__int64)v496,
                                251,
                                16,
                                (char *)v392 + 128);
                              v457 = *((_QWORD *)v392 + 65);
                              v484[0] = (__int64)L"Keyword";
                              v484[1] = 7LL;
                              JsonBuilder::AddValue(
                                (_DWORD)v399 + 8,
                                (int)&v565,
                                0,
                                (_DWORD)v399 + 272,
                                (__int64)v484,
                                246,
                                8,
                                &v457);
                              v485[0] = (__int64)L"LoggingSource";
                              v485[1] = 13LL;
                              v369 = -1LL;
                              do
                                ++v369;
                              while ( v368[v369] );
                              JsonBuilder::AddValue(
                                (_DWORD)v399 + 8,
                                (int)&v566,
                                0,
                                (_DWORD)v399 + 272,
                                (__int64)v485,
                                245,
                                2 * v369,
                                v368);
                              v370 = v594;
                              if ( v594[3] >= (void *)8 )
                                v370 = (void **)v594[0];
                              v486[0] = (__int64)L"Name";
                              v486[1] = 4LL;
                              v371 = -1LL;
                              do
                                ++v371;
                              while ( *((_WORD *)v370 + v371) );
                              JsonBuilder::AddValue(
                                (_DWORD)v399 + 8,
                                (int)&v567,
                                0,
                                (_DWORD)v399 + 272,
                                (__int64)v486,
                                245,
                                2 * v371,
                                v370);
                              v372 = v593;
                              if ( v593[3] >= (void *)8 )
                                v372 = (void **)v593[0];
                              v497[0] = (__int64)L"Provider";
                              v497[1] = 8LL;
                              v373 = -1LL;
                              do
                                ++v373;
                              while ( *((_WORD *)v372 + v373) );
                              JsonBuilder::AddValue(
                                (_DWORD)v399 + 8,
                                (int)&v568,
                                0,
                                (_DWORD)v399 + 272,
                                (__int64)v497,
                                245,
                                2 * v373,
                                v372);
                              v488[0] = (__int64)L"ProviderGUID";
                              v488[1] = 12LL;
                              v374 = (int)v399;
                              v375 = (void *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 160LL))(v392);
                              JsonBuilder::AddValue(v374 + 8, (int)&v569, 0, v374 + 272, (__int64)v488, 251, 16, v375);
                              v489[0] = (__int64)L"Tags";
                              v489[1] = 4LL;
                              JsonBuilder::AddValue(
                                (_DWORD)v399 + 8,
                                (int)&v570,
                                0,
                                (_DWORD)v399 + 272,
                                (__int64)v489,
                                246,
                                4,
                                (char *)&v450 + 4);
                              v376 = (_QWORD *)((char *)v392 + 40);
                              if ( *((_QWORD *)v392 + 8) >= 8uLL )
                                v376 = (_QWORD *)*v376;
                              v490[0] = (__int64)L"CsSig";
                              v490[1] = 5LL;
                              v377 = -1LL;
                              do
                                ++v377;
                              while ( *((_WORD *)v376 + v377) );
                              JsonBuilder::AddValue(
                                (_DWORD)v399 + 8,
                                (int)&v571,
                                0,
                                (_DWORD)v399 + 272,
                                (__int64)v490,
                                245,
                                2 * v377,
                                v376);
                              Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(v399, 1);
                              std::wstring::_Tidy_deallocate_only(v593);
                              std::wstring::_Tidy_deallocate_only(v594);
                            }
                            std::wstring::_Tidy_deallocate_only(v599);
                            v16 = v392;
                            v203 = a3;
                          }
                          v405 = (__int16)v186;
                          v207 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v16 + 80LL);
                          if ( v207 == Microsoft::Diagnostics::ITriggerInst::GetProcessKey )
                          {
                            ProcessKey = Microsoft::Diagnostics::ITriggerInst::GetProcessKey(v16);
                          }
                          else
                          {
                            ProcessKey = v207(v16);
                            v16 = v392;
                          }
                          v209 = HIWORD(ProcessKey);
                          v405 = v209;
                          ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
                          if ( (_WORD)v209 )
                          {
                            v211 = ThreadLocalStoragePointer[tls_index];
                            if ( !*(_WORD *)(v211 + 8) )
                              *(_WORD *)(v211 + 8) = v209;
                          }
                          else
                          {
                            v309 = *(_WORD *)(ThreadLocalStoragePointer[tls_index] + 8LL);
                            if ( v309 )
                            {
                              (*(void (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *, unsigned __int64))(*(_QWORD *)v16 + 88LL))(
                                v16,
                                (unsigned __int64)v309 << 48);
                              v16 = v392;
                            }
                          }
                          if ( v203 )
                          {
                            if ( v391
                              || ((v212 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v16 + 136LL),
                                   v212 != Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry)
                                ? (v213 = v212(v16), v16 = v392)
                                : (Microsoft::Diagnostics::CETWTriggerInst *)(v213 = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(v16)),
                                  v213) )
                            {
                              v215 = GetTickCount64();
                              if ( _InterlockedCompareExchange64(
                                     (_QWORD *)&xmmword_18024C558 + 1,
                                     (signed __int64)v186,
                                     0LL) )
                              {
                                v216 = *((_QWORD *)&xmmword_18024C558 + 1);
                                if ( *(_BYTE *)(*((_QWORD *)&xmmword_18024C558 + 1) + 189LL)
                                  || (*(_BYTE *)std::_Atomic_base<BitTimePair64,8>::load(
                                                  (__int64 *)(*((_QWORD *)&xmmword_18024C558 + 1) + 200LL),
                                                  &v465,
                                                  0) & 1) != 0 )
                                {
                                  v217 = 0;
                                }
                                else
                                {
                                  v217 = 8;
                                }
                                *((_BYTE *)v16 + 120) &= ~8u;
                                *((_BYTE *)v16 + 120) |= v217;
                                v218 = 0;
                                if ( !*(_BYTE *)(v216 + 189) )
                                {
                                  std::_Atomic_base<BitTimePair64,8>::load((__int64 *)(v216 + 208), &v458, 0);
                                  if ( (v458 & 1) == 0 && (v458 >> 1) + 3000 < v215 )
                                    v218 = 1;
                                }
                                *((_BYTE *)v16 + 120) &= ~0x10u;
                                *((_BYTE *)v16 + 120) |= 16 * v218;
                                if ( *(_BYTE *)(v216 + 189) )
                                  goto LABEL_395;
                                v219 = *(_QWORD *)(v216 + 216);
                                if ( !v219 )
                                  v219 = MEMORY[0x7FFE02E4];
                                if ( v219 + 60000 >= v215 )
                                {
LABEL_395:
                                  v220 = 0;
                                }
                                else
                                {
                                  std::_Atomic_base<BitTimePair64,8>::load((__int64 *)(v216 + 208), &v437, 0);
                                  if ( (v437 & 1) != 0
                                    || (v291 = GetTickCount64(), v291 <= v215)
                                    || v291 - v215 <= 0xEA60 )
                                  {
                                    std::_Atomic_base<BitTimePair64,8>::load((__int64 *)(v216 + 224), &v435, 0);
                                    v276 = v435;
                                    if ( (v435 >> 1) + 60000 < v215 )
                                    {
                                      OutputBuffer = (int)v186;
                                      v305 = NtPowerInformation(SystemExecutionState, 0LL, v214, &OutputBuffer, 4u);
                                      if ( v305 < 0 )
                                      {
                                        wil::details::in1diag3::_Throw_NtStatus(
                                          retaddr,
                                          v306,
                                          v307,
                                          (const char *)(unsigned int)v305,
                                          OutputBufferLengthb);
                                        __debugbreak();
                                      }
                                      if ( (OutputBuffer & 2) != 0 )
                                        v308 = 1;
                                      else
                                        v308 = (char)v186;
                                      v435 = v308 & 1 | (2 * GetTickCount64());
                                      v521 = v435;
                                      std::_Atomic_store_8(v216 + 224, v435, 0LL);
                                    }
                                    if ( (v276 & 1) != 0 )
                                      goto LABEL_395;
                                    v220 = 1;
                                  }
                                  else
                                  {
                                    v220 = 1;
                                  }
                                }
                                *((_BYTE *)v16 + 120) &= ~0x20u;
                                *((_BYTE *)v16 + 120) |= 32 * v220;
                              }
                            }
                            v221 = v397;
                            if ( *((_BYTE *)v397 + 440) )
                            {
                              std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> const &>(
                                (void **)v397 + 52,
                                (__int64 *)&v392,
                                v214);
                            }
                            else
                            {
                              v222 = (unsigned __int64)v186;
                              v223 = v394;
                              while ( v222 < (__int64)(*((_QWORD *)v221 + 53) - *((_QWORD *)v221 + 52)) >> 4 )
                              {
                                Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(
                                  (__int64)v221,
                                  (const struct Microsoft::Diagnostics::ITriggerInst **)(*((_QWORD *)v221 + 52)
                                                                                       + 16 * v222++),
                                  v391,
                                  v223);
                                v221 = v397;
                              }
                              v224 = *((_QWORD *)v221 + 53);
                              v225 = *((_QWORD *)v221 + 52);
                              if ( v225 != v224 )
                              {
                                do
                                {
                                  std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>::`scalar deleting destructor'(v225);
                                  v225 += 16LL;
                                }
                                while ( v225 != v224 );
                                v221 = v397;
                              }
                              *((_QWORD *)v221 + 53) = *((_QWORD *)v221 + 52);
                              if ( v223 )
                              {
                                v378 = (Microsoft::Diagnostics::CAppIdMetadata *)*((_QWORD *)*(&xmmword_18024C518 + 1)
                                                                                 + 8);
                                v379 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 176LL))(v392);
                                if ( Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(
                                       v378,
                                       v379) )
                                {
                                  Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(v378, v392);
                                }
                                v380 = xmmword_18024C568;
                                v381 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 176LL))(v392);
                                if ( Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(
                                       v380,
                                       v381) )
                                {
                                  Microsoft::Diagnostics::CUsageAnalyzer::InlineUpdate(v380, v392);
                                }
                                v382 = (Microsoft::Diagnostics::CETWTriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(
                                                                                     v556,
                                                                                     &v392);
                                Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(xmmword_18024C4D8 + 264, v382);
                                if ( v557 )
                                  std::_Ref_count_base::_Decref(v557);
                              }
                              if ( v391
                                || ((v226 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v392 + 136LL),
                                     v226 != Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry)
                                  ? (v227 = ((__int64 (*)(void))v226)())
                                  : (v227 = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(v392)),
                                    v227) )
                              {
                                v436 = v186;
                                Tenant = Microsoft::Diagnostics::CTenantManager::GetTenant(
                                           *(&xmmword_18024C578 + 1),
                                           L"P-WDATP",
                                           &v436);
                                if ( Tenant < 0 )
                                  wil::details::in1diag3::_Log_Hr(
                                    retaddr,
                                    (void *)0x57F,
                                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                                    (const char *)(unsigned int)Tenant,
                                    OutputBufferLengthb);
                                v230 = xmmword_18024C4D8 + 104;
                                if ( v436 )
                                {
                                  v231 = (const wchar_t *)((char *)v392 + 80);
                                  if ( *((_QWORD *)v392 + 13) >= 8uLL )
                                    v231 = *(const wchar_t **)v231;
                                  if ( *((_QWORD *)v392 + 12) == 7LL && !wmemcmp(v231, L"P-WDATP", 7uLL) )
                                    v230 = *(_QWORD *)(v383 + 456);
                                }
                                v232 = std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(
                                         v559,
                                         &v392);
                                v233 = (struct _Mtx_internal_imp_t *)(v230 + 48);
                                v438 = (struct _Mtx_internal_imp_t *)(v230 + 48);
                                v439 = 0;
                                v234 = _Mtx_lock((_Mtx_t)(v230 + 48));
                                if ( v234 )
                                  std::_Throw_C_error(v234);
                                v439 = 1;
                                if ( *(_QWORD *)(v230 + 32) >= *(_QWORD *)(v230 + 40) )
                                {
                                  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v438);
                                  v256 = 0;
                                }
                                else
                                {
                                  if ( *(_QWORD *)(v230 + 136) )
                                  {
                                    v237 = *(void (**)(void))(**(_QWORD **)v232 + 160LL);
                                    if ( (char *)v237 == (char *)Microsoft::Diagnostics::CETWTriggerInst::GetProviderId )
                                      Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(*(Microsoft::Diagnostics::CETWTriggerInst **)v232);
                                    else
                                      v237();
                                    v238 = *(_QWORD *)(v230 + 136);
                                    v490[2] = v238;
                                    v491 = 0;
                                    v239 = _Mtx_lock((_Mtx_t)v238);
                                    if ( v239 )
                                      std::_Throw_C_error(v239);
                                    v491 = 1;
                                    std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(v238 + 80);
                                    ++*(_DWORD *)(v558 + 44);
                                    v240 = *(_QWORD *)(v238 + 168);
                                    v241 = (struct _Mtx_internal_imp_t *)(v240 + 48);
                                    v242 = _Mtx_lock((_Mtx_t)(v240 + 48));
                                    if ( v242 )
                                      std::_Throw_C_error(v242);
                                    v243 = *(_BYTE **)(v240 + 32);
                                    v244 = _Mtx_unlock(v241);
                                    if ( v244 )
                                      std::_Throw_C_error(v244);
                                    v415 = v243;
                                    v245 = (_WORD *)(v238 + 152);
                                    v246 = *(_WORD *)(v238 + 152);
                                    if ( v246 <= 1u
                                      || (unsigned __int64)v243 >= *(_QWORD *)(*(_QWORD *)(v238 + 128) + 8LL * (v246 - 2)) )
                                    {
                                      if ( v246 >= (unsigned __int64)((__int64)(*(_QWORD *)(v238 + 136)
                                                                              - *(_QWORD *)(v238 + 128)) >> 3)
                                        || (unsigned __int64)v243 < *(_QWORD *)(*(_QWORD *)(v238 + 128) + 8LL * v246) )
                                      {
                                        goto LABEL_427;
                                      }
                                      v247 = 1;
                                    }
                                    else
                                    {
                                      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                                        (__int64)&v604,
                                        L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0",
                                        0x400000000000LL,
                                        0,
                                        0,
                                        0,
                                        0);
                                      v604 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
                                      v492[0] = (__int64)L"Index";
                                      v492[1] = 5LL;
                                      JsonBuilder::AddValue(
                                        (int)v605,
                                        (int)&v572,
                                        0,
                                        (int)v606,
                                        (__int64)v492,
                                        246,
                                        2,
                                        (void *)(v238 + 152));
                                      v493[0] = (__int64)L"Threshold";
                                      v493[1] = 9LL;
                                      JsonBuilder::AddValue(
                                        (int)v605,
                                        (int)&v573,
                                        0,
                                        (int)v606,
                                        (__int64)v493,
                                        246,
                                        8,
                                        (void *)(*(_QWORD *)(v238 + 128) + 8LL * ((unsigned __int16)*v245 - 2)));
                                      v494[0] = (__int64)L"TriggerCount";
                                      v494[1] = 12LL;
                                      JsonBuilder::AddValue(
                                        (int)v605,
                                        (int)&v574,
                                        0,
                                        (int)v606,
                                        (__int64)v494,
                                        246,
                                        8,
                                        &v415);
                                      v384 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                                               (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v604,
                                               1);
                                      if ( v384 < 0 )
                                        wil::details::in1diag3::_Log_Hr(
                                          retaddr,
                                          (void *)0x44,
                                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
                                          (const char *)(unsigned int)v384,
                                          OutputBufferLengthc);
                                      --*v245;
                                      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v604);
LABEL_427:
                                      v247 = 0;
                                    }
                                    if ( v247 )
                                      Microsoft::Diagnostics::CTriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer((Microsoft::Diagnostics::CTriggerBufferMonitor *)v238);
                                    v248 = _Mtx_unlock((_Mtx_t)v238);
                                    if ( v248 )
                                      std::_Throw_C_error(v248);
                                  }
                                  if ( *(_QWORD *)(v230 + 16) <= (unsigned __int64)(*(_QWORD *)(v230 + 32) + 1LL) )
                                    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Growmap(
                                      (_QWORD *)v230,
                                      v235,
                                      v236);
                                  *(_QWORD *)(v230 + 24) &= *(_QWORD *)(v230 + 16) - 1LL;
                                  v249 = (*(_QWORD *)(v230 + 32) + *(_QWORD *)(v230 + 24)) & (*(_QWORD *)(v230 + 16)
                                                                                            - 1LL);
                                  if ( !*(_QWORD *)(*(_QWORD *)(v230 + 8) + 8 * v249) )
                                    *(_QWORD *)(*(_QWORD *)(v230 + 8) + 8 * v249) = std::_Allocate(1uLL, 0x10uLL, v236);
                                  v250 = *(Microsoft::Diagnostics::CETWTriggerInst ***)(*(_QWORD *)(v230 + 8) + 8 * v249);
                                  if ( v250 )
                                  {
                                    *v250 = 0LL;
                                    v250[1] = 0LL;
                                    v251 = *(volatile signed __int32 **)(v232 + 8);
                                    v252 = *(Microsoft::Diagnostics::CETWTriggerInst **)v232;
                                    if ( v251 )
                                    {
                                      _InterlockedIncrement(v251 + 2);
                                      v233 = v438;
                                    }
                                    v253 = v250[1];
                                    if ( v253 )
                                      std::_Ref_count_base::_Decref(v253);
                                    v250[1] = (Microsoft::Diagnostics::CETWTriggerInst *)v251;
                                    *v250 = v252;
                                  }
                                  ++*(_QWORD *)(v230 + 32);
                                  if ( SetEvent(*(HANDLE *)(v230 + 128)) )
                                  {
                                    v255 = _Mtx_unlock(v233);
                                    if ( !v255 )
                                      goto LABEL_444;
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::_FailFast_GetLastError(
                                      retaddr,
                                      (void *)0x86F,
                                      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
                                      v254);
                                  }
                                  std::_Throw_C_error(v255);
LABEL_444:
                                  v256 = 1;
                                }
                                v257 = v560;
                                if ( v560
                                  && _InterlockedExchangeAdd((volatile signed __int32 *)v560 + 2, 0xFFFFFFFF) == 1 )
                                {
                                  (**(void (__fastcall ***)(std::_Ref_count_base *))v257)(v257);
                                  std::_Ref_count_base::_Decwref(v257);
                                }
                                if ( v256 )
                                {
                                  if ( (*((_BYTE *)v392 + 121) & 2) != 0 )
                                  {
                                    v299 = *((_QWORD *)&xmmword_18024C588 + 1);
                                    v300 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v392);
                                    Microsoft::Diagnostics::CEventMonitorManager::IncrementCounter(v299, v300, 1u, 1);
                                  }
                                }
                                else
                                {
                                  v385 = v397;
                                  Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::CHeartBeat **)v397 + 2));
                                  if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 120LL))(v392) == 3 )
                                    Microsoft::Diagnostics::CHeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::CHeartBeat **)v385 + 2));
                                  Microsoft::Diagnostics::CHeartBeat::IncreaseFullTriggerBufferDroppedCounter(*((Microsoft::Diagnostics::CHeartBeat **)v385 + 2));
                                }
                                LOBYTE(v186) = 0;
                              }
                            }
                          }
                          else
                          {
                            Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(
                              (__int64)v204,
                              &v392,
                              v391,
                              v394);
                          }
                          if ( *((_BYTE *)v397 + 440) || !*((_BYTE *)v397 + 441) )
                          {
LABEL_454:
                            v258 = v406;
                            if ( v406 )
                              Microsoft::Diagnostics::CEventSignatureBuilder::`scalar deleting destructor'(v406, v228);
                            if ( v399 )
                              std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
                                (__int64)v258,
                                (__int64 (__fastcall ***)(_QWORD, __int64))v399);
                            if ( v407 )
                              operator delete(v407);
                            if ( v449 )
                              operator delete(v449);
                            if ( v446[1] )
                              operator delete(v446[1]);
                            v259 = v393;
                            if ( v393
                              && _InterlockedExchangeAdd((volatile signed __int32 *)v393 + 2, (unsigned int)v162) == 1 )
                            {
                              (**(void (__fastcall ***)(std::_Ref_count_base *))v259)(v259);
                              std::_Ref_count_base::_Decwref(v259);
                            }
                            return;
                          }
                          if ( Microsoft::Diagnostics::CTriggerBuffer::ForceResize((Microsoft::Diagnostics::CTriggerBuffer *)(xmmword_18024C4D8 + 264))
                            && Microsoft::Diagnostics::CTriggerBuffer::ForceResize((Microsoft::Diagnostics::CTriggerBuffer *)(xmmword_18024C4D8 + 104)) )
                          {
LABEL_641:
                            *((_BYTE *)v397 + 441) = (_BYTE)v186;
                            goto LABEL_454;
                          }
LABEL_643:
                          LOBYTE(v186) = 1;
                          goto LABEL_641;
                        }
LABEL_584:
                        if ( !*((_BYTE *)v204 + 72) )
                        {
                          if ( Microsoft::Diagnostics::CETWConsumer::ShouldProviderBeDisallowed(
                                 (Microsoft::Diagnostics::CETWConsumer *)v82,
                                 v16) )
                          {
                            v357 = xmmword_18024C4C8;
                            v358 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)v392 + 160LL))(v392);
                            if ( Microsoft::Diagnostics::CScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(
                                   v357,
                                   v358) )
                            {
                              (*(void (__fastcall **)(__int64))(*((_QWORD *)v204 + 1) + 24LL))((__int64)v204 + 8);
                            }
                          }
                        }
                        v295 = v406;
                        if ( v406 )
                          Microsoft::Diagnostics::CEventSignatureBuilder::`scalar deleting destructor'(v406, v78);
                        if ( v399 )
                          std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
                            (__int64)v295,
                            (__int64 (__fastcall ***)(_QWORD, __int64))v399);
                        if ( v407 )
                          operator delete(v407);
                        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v445);
                        if ( v393 )
                          goto LABEL_846;
                      }
                      return;
                    }
                    v82 = (unsigned int)(v82 - 1);
                    if ( (_DWORD)v82 )
                    {
                      if ( (_DWORD)v82 != 1 )
                      {
                        wil::details::in1diag3::_FailFast_Unexpected(
                          retaddr,
                          (void *)0x145,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
                          v80);
                        __debugbreak();
                      }
                      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(v75 + 217), v7, 1) == 1 )
                        *(_BYTE *)(v75 + 218) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::UpdateOneSettingsValue(v75);
                      v114 = *(_BYTE *)(v75 + 218);
                      if ( v114 )
                      {
                        v83 = *(_DWORD *)(v75 + 220);
                        v400 = v83;
                      }
                      v76 = v441;
                    }
                    else
                    {
                      v398[0] = 1;
                      if ( (unsigned int)std::_Atomic_compare_exchange_strong_1(
                                           (volatile signed __int8 *)(v75 + 168),
                                           v398,
                                           v79,
                                           (__int64)v80,
                                           5u) )
                        *(_BYTE *)(v75 + 169) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::UpdateRegistryValue(v75);
                      v114 = *(_BYTE *)(v75 + 169);
                      if ( !v114 )
                        continue;
                      v83 = *(_DWORD *)(v75 + 172);
                      v400 = v83;
                    }
                    if ( v114 )
                      goto LABEL_135;
                  }
                }
                v72 = *((_BYTE *)v71 + 576);
                *((_BYTE *)v71 + 280) |= 1u;
                *((_BYTE *)v71 + 120) &= ~0x80u;
                *((_BYTE *)v71 + 120) |= ((v72 & 2) != 0) << 7;
LABEL_122:
                v71 = v392;
                goto LABEL_123;
              }
              v51 = 1;
            }
            v63 = 0;
            v391 = 0;
            goto LABEL_110;
          }
LABEL_85:
          v537 = *(_QWORD **)(ShortName + 16);
          v34 = v537;
          goto LABEL_86;
        }
LABEL_49:
        v530 = *(_QWORD *)ShortName;
        v19 = v530;
        goto LABEL_50;
      }
      while ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * v301 + 2) != 11 )
      {
        if ( ++v301 >= v302 )
          goto LABEL_609;
      }
    }
    *((_BYTE *)v392 + 529) = 1;
    goto LABEL_7;
  }
  catch ( ... )
  {
    Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(v462, (const struct _GUID *)((char *)v461 + 24));
    v315 = wil::ResultFromCaughtException(v314);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x43A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v315,
      OutputBufferLength);
  }
}
