/*
 * XREFs of ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180048220 (-StaticRealTimeEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180084B70 (-StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180006BC0 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x1800092DC (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180027DE4 (-AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180030EE8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18003115C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800365EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800365EC.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEA_KAEAE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEA_KAEAE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180037E80 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEA_KAEAE_NAEBV-$basic_string@GU.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003B9BC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003D2C0 (-EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation.c)
 *     ?AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x180040DDC (-AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForwarder@Diagnostics@M.c)
 *     ?IsProducerEnabled@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180042F98 (-IsProducerEnabled@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180043460 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800435A0 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$uno.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18004458C (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 *     ?_Atomic_load_4@std@@YAKPECKW4memory_order@1@@Z @ 0x180044D7C (-_Atomic_load_4@std@@YAKPECKW4memory_order@1@@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@K@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@K@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@@Z @ 0x180047100 (--$_Insert@AEAU-$pair@$$CBU_GUID@@K@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simpl.c)
 *     ??$_Buynode@AEBU_GUID@@H@?$_List_buy@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAH@Z @ 0x18004727C (--$_Buynode@AEBU_GUID@@H@-$_List_buy@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAV?$CDynamicConfig@_K@23@@Z @ 0x1800474D0 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 *     ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180048040 (-GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@V-$basic_strin.c)
 *     ?GetGroupName@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180048200 (-GetGroupName@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x18004A518 (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@XZ @ 0x18004AFE0 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCETWTrigger@Diagnost.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x180051480 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?LookupHighFidelitySecurityIdentifier@ITrigger@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@XZ @ 0x18005D42C (-LookupHighFidelitySecurityIdentifier@ITrigger@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-.c)
 *     ?StampWithMSA@ITrigger@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x18005DD9C (-StampWithMSA@ITrigger@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@$$CBV-$basic_string@GU-$char.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x18006A7EC (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Mi.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXXZ @ 0x18006FF84 (-clear@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXX.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800706CC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18007B940 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x18007BBCC (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 *     ??1CEventInformationPackage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180080F14 (--1CEventInformationPackage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1800827D0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800827D0.c)
 *     ?IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087B30 (-IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180087EF0 (-IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180087F60 (-GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ?GetNamespace@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180088300 (-GetNamespace@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Add@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTriggerEventData@CBlackBox@23@@Z @ 0x1800BD868 (-Add@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@Q.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C59C4 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ??$destroy@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x1800DB078 (--$destroy@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@-$_Wrap_alloc@V-$allocator@V.c)
 *     ?JsonThrowInvalidArgument@@YAXPEBD@Z @ 0x1800DB310 (-JsonThrowInvalidArgument@@YAXPEBD@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800DB7D8 (-push_back@-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DCF8C (-SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180107604 (-BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z @ 0x1801077FC (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z.c)
 */

// Hidden C++ exception states: #wind=21
void __fastcall Microsoft::Diagnostics::CETWConsumer::EtwEventCallback(
        RTL_SRWLOCK *this,
        struct _EVENT_RECORD *a2,
        char a3)
{
  unsigned __int16 v5; // cx
  unsigned __int16 v6; // dx
  int EventInformation; // eax
  __int64 v8; // rdx
  Microsoft::Diagnostics::ITrigger *v9; // rdi
  _QWORD *v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  char *v14; // r8
  unsigned __int64 i; // rcx
  char v16; // r15
  Microsoft::Diagnostics::CETWTrigger **v17; // rdi
  Microsoft::Diagnostics::CScenarioManager *v18; // rbx
  _RTL_CRITICAL_SECTION *v19; // rsi
  __int64 **v20; // rcx
  __int64 *v21; // rbx
  bool v22; // r12
  std::_Ref_count_base *v23; // rdi
  Microsoft::Diagnostics::CETWTrigger **v24; // rax
  __int64 *v25; // rbx
  std::_Ref_count_base *v26; // rdi
  __int128 *ProviderGroupName; // rax
  __int128 *v28; // rbx
  Microsoft::Diagnostics::ITrigger *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  std::_Ref_count_base *v32; // rcx
  std::_Ref_count_base *v33; // rcx
  double v34; // xmm6_8
  void *(__fastcall *v35)(__int64); // rdi
  const wchar_t *GroupName; // rbx
  const wchar_t *v37; // rcx
  Microsoft::Diagnostics::ITrigger *v38; // r14
  double v39; // xmm6_8
  double v40; // xmm0_8
  bool (__fastcall *v41)(Microsoft::Diagnostics::ITrigger *__hidden); // rbx
  bool IsDefaultTelemetry; // al
  __int64 v43; // r9
  Microsoft::Diagnostics::CHeartBeat *v44; // rdi
  RTL_SRWLOCK *v45; // rsi
  __int64 **v46; // r15
  _RTL_CRITICAL_SECTION *v47; // r13
  __int64 v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 *v51; // rax
  __int64 v52; // rax
  __int64 *v53; // rdi
  __int64 j; // rbx
  void *v55; // r14
  _QWORD *v56; // rax
  __int64 v57; // rax
  void *v58; // rax
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  void **v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  bool (__fastcall *v68)(Microsoft::Diagnostics::ITrigger *__hidden); // rbx
  bool v69; // al
  bool (__fastcall *v70)(Microsoft::Diagnostics::ITrigger *__hidden); // rbx
  bool v71; // al
  __int64 (__fastcall *v72)(Microsoft::Diagnostics::ITrigger *); // rbx
  void *Namespace; // rdi
  const struct _GUID *(__fastcall *v74)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rbx
  int ProviderId; // eax
  struct _EVENT_RECORD *v76; // rsi
  __int64 *v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rdi
  std::_Ref_count_base *v80; // rbx
  _QWORD *v81; // rax
  __int64 v82; // rdx
  bool (__fastcall *v83)(Microsoft::Diagnostics::ITrigger *__hidden); // rbx
  bool v84; // al
  __int64 v85; // rdx
  char v86; // r13
  unsigned __int16 k; // r15
  __int64 v88; // rcx
  __int16 v89; // dx
  LPWSTR v90; // rsi
  unsigned __int64 *v91; // rbx
  unsigned __int64 v92; // rdi
  unsigned __int64 v93; // rdx
  unsigned __int64 v94; // rax
  __int64 v95; // rcx
  char *v96; // rax
  void *v97; // rcx
  char *v98; // rbx
  char *v99; // r14
  char v100; // r15
  RTL_SRWLOCK *v101; // r12
  JsonEtwReader *v102; // rdi
  Microsoft::Diagnostics::ITrigger *v103; // rsi
  struct _EVENT_RECORD *v104; // r14
  unsigned int v105; // eax
  unsigned int v106; // r15d
  unsigned int v107; // ecx
  void *v108; // rax
  unsigned int v109; // eax
  signed __int64 v110; // rcx
  char v111; // r14
  std::_Ref_count_base *v112; // rdi
  char v113; // al
  RTL_SRWLOCK *v114; // rdx
  char *v115; // r15
  unsigned int v116; // esi
  unsigned __int64 v117; // rax
  int v118; // ebx
  unsigned int m; // r11d
  wchar_t *v120; // r8
  signed __int64 v121; // r8
  __int64 v122; // rdx
  unsigned int v123; // edi
  __int64 v124; // rax
  int v125; // ebx
  unsigned int n; // r11d
  wchar_t *v127; // r8
  signed __int64 v128; // r8
  __int64 v129; // rdx
  char v130; // al
  unsigned __int16 *v131; // rax
  __int64 v132; // rdx
  _RTL_CRITICAL_SECTION *v133; // rsi
  Microsoft::Diagnostics::ITrigger *v134; // rdi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  _RTL_CRITICAL_SECTION *CriticalSection; // r10
  PRTL_CRITICAL_SECTION_DEBUG v137; // r14
  int v138; // edi
  ULONG_PTR *p_SpinCount; // rdx
  void **v140; // r8
  unsigned __int64 v141; // r11
  unsigned __int64 v142; // r9
  bool kk; // zf
  int v144; // r9d
  DWORD *p_EntryCount; // rdx
  unsigned __int64 v146; // r10
  unsigned __int64 v147; // r9
  void **v148; // r8
  bool mm; // zf
  bool v150; // bl
  _RTL_CRITICAL_SECTION *v151; // rsi
  const struct _GUID *v152; // rax
  volatile signed __int32 *v153; // rdi
  __int64 *v154; // rcx
  unsigned __int64 ii; // rbx
  char *Ptr; // rdi
  char *jj; // rbx
  std::_Ref_count_base *v158; // rdi
  wil *v159; // rcx
  unsigned int v160; // eax
  unsigned int v161; // [rsp+20h] [rbp-498h]
  char v162; // [rsp+40h] [rbp-478h]
  char v163; // [rsp+41h] [rbp-477h]
  char v165; // [rsp+43h] [rbp-475h]
  Microsoft::Diagnostics::ITrigger *v166; // [rsp+48h] [rbp-470h] BYREF
  std::_Ref_count_base *v167; // [rsp+50h] [rbp-468h]
  char v168[8]; // [rsp+58h] [rbp-460h] BYREF
  struct _EVENT_RECORD *v169; // [rsp+60h] [rbp-458h]
  int v170; // [rsp+68h] [rbp-450h] BYREF
  RTL_SRWLOCK *v171; // [rsp+70h] [rbp-448h]
  __int128 v172; // [rsp+80h] [rbp-438h]
  int v173; // [rsp+90h] [rbp-428h] BYREF
  char v174[4]; // [rsp+94h] [rbp-424h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-420h] BYREF
  __int128 v176; // [rsp+A0h] [rbp-418h] BYREF
  _FILETIME v177; // [rsp+B0h] [rbp-408h] BYREF
  double v178; // [rsp+B8h] [rbp-400h] BYREF
  char v179; // [rsp+C0h] [rbp-3F8h]
  char v180; // [rsp+C1h] [rbp-3F7h]
  char v181; // [rsp+C4h] [rbp-3F4h]
  RTL_SRWLOCK *v182; // [rsp+C8h] [rbp-3F0h]
  __int64 *v183; // [rsp+D0h] [rbp-3E8h] BYREF
  struct _EVENT_RECORD *v184; // [rsp+D8h] [rbp-3E0h]
  __int64 *v185; // [rsp+E0h] [rbp-3D8h] BYREF
  unsigned int v186; // [rsp+E8h] [rbp-3D0h]
  LPWSTR StringSid; // [rsp+F0h] [rbp-3C8h] BYREF
  _OWORD v188[2]; // [rsp+100h] [rbp-3B8h] BYREF
  __int128 v189; // [rsp+120h] [rbp-398h]
  __int64 v190; // [rsp+130h] [rbp-388h]
  int v191; // [rsp+138h] [rbp-380h]
  void *v192; // [rsp+140h] [rbp-378h]
  __int64 v193; // [rsp+148h] [rbp-370h]
  void *v194; // [rsp+150h] [rbp-368h]
  __int64 v195[2]; // [rsp+160h] [rbp-358h] BYREF
  __int64 v196[2]; // [rsp+170h] [rbp-348h] BYREF
  char v197[8]; // [rsp+180h] [rbp-338h] BYREF
  std::_Ref_count_base *v198; // [rsp+188h] [rbp-330h]
  __int64 v199; // [rsp+190h] [rbp-328h] BYREF
  __int64 v200; // [rsp+1A0h] [rbp-318h] BYREF
  std::_Ref_count_base *v201; // [rsp+1A8h] [rbp-310h]
  char *v202; // [rsp+1B0h] [rbp-308h]
  char v203; // [rsp+1B8h] [rbp-300h]
  __int64 v204; // [rsp+1C0h] [rbp-2F8h] BYREF
  __int64 v205; // [rsp+1D0h] [rbp-2E8h] BYREF
  std::_Ref_count_base *v206; // [rsp+1D8h] [rbp-2E0h]
  double v207[3]; // [rsp+1E0h] [rbp-2D8h] BYREF
  char v208; // [rsp+1F8h] [rbp-2C0h]
  char *v209; // [rsp+200h] [rbp-2B8h]
  char v210; // [rsp+208h] [rbp-2B0h]
  __int64 v211; // [rsp+210h] [rbp-2A8h]
  LPWSTR v212; // [rsp+218h] [rbp-2A0h]
  __int64 v213; // [rsp+220h] [rbp-298h] BYREF
  std::_Ref_count_base *v214; // [rsp+228h] [rbp-290h]
  _BYTE v215[24]; // [rsp+230h] [rbp-288h] BYREF
  int v216; // [rsp+248h] [rbp-270h] BYREF
  char v217[16]; // [rsp+258h] [rbp-260h] BYREF
  char v218[16]; // [rsp+268h] [rbp-250h] BYREF
  __int64 v219; // [rsp+278h] [rbp-240h] BYREF
  __int64 v220; // [rsp+280h] [rbp-238h]
  __int128 v221; // [rsp+288h] [rbp-230h]
  void *v222[2]; // [rsp+298h] [rbp-220h] BYREF
  unsigned __int64 v223; // [rsp+2A8h] [rbp-210h]
  unsigned __int64 v224; // [rsp+2B0h] [rbp-208h]
  void *v225[3]; // [rsp+2B8h] [rbp-200h] BYREF
  unsigned __int64 v226; // [rsp+2D0h] [rbp-1E8h]
  void *v227[4]; // [rsp+2D8h] [rbp-1E0h] BYREF
  _BYTE v228[32]; // [rsp+2F8h] [rbp-1C0h] BYREF
  _BYTE v229[32]; // [rsp+318h] [rbp-1A0h] BYREF
  _QWORD v230[4]; // [rsp+338h] [rbp-180h] BYREF
  _QWORD Src[4]; // [rsp+358h] [rbp-160h] BYREF
  _BYTE v232[32]; // [rsp+378h] [rbp-140h] BYREF
  _BYTE v233[40]; // [rsp+398h] [rbp-120h] BYREF
  char v234[8]; // [rsp+3C0h] [rbp-F8h] BYREF
  int v235; // [rsp+3C8h] [rbp-F0h] BYREF
  int v236; // [rsp+440h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v211 = -2LL;
  v169 = a2;
  v171 = this;
  v182 = this;
  v184 = a2;
  try
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v170, 0LL);
    if ( (v170 & 1) == 0 )
      return;
    std::make_shared<Microsoft::Diagnostics::CETWTrigger>(&v166);
    if ( *((_BYTE *)a2 + 43) != 11 )
    {
      v5 = 0;
      v6 = *((_WORD *)a2 + 42);
      if ( !v6 )
      {
LABEL_7:
        *((_BYTE *)v166 + 337) = 0;
        goto LABEL_9;
      }
      while ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * v5 + 2) != 11 )
      {
        if ( ++v5 >= v6 )
          goto LABEL_7;
      }
    }
    *((_BYTE *)v166 + 337) = 1;
LABEL_9:
    Microsoft::Diagnostics::CTdhFacade::OnEvent(this + 10, a2);
    memset(v188, 0, sizeof(v188));
    v189 = 0LL;
    v190 = 0LL;
    v191 = 0;
    v192 = 0LL;
    v193 = 0LL;
    v194 = 0LL;
    EventInformation = Microsoft::Diagnostics::CTdhFacade::GetEventInformation(
                         this + 10,
                         a2,
                         (struct Microsoft::Diagnostics::CEventInformationPackage *)v188);
    if ( EventInformation < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x217,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)EventInformation);
      Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
        (Microsoft::Diagnostics::CETWConsumer *)this,
        (const struct _GUID *)((char *)a2 + 24));
      Microsoft::Diagnostics::CEventInformationPackage::~CEventInformationPackage((Microsoft::Diagnostics::CEventInformationPackage *)v188);
      if ( v167 )
        std::_Ref_count_base::_Decref(v167, v8);
      return;
    }
    Microsoft::Diagnostics::CETWTrigger::RecordIdentifyingEventHeaderProperties(
      (__int64)v166,
      (__int64)a2,
      (__int64)v188,
      (__int64)&this[109]);
    if ( (*((_QWORD *)&xmmword_180176B80 + 1) - (_QWORD)xmmword_180176B80) / 40LL )
    {
      v219 = 256LL;
      v220 = 0LL;
      v221 = 0uLL;
      v9 = v166;
      LOBYTE(v219) = *((_BYTE *)v166 + 32);
      if ( !(_BYTE)v219 )
      {
        HIDWORD(v220) = *((_DWORD *)v166 + 80);
        v221 = *(_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v166 + 176LL))(v166);
        v10 = (_QWORD *)((char *)v9 + 72);
        v11 = v10[2];
        v12 = 9LL;
        if ( v11 < 9 )
          v12 = v10[2];
        v13 = v11 - v12;
        if ( v10[3] >= 8uLL )
          v10 = (_QWORD *)*v10;
        v14 = (char *)v10 + 2 * v13;
        for ( i = 0LL; i < v12; ++i )
          *((_BYTE *)&v219 + i + 2) = v14[2 * i];
        *((_BYTE *)&v219 + v12 + 2) = 0;
        Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::Add(
          &xmmword_180176B80,
          &v219,
          v14);
      }
    }
    v16 = 0;
    v17 = (Microsoft::Diagnostics::CETWTrigger **)std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                                                    &v213,
                                                    (__int64 *)&v166);
    v18 = qword_180176C98;
    v19 = (_RTL_CRITICAL_SECTION *)((char *)qword_180176C98 + 200);
    v202 = (char *)qword_180176C98 + 200;
    EnterCriticalSection((LPCRITICAL_SECTION)qword_180176C98 + 5);
    v203 = 1;
    v20 = (__int64 **)((char *)v18 + 256);
    v21 = (__int64 *)*((_QWORD *)v18 + 32);
    std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>>,0>>::lower_bound(
      v20,
      &v183,
      v17);
    v22 = v183 != v21;
    v162 = v183 != v21;
    LeaveCriticalSection(v19);
    v23 = v214;
    if ( v214 && _InterlockedExchangeAdd((volatile signed __int32 *)v214 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v23)(v23);
      std::_Ref_count_base::_Decwref(v23);
    }
    if ( v22 && (v170 & 0x10) == 0 )
    {
      v16 = 1;
      v22 = 0;
      v162 = 0;
    }
    *((_BYTE *)v166 + 208) ^= (*((_BYTE *)v166 + 208) ^ (32 * v22)) & 0x20;
    v24 = (Microsoft::Diagnostics::CETWTrigger **)std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                                                    &v205,
                                                    (__int64 *)&v166);
    v25 = *(__int64 **)(*((_QWORD *)&xmmword_180176D00 + 1) + 144LL);
    std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::lower_bound(
      (__int64 **)(*((_QWORD *)&xmmword_180176D00 + 1) + 144LL),
      &v185,
      v24);
    v163 = v185 != v25;
    v26 = v206;
    if ( v206 && _InterlockedExchangeAdd((volatile signed __int32 *)v206 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v26)(v26);
      std::_Ref_count_base::_Decwref(v26);
    }
    ProviderGroupName = (__int128 *)Microsoft::Diagnostics::CSettingsManager::GetProviderGroupName(
                                      (_RTL_CRITICAL_SECTION *)pv,
                                      &v199,
                                      (__int128 *)((char *)v166 + 392));
    v28 = ProviderGroupName;
    v29 = v166;
    v176 = 0LL;
    if ( &v176 == ProviderGroupName )
    {
      v30 = *((_QWORD *)&v176 + 1);
      v31 = v176;
    }
    else
    {
      v30 = *((_QWORD *)ProviderGroupName + 1);
      *((_QWORD *)ProviderGroupName + 1) = 0LL;
      v31 = *(_QWORD *)ProviderGroupName;
      *(_QWORD *)&v176 = *(_QWORD *)v28;
      *(_QWORD *)v28 = 0LL;
    }
    *((_QWORD *)&v176 + 1) = *((_QWORD *)v29 + 48);
    v32 = (std::_Ref_count_base *)*((_QWORD *)&v176 + 1);
    *((_QWORD *)v29 + 48) = v30;
    *((_QWORD *)v29 + 47) = v31;
    if ( v32 )
      std::_Ref_count_base::_Decref(v32, (__int64)v29);
    v33 = (std::_Ref_count_base *)*((_QWORD *)v28 + 1);
    if ( v33 )
      std::_Ref_count_base::_Decref(v33, (__int64)v29);
    Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(qword_180176C98, &v178, v166, 0LL);
    v34 = v178;
    *((double *)v166 + 27) = v178;
    *((_BYTE *)v166 + 225) = v179;
    *((_BYTE *)v166 + 224) = v180;
    v35 = *(void *(__fastcall **)(__int64))(*(_QWORD *)v166 + 200LL);
    if ( v35 == Microsoft::Diagnostics::CETWTrigger::GetGroupName )
      GroupName = (const wchar_t *)Microsoft::Diagnostics::CETWTrigger::GetGroupName((__int64)v166);
    else
      GroupName = (const wchar_t *)v35((__int64)v166);
    if ( *((_QWORD *)GroupName + 3) < 8uLL )
      v37 = GroupName;
    else
      v37 = *(const wchar_t **)GroupName;
    if ( _wcsicmp(v37, L"MicrosoftTelemetry") )
    {
      if ( *((_QWORD *)GroupName + 3) >= 8uLL )
        GroupName = *(const wchar_t **)GroupName;
      if ( _wcsicmp(GroupName, L"MicrosoftWlanTelemetry") )
        goto LABEL_52;
    }
    if ( (v170 & 8) != 0 )
    {
LABEL_52:
      v38 = v166;
    }
    else
    {
      v38 = v166;
      if ( (v170 & 4) == 0 || (*((_BYTE *)v166 + 208) & 0x40) == 0 )
      {
        v16 = 1;
        *((_QWORD *)v166 + 27) = 0LL;
        v39 = DOUBLE_100_0;
        goto LABEL_55;
      }
    }
    v40 = *((double *)qword_180176C98 + 84) + v34;
    v39 = DOUBLE_100_0;
    if ( v40 <= 100.0 )
      goto LABEL_56;
    *((_BYTE *)v38 + 208) |= 1u;
LABEL_55:
    v38 = v166;
LABEL_56:
    if ( v22
      || v163
      || ((v41 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)v38 + 104LL),
           v41 != Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry)
        ? (IsDefaultTelemetry = v41(v38), v38 = v166)
        : (Microsoft::Diagnostics::ITrigger *)(IsDefaultTelemetry = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry(v38)),
          IsDefaultTelemetry) )
    {
      v165 = 1;
    }
    else
    {
      v165 = 0;
      if ( !v16 )
      {
        v44 = xmmword_180176D20;
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)xmmword_180176D20 + 152));
        ++*((_QWORD *)v44 + 2);
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v44 + 152));
        v45 = v171;
        v46 = (__int64 **)&v171[92];
        v47 = (_RTL_CRITICAL_SECTION *)&v171[86];
        *(_QWORD *)&v207[2] = &v171[86];
        EnterCriticalSection((LPCRITICAL_SECTION)&v171[86]);
        v208 = 1;
        v173 = 0;
        v48 = **v46;
        v50 = std::_List_buy<std::pair<_GUID const,unsigned long>>::_Buynode<_GUID const &,int>(
                v49,
                v48,
                *(_QWORD *)(v48 + 8),
                (struct _EVENT_RECORD *)((char *)v169 + 24),
                &v173);
        v51 = v46[1];
        if ( v51 == (__int64 *)0x666666666666665LL )
          JsonThrowLengthError("list<T> too long");
        v46[1] = (__int64 *)((char *)v51 + 1);
        *(_QWORD *)(v48 + 8) = v50;
        **(_QWORD **)(v50 + 8) = v50;
        v52 = std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert<std::pair<_GUID const,unsigned long> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned long>>>>>(
                (__int64)v46,
                (__int64)v218,
                (_QWORD *)(**v46 + 16),
                (_QWORD **)**v46);
        ++*(_DWORD *)(*(_QWORD *)v52 + 32LL);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (PVOID)*(_QWORD *)&SystemTimeAsFileTime > v45[91].Ptr )
        {
          v45[91].Ptr = (PVOID)(*(_QWORD *)&SystemTimeAsFileTime + 18000000000LL);
          v226 = 7LL;
          v225[2] = 0LL;
          LOWORD(v225[0]) = 0;
          v53 = *v46;
          for ( j = **v46; (__int64 *)j != v53; j = *(_QWORD *)j )
          {
            v55 = std::to_wstring(v229, *(_DWORD *)(j + 32));
            v56 = Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)(j + 16), 1);
            v57 = std::operator+<unsigned short>((__int64)v233, v56, L":");
            v58 = (void *)std::operator+<unsigned short>(v228, v57, v55);
            v59 = std::operator+<unsigned short>((__int64)v232, v58, L"|");
            std::wstring::append(v225, v59, 0LL, -1LL);
            LOBYTE(v60) = 1;
            std::wstring::_Tidy(v232, v60, 0LL);
            LOBYTE(v61) = 1;
            std::wstring::_Tidy(v228, v61, 0LL);
            LOBYTE(v62) = 1;
            std::wstring::_Tidy(v233, v62, 0LL);
            LOBYTE(v63) = 1;
            std::wstring::_Tidy(Src, v63, 0LL);
            LOBYTE(v64) = 1;
            std::wstring::_Tidy(v229, v64, 0LL);
          }
          GetSystemTimeAsFileTime(&v177);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)v234,
            L"ConsumerDroppedProviderCounts_0",
            0x400000000000LL,
            0,
            0,
            2,
            *(_QWORD *)&v177);
          v65 = v225;
          if ( v226 >= 8 )
            v65 = (void **)v225[0];
          v196[0] = (__int64)L"producerMap";
          v196[1] = 11LL;
          v66 = -1LL;
          do
            ++v66;
          while ( *((_WORD *)v65 + v66) );
          JsonBuilder::AddValue((int)&v235, (int)&v216, 0, (int)&v236, (__int64)v196, 247, 2 * v66, v65);
          Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v234,
            1);
          std::list<std::pair<_GUID const,unsigned long>>::clear(v46);
          std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Init(
            v46,
            8LL);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v234);
          LOBYTE(v67) = 1;
          std::wstring::_Tidy(v225, v67, 0LL);
        }
        LeaveCriticalSection(v47);
        v38 = v166;
      }
      if ( !v181 )
        goto LABEL_230;
    }
    if ( v162 )
    {
      v68 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)v38 + 104LL);
      if ( v68 == Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry )
      {
        v69 = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry(v38);
      }
      else
      {
        v69 = v68(v38);
        v38 = v166;
      }
      if ( !v69 )
      {
        *((_QWORD *)v38 + 27) = 0x4059000000000000LL;
        v38 = v166;
      }
    }
    v70 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)v38 + 104LL);
    if ( v70 == Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry )
    {
      v71 = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry(v38);
    }
    else
    {
      v71 = v70(v38);
      v38 = v166;
    }
    if ( v71 )
    {
      if ( !v162 )
      {
        if ( !v163 )
        {
          v168[0] = 1;
          v72 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v38 + 192LL);
          if ( (char *)v72 == (char *)Microsoft::Diagnostics::CETWTrigger::GetNamespace )
            Namespace = (void *)Microsoft::Diagnostics::CETWTrigger::GetNamespace(v38);
          else
            Namespace = (void *)v72(v38);
          v74 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)v38 + 176LL);
          if ( v74 == Microsoft::Diagnostics::CETWTrigger::GetProviderId )
            ProviderId = (unsigned int)Microsoft::Diagnostics::CETWTrigger::GetProviderId(v38);
          else
            ProviderId = (__int64)v74(v38);
          v76 = v169;
          v77 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,unsigned __int64 &,unsigned char &,bool,std::wstring const &>(
                  &v200,
                  ProviderId,
                  (_QWORD *)v169 + 6,
                  (_BYTE *)v169 + 44,
                  v168,
                  Namespace);
          v79 = *v77;
          v195[0] = *v77;
          v80 = (std::_Ref_count_base *)v77[1];
          v195[1] = (__int64)v80;
          *v77 = 0LL;
          v77[1] = 0LL;
          if ( v201 )
            std::_Ref_count_base::_Decref(v201, v78);
          *(_BYTE *)(v79 + 56) = 1;
          v81 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                  &v204,
                  v195);
          Microsoft::Diagnostics::CTriggerBuffer::AddForwarder((__int64)qword_180176CB0, (__int64)v81);
          if ( v80 )
            std::_Ref_count_base::_Decref(v80, v82);
          v38 = v166;
LABEL_103:
          v83 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)v38 + 104LL);
          if ( v83 == Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry )
          {
            v84 = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry(v38);
          }
          else
          {
            v84 = v83(v38);
            v38 = v166;
          }
          if ( !v84 )
          {
LABEL_114:
            *((_DWORD *)v38 + 35) = *((_DWORD *)v76 + 2);
            *((_DWORD *)v38 + 34) = *((_DWORD *)v76 + 3);
            *((_QWORD *)v38 + 3) = *((_QWORD *)v76 + 2);
            *((_BYTE *)v38 + 336) = *((_BYTE *)v76 + 44);
            v86 = 0;
            for ( k = 0; k < *((_WORD *)v76 + 42); ++k )
            {
              v88 = *((_QWORD *)v76 + 11) + 16LL * k;
              v89 = *(_WORD *)(v88 + 2);
              if ( v89 == 2 && (unsigned __int16)(*(_WORD *)(v88 + 6) - 12) <= 0x38u )
              {
                if ( !ConvertSidToStringSidW(*(PSID *)(v88 + 8), &StringSid) )
                  continue;
                v90 = StringSid;
                v212 = StringSid;
                v91 = (unsigned __int64 *)((char *)v38 + 144);
                if ( *StringSid )
                {
                  v92 = -1LL;
                  do
                    ++v92;
                  while ( StringSid[v92] );
                }
                else
                {
                  v92 = 0LL;
                }
                v93 = *((_QWORD *)v38 + 21);
                if ( v93 < 8 )
                  v94 = (unsigned __int64)v38 + 144;
                else
                  v94 = *v91;
                if ( (unsigned __int64)StringSid >= v94 )
                {
                  v95 = v93 < 8 ? (__int64)v38 + 144 : *v91;
                  if ( v95 + 2LL * *((_QWORD *)v38 + 20) > (unsigned __int64)StringSid )
                  {
                    if ( v93 < 8 )
                      v96 = (char *)v38 + 144;
                    else
                      v96 = (char *)*v91;
                    std::wstring::assign((_QWORD *)v38 + 18, (_QWORD *)v38 + 18, ((char *)StringSid - v96) >> 1, v92);
                    goto LABEL_150;
                  }
                }
                if ( v92 > 0x7FFFFFFFFFFFFFFELL )
                  std::wstring::_Xlen((char *)v38 + 144);
                if ( v93 >= v92 )
                {
                  if ( !v92 )
                  {
                    *((_QWORD *)v38 + 20) = 0LL;
                    if ( v93 >= 8 )
                      v91 = (unsigned __int64 *)*v91;
                    *(_WORD *)v91 = 0;
                    goto LABEL_150;
                  }
                }
                else
                {
                  std::wstring::_Copy((char *)v38 + 144);
                  if ( !v92 )
                  {
LABEL_150:
                    LocalFree(v90);
                    v76 = v169;
                    continue;
                  }
                }
                if ( *((_QWORD *)v38 + 21) < 8uLL )
                  v97 = (char *)v38 + 144;
                else
                  v97 = (void *)*v91;
                memcpy_0(v97, v90, 2 * v92);
                *((_QWORD *)v38 + 20) = v92;
                if ( *((_QWORD *)v38 + 21) >= 8uLL )
                  v91 = (unsigned __int64 *)*v91;
                *((_WORD *)v91 + v92) = 0;
                goto LABEL_150;
              }
              if ( v89 == 10 && *(_WORD *)(v88 + 6) == 8 )
              {
                *((_QWORD *)v38 + 24) = **(_QWORD **)(v88 + 8);
              }
              else if ( v89 == 13 && *(_WORD *)(v88 + 6) == 8 )
              {
                *((_QWORD *)v38 + 25) = **(_QWORD **)(v88 + 8);
              }
            }
            v98 = (char *)(*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)(*((_QWORD *)&xmmword_180176D00 + 1)
                                                                                   + 104LL)
                                                                     + 8LL))(
                            *(_QWORD *)(*((_QWORD *)&xmmword_180176D00 + 1) + 104LL),
                            v227);
            v99 = (char *)v38 + 104;
            if ( v99 != v98 )
            {
              if ( *((_QWORD *)v99 + 3) >= 8uLL )
                operator delete(*(void **)v99);
              *((_QWORD *)v99 + 3) = 7LL;
              *((_QWORD *)v99 + 2) = 0LL;
              *(_WORD *)v99 = 0;
              if ( *((_QWORD *)v98 + 3) >= 8uLL )
              {
                *(_QWORD *)v99 = *(_QWORD *)v98;
                *(_QWORD *)v98 = 0LL;
              }
              else
              {
                std::char_traits<unsigned short>::move(v99, v98, *((_QWORD *)v98 + 2) + 1LL);
              }
              *((_QWORD *)v99 + 2) = *((_QWORD *)v98 + 2);
              *((_QWORD *)v99 + 3) = *((_QWORD *)v98 + 3);
              *((_QWORD *)v98 + 3) = 7LL;
              *((_QWORD *)v98 + 2) = 0LL;
              *(_WORD *)v98 = 0;
            }
            if ( v227[3] >= (void *)8 )
              operator delete(v227[0]);
            v100 = a3;
            v101 = v171;
            v102 = (JsonEtwReader *)&v171[30];
            if ( !a3 )
              v102 = (JsonEtwReader *)&v171[54];
            v103 = v166;
            v104 = v169;
            v105 = (unsigned int)((int)((double)*((unsigned __int16 *)v169 + 43) * 1.5) + 1024) >> 2;
            if ( *((_DWORD *)v166 + 5) < v105 )
            {
              if ( v105 > 0xF )
              {
                _BitScanReverse(&v107, v105);
                v186 = v107;
                v106 = (2 << v107) - 1;
                if ( !(2 << v107) )
                {
                  if ( v105 == -1 )
                    JsonThrowLengthError("JsonVector - exceeded maximum capacity");
                  v106 = -2;
                }
              }
              else
              {
                v106 = 15;
              }
              v108 = realloc(*((void **)v166 + 1), 4LL * v106);
              if ( !v108 )
                std::_Xbad_alloc();
              *((_QWORD *)v103 + 1) = v108;
              *((_DWORD *)v103 + 5) = v106;
              v100 = a3;
            }
            v109 = JsonEtwReader::EventRecordToJson(
                     v102,
                     (Microsoft::Diagnostics::ITrigger *)((char *)v103 + 8),
                     v104,
                     (const struct Performance::TdhTools::CEventInformation *)v188);
            v110 = (signed __int64)retaddr;
            if ( v109 )
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                (void *)0x11D,
                (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
                (const char *)v109,
                v161);
            v111 = *((_BYTE *)v103 + 408);
            if ( (*((_BYTE *)v103 + 208) & 4) == 0 )
            {
              Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v174, 0LL);
              if ( (v174[0] & 0x20) != 0 || !Microsoft::Diagnostics::ITrigger::BoundToOsPolicies(v103) )
              {
                Microsoft::Diagnostics::ITrigger::LookupHighFidelitySecurityIdentifier(v103, v197);
                Microsoft::Diagnostics::ITrigger::StampWithMSA(v103, v197);
                v112 = v198;
                if ( v198 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v198 + 2, 0xFFFFFFFF) == 1 )
                  {
                    (**(void (__fastcall ***)(std::_Ref_count_base *))v112)(v112);
                    std::_Ref_count_base::_Decwref(v112);
                  }
                }
              }
              if ( v111 )
                Microsoft::Diagnostics::ITrigger::StampWithXToken(
                  v103,
                  (Microsoft::Diagnostics::CTriggerBuffer *)((char *)qword_180176CB0 + 352));
            }
            if ( !v100 && v101[80].Ptr )
            {
              v113 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v166 + 120LL))(v166);
              v114 = v101 + 82;
              if ( !v113 )
                v114 = v101 + 78;
              Microsoft::Diagnostics::CETWTrigger::SetEventCorrelationVector(v166, v114);
            }
            v38 = v166;
            v115 = (char *)v166 + 8;
            v116 = 0;
            if ( *((_DWORD *)v166 + 4) )
            {
              v43 = *(_QWORD *)v115;
              if ( *(_BYTE *)(*(_QWORD *)v115 + 7LL) >= 0xFEu )
              {
                v117 = (2 * (unsigned __int64)(*(_DWORD *)(v43 + 4) & 0xFFFFFF) + 15) >> 2;
                v118 = *(_DWORD *)(v43 + 8);
                if ( (_DWORD)v117 != v118 )
                {
                  for ( m = *(_DWORD *)(v43 + 4LL * (unsigned int)v117); ; m = *(_DWORD *)(v43 + 4LL * m) )
                  {
                    if ( *(_BYTE *)(v43 + 4LL * m + 7) != 0xFD )
                    {
                      v120 = (wchar_t *)(v43 + 12 + 4LL * m);
                      if ( (*(_DWORD *)(v43 + 4LL * m + 4) & 0xFFFFFF) == 1LL )
                      {
                        if ( v120 == L"a" )
                        {
LABEL_207:
                          v116 = m;
                          break;
                        }
                        v121 = (char *)v120 - (char *)L"a";
                        v122 = 0LL;
                        while ( 1 )
                        {
                          v110 = v121 + v122 * 2;
                          if ( *(wchar_t *)((char *)L"a" + v121 + v122 * 2) != aA[v122] )
                            break;
                          if ( ++v122 == 1 )
                            goto LABEL_207;
                        }
                      }
                    }
                    if ( m == v118 )
                      break;
                  }
                }
              }
            }
            v123 = 0;
            if ( *((_DWORD *)v166 + 4) )
            {
              v110 = v116;
              v43 = *(_QWORD *)v115;
              if ( *(_BYTE *)(*(_QWORD *)v115 + 4LL * v116 + 7) >= 0xFEu )
              {
                v124 = v116
                     + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v43 + 4LL * v116 + 4) & 0xFFFFFF) + 15) >> 2);
                v125 = *(_DWORD *)(v43 + 4LL * v116 + 8);
                if ( (_DWORD)v124 != v125 )
                {
                  for ( n = *(_DWORD *)(v43 + 4 * v124); ; n = *(_DWORD *)(v43 + 4LL * n) )
                  {
                    if ( *(_BYTE *)(v43 + 4LL * n + 7) != 0xFD )
                    {
                      v127 = (wchar_t *)(v43 + 12 + 4LL * n);
                      if ( (*(_DWORD *)(v43 + 4LL * n + 4) & 0xFFFFFF) == 4LL )
                      {
                        if ( v127 == L"iKey" )
                        {
LABEL_221:
                          v123 = n;
                          break;
                        }
                        v128 = (char *)v127 - (char *)L"iKey";
                        v129 = 0LL;
                        while ( 1 )
                        {
                          v110 = v128 + v129 * 2;
                          if ( *(wchar_t *)((char *)L"iKey" + v128 + v129 * 2) != aIkey[v129] )
                            break;
                          if ( ++v129 == 4 )
                            goto LABEL_221;
                        }
                      }
                    }
                    if ( n == v125 )
                      break;
                  }
                }
              }
            }
            if ( v123 )
            {
              if ( *(_BYTE *)(*(_QWORD *)v115 + 4LL * v123 + 7) == 0xF7 )
              {
                v172 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v217);
                v130 = 1;
              }
              else
              {
                v172 = 0xFFFFFFFFFFFFFFFEuLL;
                v130 = 0;
              }
              if ( !v130 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x29A,
                  (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
                  (const char *)0x8007070CLL,
                  v161);
              v131 = (unsigned __int16 *)std::wstring::wstring(v230, (void *)v172);
              Microsoft::Diagnostics::CSettingsManager::RegisterTelemetryFeature(
                (Microsoft::Diagnostics::CSettingsManager *)pv,
                v131);
              LOBYTE(v132) = 1;
              std::wstring::_Tidy(v230, v132, 0LL);
              v38 = v166;
            }
            if ( v165 )
            {
              if ( a3 )
              {
                if ( (unsigned int)std::_Atomic_load_4(&v101[9], 5) )
                {
                  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::push_back(&v101[6], &v166);
                }
                else
                {
                  for ( ii = 0LL; ii < ((char *)v101[7].Ptr - (char *)v101[6].Ptr) >> 4; ++ii )
                    Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(
                      v154,
                      (__int64 *)v101[6].Ptr + 2 * ii,
                      v162,
                      v163);
                  Ptr = (char *)v101[7].Ptr;
                  for ( jj = (char *)v101[6].Ptr; jj != Ptr; jj += 16 )
                    std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>>::destroy<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
                      v154,
                      jj);
                  v101[7].Ptr = v101[6].Ptr;
                  Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(v154, (__int64 *)&v166, v162, v163);
                }
              }
              else
              {
                Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(
                  (__int64 *)v110,
                  (__int64 *)&v166,
                  v162,
                  v163);
              }
              if ( !(unsigned int)std::_Atomic_load_4(&v101[9], 5) && BYTE4(v101[9].Ptr) )
              {
                if ( !Microsoft::Diagnostics::CTriggerBuffer::ForceResize((Microsoft::Diagnostics::CTriggerBuffer *)((char *)qword_180176CB0 + 120))
                  || !Microsoft::Diagnostics::CTriggerBuffer::ForceResize(qword_180176CB0) )
                {
                  v86 = 1;
                }
                BYTE4(v101[9].Ptr) = v86;
              }
              operator delete[](v194);
              if ( v192 )
                operator delete[](v192);
              if ( *((_QWORD *)&v189 + 1) )
                operator delete[](*((void **)&v189 + 1));
              v158 = v167;
              if ( v167 && _InterlockedExchangeAdd((volatile signed __int32 *)v167 + 2, 0xFFFFFFFF) == 1 )
              {
                (**(void (__fastcall ***)(std::_Ref_count_base *))v158)(v158);
                std::_Ref_count_base::_Decwref(v158);
              }
              return;
            }
LABEL_230:
            LOBYTE(v43) = 1;
            Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(qword_180176C98, v207, v38, v43);
            v133 = (_RTL_CRITICAL_SECTION *)qword_180176C98;
            if ( v39 < *((double *)qword_180176C98 + 84) + v207[0] )
              goto LABEL_278;
            v134 = v166;
            v209 = (char *)qword_180176C98 + 200;
            EnterCriticalSection((LPCRITICAL_SECTION)qword_180176C98 + 5);
            v210 = 1;
            (*(void (__fastcall **)(Microsoft::Diagnostics::ITrigger *, void **))(*(_QWORD *)v134 + 168LL))(v134, v222);
            DebugInfo = v133[6].DebugInfo;
            CriticalSection = DebugInfo->CriticalSection;
            v137 = DebugInfo;
            v138 = 1;
            while ( !BYTE1(CriticalSection->LockSemaphore) )
            {
              p_SpinCount = &CriticalSection->SpinCount;
              v140 = v222;
              if ( v224 >= 8 )
                v140 = (void **)v222[0];
              v141 = *(_QWORD *)&CriticalSection[1].LockCount;
              v142 = v223;
              if ( v141 < v223 )
                v142 = *(_QWORD *)&CriticalSection[1].LockCount;
              if ( CriticalSection[1].OwningThread >= (HANDLE)8 )
                p_SpinCount = (ULONG_PTR *)*p_SpinCount;
              for ( kk = v142 == 0; ; kk = v142 == 0 )
              {
                if ( kk )
                {
                  v144 = 0;
                  goto LABEL_247;
                }
                if ( *(_WORD *)p_SpinCount != *(_WORD *)v140 )
                  break;
                p_SpinCount = (ULONG_PTR *)((char *)p_SpinCount + 2);
                v140 = (void **)((char *)v140 + 2);
                --v142;
              }
              v144 = 1;
              if ( *(_WORD *)p_SpinCount < *(_WORD *)v140 )
                v144 = -1;
LABEL_247:
              if ( v144 )
              {
                if ( v144 < 0 )
                {
LABEL_251:
                  CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->OwningThread;
                  continue;
                }
              }
              else if ( v141 < v223 )
              {
                goto LABEL_251;
              }
              v137 = (PRTL_CRITICAL_SECTION_DEBUG)CriticalSection;
              CriticalSection = (_RTL_CRITICAL_SECTION *)CriticalSection->DebugInfo;
            }
            if ( v137 != DebugInfo )
            {
              p_EntryCount = &v137->EntryCount;
              v146 = *(_QWORD *)&v137[1].Type;
              if ( v137[1].CriticalSection >= (_RTL_CRITICAL_SECTION *)8 )
                p_EntryCount = *(DWORD **)p_EntryCount;
              v147 = *(_QWORD *)&v137[1].Type;
              if ( v223 < v146 )
                v147 = v223;
              v148 = v222;
              if ( v224 >= 8 )
                v148 = (void **)v222[0];
              for ( mm = v147 == 0; ; mm = v147 == 0 )
              {
                if ( mm )
                {
                  v138 = 0;
                  goto LABEL_268;
                }
                if ( *(_WORD *)v148 != *(_WORD *)p_EntryCount )
                  break;
                v148 = (void **)((char *)v148 + 2);
                p_EntryCount = (DWORD *)((char *)p_EntryCount + 2);
                --v147;
              }
              if ( *(_WORD *)v148 < *(_WORD *)p_EntryCount )
                v138 = -1;
LABEL_268:
              if ( v138 )
              {
                if ( v138 >= 0 )
                  goto LABEL_273;
              }
              else if ( v223 >= v146 )
              {
LABEL_273:
                v150 = v137 != DebugInfo;
                if ( v224 >= 8 )
                  operator delete(v222[0]);
                v224 = 7LL;
                v223 = 0LL;
                LOWORD(v222[0]) = 0;
                LeaveCriticalSection(v133 + 5);
                if ( !v150 )
                {
                  v151 = (_RTL_CRITICAL_SECTION *)qword_180176C98;
                  v152 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v166 + 176LL))(v166);
                  if ( Microsoft::Diagnostics::CScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(v151, v152) )
                  {
                    Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(qword_180176C98, v215);
                    (*((void (__fastcall **)(RTL_SRWLOCK *, _BYTE *))v171->Ptr + 8))(v171, v215);
                    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy((__int64)v215);
                  }
                }
LABEL_278:
                operator delete[](v194);
                if ( v192 )
                  operator delete[](v192);
                if ( *((_QWORD *)&v189 + 1) )
                  operator delete[](*((void **)&v189 + 1));
                v153 = (volatile signed __int32 *)v167;
                if ( v167 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v167 + 2, 0xFFFFFFFF) == 1 )
                  {
                    (**(void (__fastcall ***)(volatile signed __int32 *))v153)(v153);
                    if ( _InterlockedExchangeAdd(v153 + 3, 0xFFFFFFFF) == 1 )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v153 + 8LL))(v153);
                  }
                }
                return;
              }
            }
            v137 = v133[6].DebugInfo;
            goto LABEL_273;
          }
LABEL_109:
          if ( !Microsoft::Diagnostics::CTriggerBuffer::IsProducerEnabled(
                  qword_180176CB0,
                  (const struct _GUID *)((char *)v76 + 24)) )
          {
            Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(xmmword_180176D20);
            Microsoft::Diagnostics::CEventInformationPackage::~CEventInformationPackage((Microsoft::Diagnostics::CEventInformationPackage *)v188);
            if ( v167 )
              std::_Ref_count_base::_Decref(v167, v85);
            return;
          }
          v38 = v166;
          goto LABEL_114;
        }
LABEL_102:
        v76 = v169;
        goto LABEL_103;
      }
    }
    else if ( !v162 )
    {
      goto LABEL_102;
    }
    v76 = v169;
    goto LABEL_109;
  }
  catch ( ... )
  {
    Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
      (Microsoft::Diagnostics::CETWConsumer *)v182,
      (const struct _GUID *)((char *)v184 + 24));
    v160 = wil::ResultFromCaughtException(v159);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2D2,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)v160);
  }
}
