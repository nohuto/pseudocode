/*
 * XREFs of ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180048BF0 (-StaticRealTimeEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800FE4C0 (-StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18000754C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18000AC70 (-GetXboxUsersForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostic.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18000B188 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ??$SafeUnsignedSubtract@_K@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180014338 (--$SafeUnsignedSubtract@_K@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180015DCC (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180022400 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800225C0 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$uno.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180023F30 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 *     ?load@?$_Atomic_base@UBitTimePair64@@$07@std@@QEBA?AUBitTimePair64@@W4memory_order@2@@Z @ 0x180024840 (-load@-$_Atomic_base@UBitTimePair64@@$07@std@@QEBA-AUBitTimePair64@@W4memory_order@2@@Z.c)
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetMsaIdentityProperty@ITrigger@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@@Z @ 0x18002A720 (-GetMsaIdentityProperty@ITrigger@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 *     ?TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002A7A0 (-TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002AAE0 (-GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$static_pointer_cast@VITrigger@Diagnostics@Microsoft@@VCETWTrigger@23@@std@@YA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18002ADD0 (--$static_pointer_cast@VITrigger@Diagnostics@Microsoft@@VCETWTrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18002DC68 (-_Eos@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x18002EF10 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@XZ @ 0x1800312E0 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCETWTrigger@Diagn.c)
 *     ?GetRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z @ 0x1800314D0 (-GetRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180031508 (-NotifySettingUpdateInternal@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??$make_pair@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAH@Z @ 0x180032424 (--$make_pair@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YA-AU-$pair.c)
 *     ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180034B80 (-GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@V-$basic_strin.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18003C2D0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@2@@Z @ 0x18003C3A8 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@1@@Z @ 0x18003C418 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18003C778 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ??$_Buynode@AEBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@1@@Z @ 0x18003CA50 (--$_Buynode@AEBU_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180041F10 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x180042254 (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?_Atomic_load_4@std@@YAKPECKW4memory_order@1@@Z @ 0x18004B75C (-_Atomic_load_4@std@@YAKPECKW4memory_order@1@@Z.c)
 *     ?_Atomic_store_8@std@@YAXPEC_K_KW4memory_order@1@@Z @ 0x18004D394 (-_Atomic_store_8@std@@YAXPEC_K_KW4memory_order@1@@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ_0 @ 0x18005053E (-_Xbad_alloc@std@@YAXXZ_0.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18005054A (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x18007BA44 (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ?BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007CDB8 (-BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007CFE4 (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D194 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18007D498 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x18007F4D0 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800853B8 (-IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008544C (-IncreaseFullTriggerBufferDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180090068 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800901C4 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009D004 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6F40 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?Add@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAXAEBUTriggerEventData@CBlackBox@23@@Z @ 0x1800A84B8 (-Add@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@Q.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B280C (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800B900C (-AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800C61DC (--$LockAndIncrement@Vrecursive_mutex@std@@K@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecur.c)
 *     ??$?0VCETWTrigger@Diagnostics@Microsoft@@X@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x1800FBBD4 (--$-0VCETWTrigger@Diagnostics@Microsoft@@X@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@Q.c)
 *     ??$destroy@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x1800FCBC0 (--$destroy@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@-$_Wrap_alloc@V-$allocator@V.c)
 *     ?IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FD52C (-IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_p.c)
 *     ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800FD560 (-LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 *     ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800FD5E4 (-LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 *     ?ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTrigger@23@@Z @ 0x1800FE0F0 (-ShouldProviderBeDisallowed@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTrigger@23@@Z.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1800FF238 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800FF5B4 (-push_back@-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180100958 (-SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z @ 0x1801020A0 (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z.c)
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801024D0 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180102AB0 (-_Growmap@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?ConvertTo@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA_NAEBVJsonValue@@AEAV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18010BB90 (-ConvertTo@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA_NAEBVJsonV.c)
 *     ?Grow@?$PodVector@G@JsonInternal@@AEAAXI@Z @ 0x18010C1D8 (-Grow@-$PodVector@G@JsonInternal@@AEAAXI@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011151C (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x1801337CC (-_Destroy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@.c)
 */

// Hidden C++ exception states: #wind=28
void __fastcall Microsoft::Diagnostics::CETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::CETWConsumer *this,
        struct _EVENT_RECORD *a2,
        char a3)
{
  void *v6; // rdx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const struct _GUID *v9; // rdi
  int v10; // r15d
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // dx
  int EventInformation; // eax
  Microsoft::Diagnostics::ITrigger *v14; // rbx
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  Microsoft::Diagnostics::ITrigger *v18; // rbx
  _QWORD *v19; // rbx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  char *v23; // r8
  unsigned __int64 i; // rcx
  char v25; // r13
  Microsoft::Diagnostics::CETWTrigger **v26; // r12
  Microsoft::Diagnostics::CScenarioManager *v27; // r14
  bool v28; // si
  int v29; // eax
  __int64 v30; // rbx
  int v31; // eax
  std::_Ref_count_base *v32; // rbx
  Microsoft::Diagnostics::CETWTrigger **v33; // rax
  bool v34; // r12
  __int64 v35; // rbx
  std::_Ref_count_base *v36; // rbx
  __int64 *ProviderGroupName; // rbx
  Microsoft::Diagnostics::ITrigger *v38; // r9
  __int64 v39; // r8
  __int64 v40; // rdx
  std::_Ref_count_base *v41; // rcx
  std::_Ref_count_base *v42; // rcx
  double v43; // xmm6_8
  _QWORD *v44; // rax
  _QWORD *v45; // rbx
  _QWORD *v46; // rcx
  signed __int64 v47; // rcx
  bool v48; // zf
  Microsoft::Diagnostics::CETWConsumer *v49; // r13
  __int64 v50; // rcx
  Microsoft::Diagnostics::ITrigger *v51; // r14
  Microsoft::Diagnostics::CETWConsumer *v52; // rbx
  Microsoft::Diagnostics::ITrigger *v53; // rsi
  __int64 v54; // r12
  void *v55; // rbx
  void *v56; // r15
  ULONGLONG TickCount64; // rax
  ULONGLONG v58; // r13
  ULONGLONG *v59; // rdi
  __int64 v60; // r9
  unsigned __int64 v61; // rcx
  __int64 v62; // r15
  __int64 v63; // r14
  __int64 *v64; // rdi
  __int64 *v65; // rsi
  __int64 *v66; // rbx
  const void *v67; // r13
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // rdx
  ULONGLONG *j; // rbx
  char *v72; // r14
  char *k; // rsi
  __int64 v74; // rdx
  __int64 *v75; // rdi
  __int64 *v76; // rsi
  __int64 *v77; // rbx
  const void *v78; // r15
  __int64 v79; // rax
  __int64 v80; // r8
  __int64 v81; // rdx
  int v82; // ebx
  unsigned __int64 v83; // rsi
  unsigned int v84; // ecx
  __int64 v85; // rcx
  int v86; // r15d
  ULONGLONG *m; // rbx
  wil *v88; // rcx
  __int64 v89; // rcx
  _QWORD *v90; // r8
  const WCHAR *v91; // r14
  const WCHAR *v92; // rdx
  int v93; // eax
  unsigned int v94; // r8d
  __int64 v95; // rsi
  char *v96; // rdi
  char *n; // rbx
  __int64 v98; // r15
  __int64 v99; // r14
  __int64 *v100; // rdi
  __int64 *v101; // rsi
  __int64 *v102; // rbx
  const void *v103; // r13
  __int64 v104; // rax
  __int64 v105; // r8
  __int64 v106; // rdx
  __int64 v107; // rbx
  struct _EVENT_RECORD *v108; // r15
  int v109; // eax
  __int64 *v110; // rdi
  __int64 *v111; // rsi
  __int64 *v112; // r14
  int v113; // eax
  Microsoft::Diagnostics::ITrigger *v114; // rsi
  struct _EVENT_RECORD *v115; // r15
  char v116; // r12
  unsigned __int16 v117; // r14
  __int64 v118; // rcx
  __int16 v119; // dx
  BOOL v120; // eax
  unsigned __int64 v121; // rdx
  __int64 v122; // r9
  LPWSTR v123; // rcx
  LPWSTR v124; // r15
  unsigned __int64 *v125; // rdi
  unsigned __int64 v126; // rbx
  unsigned __int64 v127; // r8
  unsigned __int64 v128; // rax
  __int64 v129; // rdx
  char *v130; // rax
  void *v131; // rcx
  __int64 v132; // rdx
  char *v133; // rbx
  char *v134; // rsi
  _WORD *v135; // rax
  char *v136; // rbx
  Microsoft::Diagnostics::ITrigger *v137; // r13
  unsigned int v138; // eax
  char *v139; // rsi
  unsigned int v140; // edi
  unsigned int v141; // ecx
  void *v142; // r15
  HANDLE ProcessHeap; // rax
  LPVOID v144; // rax
  __int64 v145; // rax
  unsigned int v146; // esi
  struct _EVENT_RECORD *v147; // rsi
  __int16 v148; // ax
  int v149; // r14d
  unsigned int v150; // edi
  unsigned __int64 v151; // rdx
  __int64 v152; // r8
  __int64 v153; // rcx
  __int64 v154; // r11
  __int64 v155; // rsi
  __int64 v156; // rax
  int v157; // ecx
  unsigned int v158; // r8d
  __int64 v159; // r8
  unsigned __int16 v160; // cx
  __int16 v161; // r10
  int v162; // r9d
  unsigned __int16 v163; // cx
  char v164; // al
  __int64 v165; // rax
  const char *v166; // r9
  char v167; // r15
  unsigned int ResolvedUserSessionId; // esi
  bool v169; // r14
  __int64 v170; // rcx
  void **XboxUsersForSession; // rdi
  void **v172; // rbx
  char v173; // al
  __int64 *MsaIdentityProperty; // rax
  __int64 v175; // r8
  __int64 v176; // rdx
  std::_Ref_count_base *v177; // rcx
  __int64 *v178; // rax
  __int64 v179; // r8
  __int64 v180; // rdx
  std::_Ref_count_base *v181; // rcx
  char v182; // bl
  unsigned int v183; // esi
  __int64 v184; // r9
  unsigned __int64 v185; // rax
  int v186; // ebx
  unsigned int ii; // r11d
  wchar_t *v188; // r8
  signed __int64 v189; // r8
  __int64 v190; // rdx
  unsigned int v191; // edi
  __int64 v192; // r9
  __int64 v193; // rax
  int v194; // ebx
  unsigned int jj; // r11d
  wchar_t *v196; // r8
  signed __int64 v197; // r8
  __int64 v198; // rdx
  __int64 v199; // rax
  __int64 v200; // r8
  __int64 v201; // rdx
  Microsoft::Diagnostics::CScenarioManager *v202; // rbx
  const struct _GUID *v203; // rax
  bool v204; // si
  unsigned __int64 v205; // rcx
  ULONGLONG v206; // rdi
  Microsoft::Diagnostics::CSystemStateManager *v207; // rbx
  bool v208; // al
  bool v209; // al
  bool v210; // al
  __int64 v211; // rax
  ULONGLONG v212; // rax
  char *v213; // rsi
  ULONG v214; // r8d
  char v215; // al
  NTSTATUS v216; // eax
  unsigned __int64 v217; // rbx
  unsigned __int64 kk; // rbx
  __int64 v219; // rdi
  __int64 mm; // rbx
  __int64 v221; // rbx
  char IsTriggerApplicable; // di
  Microsoft::Diagnostics::CUsageAnalyzer *v223; // rbx
  char v224; // di
  __int64 v225; // rax
  __int64 v226; // rbx
  _QWORD *v227; // r12
  struct _Mtx_internal_imp_t *v228; // r14
  int v229; // eax
  bool v230; // r8
  char v231; // di
  __int64 v232; // rdi
  int v233; // eax
  __int64 v234; // rsi
  struct _Mtx_internal_imp_t *v235; // r15
  int v236; // eax
  unsigned __int64 v237; // rsi
  int v238; // eax
  unsigned __int16 v239; // cx
  __int64 v240; // r8
  __int64 v241; // rax
  int v242; // eax
  __int64 v243; // rdi
  _QWORD *v244; // rdi
  __int64 v245; // rsi
  __int64 v246; // r15
  std::_Ref_count_base *v247; // rcx
  const char *v248; // r9
  int v249; // eax
  std::_Ref_count_base *v250; // rbx
  std::_Ref_count_base *v251; // rbx
  wil *v252; // rcx
  unsigned int v253; // eax
  int cData; // [rsp+20h] [rbp-508h]
  __int64 cDataa; // [rsp+20h] [rbp-508h]
  int cDatab; // [rsp+20h] [rbp-508h]
  bool v257; // [rsp+50h] [rbp-4D8h]
  bool v259; // [rsp+52h] [rbp-4D6h]
  Microsoft::Diagnostics::ITrigger *v260; // [rsp+58h] [rbp-4D0h] BYREF
  std::_Ref_count_base *v261; // [rsp+60h] [rbp-4C8h]
  char v262; // [rsp+68h] [rbp-4C0h]
  Microsoft::Diagnostics::CETWConsumer *v263; // [rsp+70h] [rbp-4B8h]
  struct _EVENT_RECORD *v264; // [rsp+78h] [rbp-4B0h]
  LPWSTR StringSid; // [rsp+80h] [rbp-4A8h] BYREF
  void *Block; // [rsp+88h] [rbp-4A0h]
  int OutputBuffer[4]; // [rsp+90h] [rbp-498h] BYREF
  void *Buf2[2]; // [rsp+A0h] [rbp-488h]
  char *v269; // [rsp+B0h] [rbp-478h] BYREF
  char v270; // [rsp+B8h] [rbp-470h]
  void *Src[2]; // [rsp+C0h] [rbp-468h]
  int v272; // [rsp+D0h] [rbp-458h]
  int v273; // [rsp+D4h] [rbp-454h]
  _DWORD v274[2]; // [rsp+D8h] [rbp-450h] BYREF
  ULONGLONG v275; // [rsp+E0h] [rbp-448h] BYREF
  struct _Mtx_internal_imp_t *v276; // [rsp+E8h] [rbp-440h] BYREF
  char v277; // [rsp+F0h] [rbp-438h]
  __int64 v278; // [rsp+F8h] [rbp-430h] BYREF
  __int64 v279; // [rsp+100h] [rbp-428h]
  unsigned int v280; // [rsp+108h] [rbp-420h]
  __int64 v281; // [rsp+110h] [rbp-418h] BYREF
  __int64 v282; // [rsp+118h] [rbp-410h] BYREF
  unsigned __int64 v283; // [rsp+120h] [rbp-408h] BYREF
  __int64 v284; // [rsp+128h] [rbp-400h] BYREF
  struct _EVENT_RECORD *v285; // [rsp+130h] [rbp-3F8h]
  Microsoft::Diagnostics::CETWConsumer *v286; // [rsp+138h] [rbp-3F0h]
  double v287; // [rsp+140h] [rbp-3E8h] BYREF
  char v288; // [rsp+148h] [rbp-3E0h]
  char v289; // [rsp+149h] [rbp-3DFh]
  char v290; // [rsp+14Ch] [rbp-3DCh]
  __int64 v291; // [rsp+150h] [rbp-3D8h]
  __int64 v292; // [rsp+158h] [rbp-3D0h] BYREF
  _OWORD v293[2]; // [rsp+160h] [rbp-3C8h] BYREF
  void *v294[2]; // [rsp+180h] [rbp-3A8h]
  __int64 v295; // [rsp+190h] [rbp-398h]
  int v296; // [rsp+198h] [rbp-390h]
  void *v297; // [rsp+1A0h] [rbp-388h]
  __int64 v298; // [rsp+1A8h] [rbp-380h]
  __int128 v299; // [rsp+1B0h] [rbp-378h] BYREF
  __int64 v300; // [rsp+1C0h] [rbp-368h]
  __int64 v301; // [rsp+1C8h] [rbp-360h]
  unsigned int v302; // [rsp+1D0h] [rbp-358h]
  __int16 v303; // [rsp+1D4h] [rbp-354h]
  _QWORD v304[2]; // [rsp+1D8h] [rbp-350h] BYREF
  __int128 v305; // [rsp+1E8h] [rbp-340h] BYREF
  char v306[8]; // [rsp+1F8h] [rbp-330h] BYREF
  std::_Ref_count_base *v307; // [rsp+200h] [rbp-328h]
  char v308[8]; // [rsp+208h] [rbp-320h] BYREF
  std::_Ref_count_base *v309; // [rsp+210h] [rbp-318h]
  char v310[8]; // [rsp+218h] [rbp-310h] BYREF
  std::_Ref_count_base *v311; // [rsp+220h] [rbp-308h]
  __int64 v312; // [rsp+228h] [rbp-300h]
  char v313; // [rsp+230h] [rbp-2F8h]
  char v314[8]; // [rsp+238h] [rbp-2F0h] BYREF
  std::_Ref_count_base *v315; // [rsp+240h] [rbp-2E8h]
  char *v316; // [rsp+248h] [rbp-2E0h]
  char v317; // [rsp+250h] [rbp-2D8h]
  __int64 v318; // [rsp+258h] [rbp-2D0h]
  __int64 v319; // [rsp+260h] [rbp-2C8h]
  __int64 v320; // [rsp+268h] [rbp-2C0h]
  __int64 v321; // [rsp+270h] [rbp-2B8h]
  __int64 *v322; // [rsp+278h] [rbp-2B0h]
  __int64 *v323; // [rsp+280h] [rbp-2A8h]
  __int64 *v324; // [rsp+288h] [rbp-2A0h]
  __int64 *v325; // [rsp+290h] [rbp-298h]
  __int64 v326; // [rsp+298h] [rbp-290h]
  __int64 v327; // [rsp+2A0h] [rbp-288h]
  __int64 *v328; // [rsp+2A8h] [rbp-280h]
  char v329[8]; // [rsp+2B0h] [rbp-278h] BYREF
  std::_Ref_count_base *v330; // [rsp+2B8h] [rbp-270h]
  char v331[8]; // [rsp+2C0h] [rbp-268h] BYREF
  std::_Ref_count_base *v332; // [rsp+2C8h] [rbp-260h]
  char v333[16]; // [rsp+2D0h] [rbp-258h] BYREF
  __int64 v334; // [rsp+2E0h] [rbp-248h]
  std::_Ref_count_base *v335; // [rsp+2E8h] [rbp-240h]
  __int64 v336; // [rsp+2F0h] [rbp-238h]
  std::_Ref_count_base *v337; // [rsp+2F8h] [rbp-230h]
  char v338[8]; // [rsp+300h] [rbp-228h] BYREF
  std::_Ref_count_base *v339; // [rsp+308h] [rbp-220h]
  __int64 v340; // [rsp+310h] [rbp-218h]
  std::_Ref_count_base *v341; // [rsp+318h] [rbp-210h]
  __int64 *v342; // [rsp+320h] [rbp-208h]
  char v343[8]; // [rsp+328h] [rbp-200h] BYREF
  std::_Ref_count_base *v344; // [rsp+330h] [rbp-1F8h]
  __int64 v345; // [rsp+338h] [rbp-1F0h] BYREF
  char v346[8]; // [rsp+348h] [rbp-1E0h] BYREF
  std::_Ref_count_base *v347; // [rsp+350h] [rbp-1D8h]
  __int64 *v348; // [rsp+358h] [rbp-1D0h]
  char v349[8]; // [rsp+360h] [rbp-1C8h] BYREF
  std::_Ref_count_base *v350; // [rsp+368h] [rbp-1C0h]
  __int64 *v351; // [rsp+370h] [rbp-1B8h]
  _QWORD v352[3]; // [rsp+378h] [rbp-1B0h] BYREF
  char v353[16]; // [rsp+390h] [rbp-198h] BYREF
  char v354[16]; // [rsp+3A0h] [rbp-188h] BYREF
  char v355[16]; // [rsp+3B0h] [rbp-178h] BYREF
  __int64 v356; // [rsp+3C0h] [rbp-168h] BYREF
  __int64 v357; // [rsp+3C8h] [rbp-160h]
  __int128 v358; // [rsp+3D0h] [rbp-158h]
  _BYTE v359[32]; // [rsp+3E0h] [rbp-148h] BYREF
  _BYTE v360[32]; // [rsp+400h] [rbp-128h] BYREF
  _BYTE v361[40]; // [rsp+420h] [rbp-108h] BYREF
  _BYTE v362[40]; // [rsp+448h] [rbp-E0h] BYREF
  _BYTE v363[40]; // [rsp+470h] [rbp-B8h] BYREF
  char v364[32]; // [rsp+498h] [rbp-90h] BYREF
  char v365[16]; // [rsp+4B8h] [rbp-70h] BYREF
  char pData[32]; // [rsp+4C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v318 = -2LL;
  v264 = a2;
  v263 = this;
  v286 = this;
  v285 = a2;
  try
  {
    v269 = (char *)this + 992;
    v270 = 0;
    if ( (unsigned int)EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1313577274_62573773_FeatureDescriptorDetails) )
      std::unique_lock<std::recursive_mutex>::lock(&v269);
    v9 = (const struct _GUID *)((char *)a2 + 24);
    if ( *((_DWORD *)a2 + 6) == -1583358871
      && *((_DWORD *)a2 + 7) == *(_DWORD *)&Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider.Data2
      && *((_DWORD *)a2 + 8) == *(_DWORD *)Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider.Data4
      && *((_DWORD *)a2 + 9) == *(_DWORD *)&Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider.Data4[4] )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801721EC, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      wil::details::SetEvent(*((wil::details **)this + 10), v6);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v269);
      return;
    }
    v10 = dword_1801CF070;
    if ( (dword_1801CF070 & 1) == 0 )
    {
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v269);
      return;
    }
    std::make_shared<Microsoft::Diagnostics::CETWTrigger,>(&v260);
    *((_BYTE *)v260 + 37) ^= (*((_BYTE *)v260 + 37) ^ *((_BYTE *)this + 48)) & 1;
    *((_BYTE *)v260 + 36) ^= (*((_BYTE *)v260 + 36) ^ ((a3 == 0) << 6)) & 0x40;
    *((_DWORD *)v260 + 8) = v10;
    if ( *((_BYTE *)a2 + 43) != 11 )
    {
      v11 = 0;
      v12 = *((_WORD *)a2 + 42);
      if ( !v12 )
      {
LABEL_19:
        *((_BYTE *)v260 + 353) = 0;
        goto LABEL_21;
      }
      while ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * v11 + 2) != 11 )
      {
        if ( ++v11 >= v12 )
          goto LABEL_19;
      }
    }
    *((_BYTE *)v260 + 353) = 1;
LABEL_21:
    Microsoft::Diagnostics::CTdhFacade::OnEvent((PSRWLOCK)this + 15, a2);
    memset(v293, 0, sizeof(v293));
    *(_OWORD *)v294 = 0LL;
    v295 = 0LL;
    v296 = 0;
    v297 = 0LL;
    v298 = 0LL;
    Block = 0LL;
    EventInformation = Microsoft::Diagnostics::CTdhFacade::GetEventInformation((PSRWLOCK)this + 15, a2);
    if ( EventInformation < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x28C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)EventInformation,
        cDataa);
      Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(this, (const struct _GUID *)((char *)a2 + 24));
      if ( Block )
        operator delete(Block);
      Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v293);
      if ( v261 )
        std::_Ref_count_base::_Decref(v261);
      goto LABEL_500;
    }
    Microsoft::Diagnostics::CETWTrigger::RecordIdentifyingEventHeaderProperties(
      v260,
      a2,
      (const struct Performance::TdhTools::CEventInformation *)v293);
    v14 = v260;
    if ( (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 112LL))(v260) == -1 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v15 = (const WCHAR *)((char *)v14 + 80);
        if ( *((_QWORD *)v14 + 13) >= 8uLL )
          v15 = *(const WCHAR **)v15;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v365, v15);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017219E, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v364);
      }
      if ( Block )
        operator delete(Block);
      Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v293);
      if ( v261 )
        std::_Ref_count_base::_Decref(v261);
      goto LABEL_500;
    }
    if ( (*((_QWORD *)&xmmword_1801CEDE0 + 1) - (_QWORD)xmmword_1801CEDE0) / 48LL )
    {
      v356 = 256LL;
      v357 = 0LL;
      v358 = 0uLL;
      v18 = v260;
      LOBYTE(v356) = *((_BYTE *)v260 + 40);
      if ( !(_BYTE)v356 )
      {
        HIDWORD(v357) = *((_DWORD *)v260 + 84);
        v358 = *(_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 168LL))(v260);
        v19 = (_QWORD *)((char *)v18 + 80);
        v20 = v19[2];
        v21 = 9LL;
        if ( v20 < 9 )
          v21 = v19[2];
        v22 = v20 - v21;
        if ( v19[3] >= 8uLL )
          v19 = (_QWORD *)*v19;
        v23 = (char *)v19 + 2 * v22;
        for ( i = 0LL; i < v21; ++i )
          *((_BYTE *)&v356 + i + 2) = v23[2 * i];
        *((_BYTE *)&v356 + v21 + 2) = 0;
        Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::Add(
          &xmmword_1801CEDE0,
          &v356,
          v23);
      }
    }
    v25 = 0;
    v26 = (Microsoft::Diagnostics::CETWTrigger **)std::static_pointer_cast<Microsoft::Diagnostics::ITrigger,Microsoft::Diagnostics::CETWTrigger>(
                                                    v329,
                                                    &v260);
    v27 = qword_1801CEFA8;
    if ( (*((_BYTE *)*v26 + 37) & 1) != 0 )
    {
      v28 = 0;
      v257 = 0;
    }
    else
    {
      v316 = (char *)qword_1801CEFA8 + 136;
      v317 = 0;
      v29 = _Mtx_lock((Microsoft::Diagnostics::CScenarioManager *)((char *)qword_1801CEFA8 + 136));
      if ( v29 )
        std::_Throw_C_error(v29);
      v317 = 1;
      v319 = *((_QWORD *)v27 + 32);
      v30 = v319;
      std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::lower_bound(
        (_QWORD *)v27 + 31,
        &v281,
        v26);
      v257 = v281 != v30;
      v31 = _Mtx_unlock((Microsoft::Diagnostics::CScenarioManager *)((char *)v27 + 136));
      if ( v31 )
        std::_Throw_C_error(v31);
      v28 = v257;
    }
    v32 = v330;
    if ( v330 && _InterlockedExchangeAdd((volatile signed __int32 *)v330 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v32)(v32);
      std::_Ref_count_base::_Decwref(v32);
    }
    if ( v28 && (v10 & 0x10) == 0 )
    {
      v25 = 1;
      v28 = 0;
      v257 = 0;
    }
    *((_BYTE *)v260 + 200) ^= (*((_BYTE *)v260 + 200) ^ (4 * v28)) & 4;
    v33 = (Microsoft::Diagnostics::CETWTrigger **)std::static_pointer_cast<Microsoft::Diagnostics::ITrigger,Microsoft::Diagnostics::CETWTrigger>(
                                                    v331,
                                                    &v260);
    if ( (*((_BYTE *)*v33 + 37) & 1) != 0 )
    {
      v34 = 0;
    }
    else
    {
      v320 = *((_QWORD *)xmmword_1801CF000 + 15);
      v35 = v320;
      std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::lower_bound(
        (_QWORD *)xmmword_1801CF000 + 14,
        &v282,
        v33);
      v34 = v282 != v35;
    }
    v259 = v34;
    v36 = v332;
    if ( v332 && _InterlockedExchangeAdd((volatile signed __int32 *)v332 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v36)(v36);
      std::_Ref_count_base::_Decwref(v36);
    }
    ProviderGroupName = (__int64 *)Microsoft::Diagnostics::CSettingsManager::GetProviderGroupName(
                                     xmmword_1801CEF90,
                                     v333,
                                     (char *)v260 + 408);
    v38 = v260;
    v334 = *ProviderGroupName;
    v39 = v334;
    v40 = ProviderGroupName[1];
    *ProviderGroupName = 0LL;
    ProviderGroupName[1] = 0LL;
    v321 = v40;
    v335 = (std::_Ref_count_base *)*((_QWORD *)v38 + 50);
    v41 = v335;
    *((_QWORD *)v38 + 50) = v40;
    *((_QWORD *)v38 + 49) = v39;
    if ( v41 )
      std::_Ref_count_base::_Decref(v41);
    v42 = (std::_Ref_count_base *)ProviderGroupName[1];
    if ( v42 )
      std::_Ref_count_base::_Decref(v42);
    Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(qword_1801CEFA8, &v287, v260, 0LL);
    v43 = v287;
    *((double *)v260 + 26) = v287;
    *((_BYTE *)v260 + 217) = v288;
    *((_BYTE *)v260 + 216) = v289;
    *((_QWORD *)v260 + 54) = v291;
    v44 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 192LL))(v260);
    v45 = v44;
    if ( v44[3] < 8uLL )
      v46 = v44;
    else
      v46 = (_QWORD *)*v44;
    if ( (unsigned int)_o__wcsicmp(v46) )
    {
      if ( v45[3] >= 8uLL )
        v45 = (_QWORD *)*v45;
      if ( (unsigned int)_o__wcsicmp(v45) )
        goto LABEL_82;
    }
    if ( (v10 & 8) != 0 || (v10 & 4) != 0 && *((char *)v260 + 36) < 0 )
    {
LABEL_82:
      if ( v43 + *((double *)qword_1801CEFA8 + 62) > 100.0 )
        *((_BYTE *)v260 + 200) |= 1u;
    }
    else
    {
      v25 = 1;
      *((_QWORD *)v260 + 26) = 0LL;
    }
    if ( !v28 && !v34 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 104LL))(v260) )
      {
        v262 = 0;
        v48 = v25 == 0;
        v49 = v263;
        if ( v48 )
        {
          Microsoft::Diagnostics::CETWConsumer::LogConsumerDroppedTrigger(v263, v9);
          Microsoft::Diagnostics::CUsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
            v50,
            (char *)*(&xmmword_1801CF040 + 1) + 720,
            (char *)*(&xmmword_1801CF040 + 1) + 800);
        }
        if ( !v290 )
        {
          v51 = v260;
          goto LABEL_381;
        }
LABEL_95:
        if ( !a3 )
          goto LABEL_194;
        v52 = v263;
        if ( *((_BYTE *)v263 + 48) )
          goto LABEL_194;
        if ( !*((_QWORD *)v263 + 87) )
          goto LABEL_173;
        v53 = v260;
        v54 = *((_QWORD *)v263 + 87);
        v55 = (void *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 184LL))(v260);
        Src[0] = v55;
        v56 = (void *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v53 + 168LL))(v53);
        Buf2[0] = v56;
        TickCount64 = GetTickCount64();
        v58 = TickCount64;
        v59 = (ULONGLONG *)(v54 + 120);
        v60 = *(_QWORD *)(v54 + 120);
        if ( !v60 )
        {
          *v59 = TickCount64;
          Microsoft::Diagnostics::EventRateInfo::Insert(v54 + 24LL * *(unsigned int *)(v54 + 128), v56, v55);
          goto LABEL_172;
        }
        v61 = (TickCount64 - v60) / 0x3E8;
        if ( !v61 )
        {
          v62 = 3LL * *(unsigned int *)(v54 + 128);
          v63 = v54 + 8 + 24LL * *(unsigned int *)(v54 + 128);
          v64 = *(__int64 **)v63;
          v65 = *(__int64 **)(*(_QWORD *)v63 + 8LL);
          v66 = *(__int64 **)v63;
          v67 = Buf2[0];
          while ( !*((_BYTE *)v65 + 25) )
          {
            if ( memcmp_0(v65 + 4, v67, 0x10uLL) >= 0 )
            {
              v66 = v65;
              v65 = (__int64 *)*v65;
            }
            else
            {
              v65 = (__int64 *)v65[2];
            }
          }
          v322 = v64;
          if ( v66 == v64 || memcmp_0(v67, v66 + 4, 0x10uLL) < 0 )
            v66 = v64;
          v325 = v64;
          if ( v66 == v64 )
          {
            v272 = 1;
            v68 = std::make_pair<std::wstring const &,int>(v361, Src[0]);
            cDataa = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Buynode<_GUID const &,std::pair<std::wstring,int>>(
                       v63,
                       v67,
                       v68);
            std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::pair<std::wstring,unsigned long>> &,std::_Tree_node<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>,void *> *>(
              v63,
              v353,
              v69,
              cDataa + 32);
            LOBYTE(v70) = 1;
            std::wstring::_Tidy(v361, v70, 0LL);
          }
          else
          {
            ++*((_DWORD *)v66 + 20);
          }
          ++*(_QWORD *)(v54 + 8 * v62);
          goto LABEL_172;
        }
        if ( v61 >= 5 )
        {
          for ( j = (ULONGLONG *)v54; j != v59; j += 3 )
          {
            *j = 0LL;
            v72 = *(char **)(j[1] + 8);
            for ( k = v72; !k[25]; v72 = k )
            {
              std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Erase(
                j + 1,
                *((_QWORD *)k + 2));
              k = *(char **)k;
              LOBYTE(v74) = 1;
              std::wstring::_Tidy(v72 + 48, v74, 0LL);
              std::_Deallocate(v72, 1uLL, 0x58uLL);
            }
            *(_QWORD *)(j[1] + 8) = j[1];
            *(_QWORD *)j[1] = j[1];
            *(_QWORD *)(j[1] + 16) = j[1];
            j[2] = 0LL;
          }
          *v59 = v58;
          *(_DWORD *)(v54 + 128) = 0;
          v75 = *(__int64 **)(v54 + 8);
          v76 = (__int64 *)v75[1];
          v77 = v75;
          v78 = Buf2[0];
          while ( !*((_BYTE *)v76 + 25) )
          {
            if ( memcmp_0(v76 + 4, v78, 0x10uLL) >= 0 )
            {
              v77 = v76;
              v76 = (__int64 *)*v76;
            }
            else
            {
              v76 = (__int64 *)v76[2];
            }
          }
          v323 = v75;
          if ( v77 == v75 || memcmp_0(v78, v77 + 4, 0x10uLL) < 0 )
            v77 = v75;
          v351 = v75;
          if ( v77 == v75 )
          {
            v273 = 1;
            v79 = std::make_pair<std::wstring const &,int>(v362, Src[0]);
            cDataa = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Buynode<_GUID const &,std::pair<std::wstring,int>>(
                       v54 + 8,
                       v78,
                       v79);
            std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::pair<std::wstring,unsigned long>> &,std::_Tree_node<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>,void *> *>(
              v54 + 8,
              v354,
              v80,
              cDataa + 32);
            LOBYTE(v81) = 1;
            std::wstring::_Tidy(v362, v81, 0LL);
          }
          else
          {
            ++*((_DWORD *)v77 + 20);
          }
          ++*(_QWORD *)v54;
          v52 = v263;
          goto LABEL_173;
        }
        v82 = 0;
        v83 = v61 - 1;
        if ( v61 != 1 )
        {
          do
          {
            v84 = (*(_DWORD *)(v54 + 128) + 1) % 5u;
            *(_DWORD *)(v54 + 128) = v84;
            v85 = 3LL * v84;
            *(_QWORD *)(v54 + 8 * v85) = 0LL;
            std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::clear(v54 + 8 * (v85 + 1));
            *v59 += 1000LL;
            ++v82;
          }
          while ( v82 < v83 );
        }
        v86 = 0;
        for ( m = (ULONGLONG *)v54; m != v59; m += 3 )
        {
          if ( _InterlockedCompareExchange8((volatile signed __int8 *)(v54 + 192), 0, 1) == 1
            && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
          {
            if ( (unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::NotifySettingUpdateInternal(v54 + 136) )
              goto LABEL_153;
            *(_DWORD *)(v54 + 144) = *(_DWORD *)(v54 + 152);
          }
          v88 = *(wil **)(v54 + 264);
          if ( v88 )
          {
            if ( (unsigned __int8)wil::handle_wait(v88, 0LL) )
            {
              v90 = (_QWORD *)(v54 + 232);
              if ( *(_QWORD *)(v54 + 256) >= 8uLL )
                v90 = (_QWORD *)*v90;
              v91 = (const WCHAR *)(v54 + 200);
              if ( *(_QWORD *)(v54 + 224) < 8uLL )
                v92 = (const WCHAR *)(v54 + 200);
              else
                v92 = *(const WCHAR **)v91;
              if ( (int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetRegistryValue(v89, v92, v90, v274) >= 0 )
                *(_DWORD *)(v54 + 148) = v274[0];
              if ( *(_QWORD *)(v54 + 224) >= 8uLL )
                v91 = *(const WCHAR **)v91;
              v93 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(
                      *(HANDLE *)(v54 + 264),
                      HKEY_LOCAL_MACHINE,
                      v91,
                      (HKEY *)(v54 + 272));
              if ( v93 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x14C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
                  (const char *)(unsigned int)v93);
            }
            *(_DWORD *)(v54 + 144) = *(_DWORD *)(v54 + 148);
          }
LABEL_153:
          if ( *m > *(unsigned int *)(v54 + 144) )
            ++v86;
        }
        if ( v86 >= 2 )
          Microsoft::Diagnostics::CEventRateMonitor::ThrottleNoisiestProviderInSlidingWindow((Microsoft::Diagnostics::CEventRateMonitor *)v54);
        v94 = (*(_DWORD *)(v54 + 128) + 1) % 5u;
        *(_DWORD *)(v54 + 128) = v94;
        *(_QWORD *)(v54 + 24LL * v94) = 0LL;
        v95 = v54 + 24LL * v94;
        v96 = *(char **)(*(_QWORD *)(v95 + 8) + 8LL);
        for ( n = v96; !n[25]; v96 = n )
        {
          std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Erase(
            v95 + 8,
            *((_QWORD *)n + 2));
          n = *(char **)n;
          std::wstring::_Tidy(v96 + 48, 1LL, 0LL);
          std::_Deallocate(v96, 1uLL, 0x58uLL);
        }
        *(_QWORD *)(*(_QWORD *)(v95 + 8) + 8LL) = *(_QWORD *)(v95 + 8);
        **(_QWORD **)(v95 + 8) = *(_QWORD *)(v95 + 8);
        *(_QWORD *)(*(_QWORD *)(v95 + 8) + 16LL) = *(_QWORD *)(v95 + 8);
        *(_QWORD *)(v95 + 16) = 0LL;
        v98 = 3LL * *(unsigned int *)(v54 + 128);
        v99 = v54 + 8 + 24LL * *(unsigned int *)(v54 + 128);
        v100 = *(__int64 **)v99;
        v101 = *(__int64 **)(*(_QWORD *)v99 + 8LL);
        v102 = *(__int64 **)v99;
        v103 = Buf2[0];
        while ( !*((_BYTE *)v101 + 25) )
        {
          if ( memcmp_0(v101 + 4, v103, 0x10uLL) >= 0 )
          {
            v102 = v101;
            v101 = (__int64 *)*v101;
          }
          else
          {
            v101 = (__int64 *)v101[2];
          }
        }
        v348 = v100;
        if ( v102 == v100 || memcmp_0(v103, v102 + 4, 0x10uLL) < 0 )
          v102 = v100;
        v342 = v100;
        if ( v102 == v100 )
        {
          v274[1] = 1;
          v104 = std::make_pair<std::wstring const &,int>(v363, Src[0]);
          cDataa = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Buynode<_GUID const &,std::pair<std::wstring,int>>(
                     v99,
                     v103,
                     v104);
          std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::pair<std::wstring,unsigned long>> &,std::_Tree_node<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>,void *> *>(
            v99,
            v355,
            v105,
            cDataa + 32);
          LOBYTE(v106) = 1;
          std::wstring::_Tidy(v363, v106, 0LL);
        }
        else
        {
          ++*((_DWORD *)v102 + 20);
        }
        ++*(_QWORD *)(v54 + 8 * v98);
        *(_QWORD *)(v54 + 120) += 1000LL;
LABEL_172:
        v52 = v263;
LABEL_173:
        if ( v257
          || (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 104LL))(v260) )
        {
          v107 = *((_QWORD *)v52 + 86);
          if ( v107 )
          {
            v108 = v264;
            v109 = _Mtx_lock((_Mtx_t)(v107 + 8));
            if ( v109 )
              std::_Throw_C_error(v109);
            v110 = *(__int64 **)(v107 + 88);
            v324 = v110;
            v111 = (__int64 *)v110[1];
            v112 = v110;
            while ( !*((_BYTE *)v111 + 25) )
            {
              if ( memcmp_0((char *)v111 + 28, (char *)v108 + 24, 0x10uLL) >= 0 )
              {
                v112 = v111;
                v111 = (__int64 *)*v111;
              }
              else
              {
                v111 = (__int64 *)v111[2];
              }
            }
            v328 = v110;
            if ( v112 == v110 || memcmp_0((char *)v108 + 24, (char *)v112 + 28, 0x10uLL) < 0 )
              v112 = v110;
            v113 = _Mtx_unlock((_Mtx_t)(v107 + 8));
            if ( v113 )
              std::_Throw_C_error(v113);
            if ( v112 != v110 )
            {
              Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::CHeartBeat **)v263
                                                                                     + 1));
              if ( Block )
                operator delete(Block);
              Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v293);
              if ( v261 )
                std::_Ref_count_base::_Decref(v261);
              goto LABEL_500;
            }
          }
        }
LABEL_194:
        v114 = v260;
        v115 = v264;
        *((_DWORD *)v260 + 37) = *((_DWORD *)v264 + 2);
        *((_DWORD *)v114 + 36) = *((_DWORD *)v115 + 3);
        *((_QWORD *)v114 + 3) = *((_QWORD *)v115 + 2);
        *((_BYTE *)v114 + 352) = *((_BYTE *)v115 + 44);
        v116 = 0;
        v117 = 0;
        while ( 2 )
        {
          if ( v117 < *((_WORD *)v115 + 42) )
          {
            v118 = *((_QWORD *)v115 + 11) + 16LL * v117;
            v119 = *(_WORD *)(v118 + 2);
            if ( v119 == 2 && (unsigned __int16)(*(_WORD *)(v118 + 6) - 12) <= 0x38u )
            {
              StringSid = 0LL;
              v120 = ConvertSidToStringSidW(*(PSID *)(v118 + 8), &StringSid);
              v123 = StringSid;
              if ( v120 )
              {
                v124 = StringSid;
                v125 = (unsigned __int64 *)((char *)v114 + 152);
                if ( *StringSid )
                {
                  v126 = -1LL;
                  do
                    ++v126;
                  while ( StringSid[v126] );
                }
                else
                {
                  v126 = 0LL;
                }
                v127 = *((_QWORD *)v114 + 22);
                if ( v127 < 8 )
                  v128 = (unsigned __int64)v114 + 152;
                else
                  v128 = *v125;
                if ( (unsigned __int64)StringSid >= v128 )
                {
                  v129 = v127 < 8 ? (__int64)v114 + 152 : *v125;
                  v121 = v129 + 2LL * *((_QWORD *)v114 + 21);
                  if ( v121 > (unsigned __int64)StringSid )
                  {
                    if ( v127 < 8 )
                      v130 = (char *)v114 + 152;
                    else
                      v130 = (char *)*v125;
                    std::wstring::assign(
                      (char *)v114 + 152,
                      (char *)v114 + 152,
                      ((char *)StringSid - v130) >> 1,
                      v126,
                      cDataa);
                    goto LABEL_228;
                  }
                }
                if ( v126 > 0x7FFFFFFFFFFFFFFELL )
                  std::wstring::_Xlen(StringSid, v121, v127, v122);
                if ( v127 >= v126 )
                {
                  if ( !v126 )
                  {
                    std::wstring::_Eos((char *)v114 + 152, 0LL, v127, v122);
                    goto LABEL_228;
                  }
                  goto LABEL_222;
                }
                std::wstring::_Copy((char *)v114 + 152, v126, *((_QWORD *)v114 + 21));
                v123 = StringSid;
                if ( v126 )
                {
LABEL_222:
                  if ( *((_QWORD *)v114 + 22) < 8uLL )
                    v131 = (char *)v114 + 152;
                  else
                    v131 = (void *)*v125;
                  memcpy_0(v131, v124, 2 * v126);
                  *((_QWORD *)v114 + 21) = v126;
                  if ( *((_QWORD *)v114 + 22) >= 8uLL )
                    v125 = (unsigned __int64 *)*v125;
                  *((_WORD *)v125 + v126) = 0;
LABEL_228:
                  v123 = StringSid;
                }
                v115 = v264;
              }
              if ( v123 )
                LocalFree(v123);
            }
            else if ( v119 == 10 && *(_WORD *)(v118 + 6) == 8 )
            {
              *((_QWORD *)v114 + 23) = **(_QWORD **)(v118 + 8);
            }
            else if ( v119 == 13 && *(_WORD *)(v118 + 6) == 8 )
            {
              *((_QWORD *)v114 + 24) = **(_QWORD **)(v118 + 8);
            }
            ++v117;
            continue;
          }
          break;
        }
        v133 = (char *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)xmmword_1801CF000 + 9) + 8LL))(
                         *((_QWORD *)xmmword_1801CF000 + 9),
                         v359);
        v134 = (char *)v114 + 112;
        if ( v134 != v133 )
        {
          if ( *((_QWORD *)v134 + 3) >= 8uLL )
            std::_Deallocate(*(void **)v134, *((_QWORD *)v134 + 3) + 1LL, 2uLL);
          *((_QWORD *)v134 + 3) = 7LL;
          *((_QWORD *)v134 + 2) = 0LL;
          if ( *((_QWORD *)v134 + 3) < 8uLL )
            v135 = v134;
          else
            v135 = *(_WORD **)v134;
          *v135 = 0;
          if ( *((_QWORD *)v133 + 3) >= 8uLL )
          {
            *(_QWORD *)v134 = *(_QWORD *)v133;
            *(_QWORD *)v133 = 0LL;
          }
          else
          {
            std::char_traits<unsigned short>::move(v134, v133, *((_QWORD *)v133 + 2) + 1LL);
          }
          *((_QWORD *)v134 + 2) = *((_QWORD *)v133 + 2);
          *((_QWORD *)v134 + 3) = *((_QWORD *)v133 + 3);
          *((_QWORD *)v133 + 3) = 7LL;
          *((_QWORD *)v133 + 2) = 0LL;
          if ( *((_QWORD *)v133 + 3) >= 8uLL )
            v133 = *(char **)v133;
          *(_WORD *)v133 = 0;
        }
        LOBYTE(v132) = 1;
        std::wstring::_Tidy(v359, v132, 0LL);
        if ( a3 )
          v136 = (char *)v263 + 288;
        else
          v136 = (char *)v263 + 488;
        v137 = v260;
        v138 = (unsigned int)((int)((double)*((unsigned __int16 *)v115 + 43) * 1.5) + 1024) >> 2;
        v139 = (char *)v260 + 8;
        if ( *((_DWORD *)v260 + 5) < v138 )
        {
          if ( v138 > 0xF )
          {
            _BitScanReverse(&v141, v138);
            v280 = v141;
            v140 = (2 << v141) - 1;
            if ( !(2 << v141) )
            {
              if ( v138 == -1 )
                std::_Xlength_error("JsonVector - exceeded maximum capacity");
              v140 = -2;
            }
          }
          else
          {
            v140 = 15;
          }
          v142 = *(void **)v139;
          ProcessHeap = GetProcessHeap();
          if ( v142 )
            v144 = HeapReAlloc(ProcessHeap, 0, v142, 4LL * v140);
          else
            v144 = HeapAlloc(ProcessHeap, 0, 4LL * v140);
          if ( !v144 )
            std::_Xbad_alloc();
          *(_QWORD *)v139 = v144;
          *((_DWORD *)v139 + 3) = v140;
          v115 = v264;
        }
        *((_QWORD *)v136 + 4) = v139;
        *((_QWORD *)v136 + 5) = v293;
        if ( v136[8] )
          v145 = *((_QWORD *)v136 + 2) + (unsigned int)(int)((double)(int)*((_QWORD *)v115 + 2) * *((double *)v136 + 3));
        else
          v145 = *((_QWORD *)v115 + 2);
        *((_QWORD *)v136 + 6) = v145;
        *((_DWORD *)v136 + 14) = 0;
        *((_WORD *)v136 + 30) = 0;
        *((_WORD *)v136 + 31) = *((_WORD *)v115 + 43);
        *((_QWORD *)v136 + 8) = *((_QWORD *)v115 + 12);
        *((_DWORD *)v136 + 20) = 0;
        v146 = HIDWORD(v295);
        if ( *((_DWORD *)v136 + 21) < HIDWORD(v295) )
          JsonInternal::PodVector<unsigned short>::Grow(v136 + 72, HIDWORD(v295));
        for ( ; *((_DWORD *)v136 + 20) < v146; ++*((_DWORD *)v136 + 20) )
          *(_WORD *)(*((_QWORD *)v136 + 9) + 2LL * *((unsigned int *)v136 + 20)) = -1;
        *((_DWORD *)v136 + 20) = v146;
        v147 = v264;
        v148 = *((_WORD *)v264 + 2);
        if ( (v148 & 0x20) != 0 )
        {
          *((_WORD *)v136 + 30) = 4;
        }
        else if ( (v148 & 0x40) != 0 )
        {
          *((_WORD *)v136 + 30) = 8;
        }
        (*(void (__fastcall **)(char *, __int128 *, struct _EVENT_RECORD *))(*(_QWORD *)v136 + 16LL))(v136, &v305, v147);
        if ( !*((_WORD *)v136 + 30) )
        {
          *((_DWORD *)v136 + 14) = 50;
          v304[0] = L"event";
          v304[1] = 5LL;
          LODWORD(cDataa) = *((unsigned __int16 *)v147 + 2);
          (*(void (**)(char *, __int128 *, _QWORD *, const wchar_t *, ...))(*(_QWORD *)v136 + 8LL))(
            v136,
            &v305,
            v304,
            L"[ERROR:EventHeader.Flags=%x]");
          goto LABEL_323;
        }
        v149 = *(_DWORD *)(*((_QWORD *)v136 + 5) + 56LL);
        v150 = 0;
        while ( 2 )
        {
          if ( v150 != v149 && !*((_DWORD *)v136 + 14) )
          {
            v151 = (unsigned __int64)v150 << 6;
            v152 = *(_QWORD *)(*((_QWORD *)v136 + 5) + 64LL);
            v153 = *(_QWORD *)(v152 + v151);
            v154 = -2LL;
            v155 = 0LL;
            if ( v153 )
            {
              Src[0] = *(void **)(v152 + ((unsigned __int64)v150 << 6));
              v156 = -1LL;
              do
                ++v156;
              while ( *(_WORD *)(v153 + 2 * v156) );
              Src[1] = (void *)v156;
              *(_OWORD *)Buf2 = *(_OWORD *)Src;
              v155 = v156;
              v154 = (__int64)Src[0];
            }
            if ( (*(_BYTE *)(v152 + v151 + 8) & 5) == 0 && *(_WORD *)(v152 + v151 + 56) == 1 )
            {
              v157 = *(_DWORD *)(v152 + v151 + 16);
              if ( (unsigned int)(v157 - 3) <= 5 )
              {
                LOWORD(v158) = -1;
                switch ( v157 )
                {
                  case 3:
                  case 4:
                    if ( *((_WORD *)v136 + 31) )
                      LOWORD(v158) = **((unsigned __int8 **)v136 + 8);
                    break;
                  case 5:
                  case 6:
                    if ( *((_WORD *)v136 + 31) >= 2u )
                      LOWORD(v158) = **((_WORD **)v136 + 8);
                    break;
                  case 7:
                  case 8:
                    if ( *((_WORD *)v136 + 31) >= 4u )
                    {
                      v158 = **((_DWORD **)v136 + 8);
                      if ( v158 > 0xFFFF )
                        LOWORD(v158) = -1;
                    }
                    break;
                  default:
                    break;
                }
                *(_WORD *)(*((_QWORD *)v136 + 9) + 2LL * v150) = v158;
              }
            }
            v159 = *(_QWORD *)(*((_QWORD *)v136 + 5) + 64LL);
            v160 = *(_WORD *)(v151 + v159 + 58);
            if ( !v160 && *(_DWORD *)(v151 + v159 + 16) == 14 && *(_DWORD *)(v151 + v159 + 20) == 24 )
            {
              v161 = 16;
            }
            else if ( (*(_BYTE *)(v151 + v159 + 8) & 2) != 0 )
            {
              if ( (unsigned int)v160 >= *((_DWORD *)v136 + 20) )
                v161 = -1;
              else
                v161 = *(_WORD *)(*((_QWORD *)v136 + 9) + 2LL * v160);
            }
            else
            {
              v161 = *(_WORD *)(v151 + v159 + 58);
            }
            v162 = *(_DWORD *)(v151 + v159 + 8);
            v163 = *(_WORD *)(v151 + v159 + 56);
            if ( (v162 & 4) != 0 )
            {
              if ( (unsigned int)v163 < *((_DWORD *)v136 + 20) )
              {
                v163 = *(_WORD *)(*((_QWORD *)v136 + 9) + 2LL * v163);
                goto LABEL_311;
              }
              v163 = -1;
LABEL_315:
              v164 = 1;
            }
            else
            {
LABEL_311:
              if ( v163 != 1 || (v162 & 0x24) != 0 )
                goto LABEL_315;
              v164 = 0;
            }
            v299 = v305;
            v300 = v154;
            v301 = v155;
            v302 = v150;
            v303 = v161;
            v48 = v164 == 0;
            v165 = *(_QWORD *)v136;
            if ( v48 )
            {
              if ( (*(_BYTE *)(v151 + v159 + 8) & 1) != 0 )
                (*(void (__fastcall **)(char *, __int128 *))(v165 + 40))(v136, &v299);
              else
                (*(void (__fastcall **)(char *, __int128 *))(v165 + 48))(v136, &v299);
            }
            else
            {
              (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v165 + 32))(v136, &v299, v163);
            }
            ++v150;
            continue;
          }
          break;
        }
        v147 = v264;
LABEL_323:
        (*(void (__fastcall **)(char *, struct _EVENT_RECORD *))(*(_QWORD *)v136 + 24LL))(v136, v147);
        v166 = (const char *)*((unsigned int *)v136 + 14);
        if ( (_DWORD)v166 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x115,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtrigger.cpp",
            v166,
            cDataa);
        v167 = *((_BYTE *)v137 + 424);
        ResolvedUserSessionId = Microsoft::Diagnostics::ITrigger::GetResolvedUserSessionId(v137);
        v169 = Microsoft::Diagnostics::ITrigger::TryToResolveSidToUserAccount(v137, ResolvedUserSessionId);
        XboxUsersForSession = (void **)Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession(
                                         (char *)*(&xmmword_1801CF050 + 1),
                                         v352,
                                         ResolvedUserSessionId);
        v172 = (void **)((char *)v137 + 296);
        if ( (void **)((char *)v137 + 296) != XboxUsersForSession )
        {
          if ( *v172 )
          {
            std::vector<PropertyKey>::_Destroy(v170, *v172, *((_QWORD *)v137 + 38));
            std::_Deallocate(*v172, (*((_QWORD *)v137 + 39) - *((_QWORD *)v137 + 37)) / 40LL, 0x28uLL);
            *v172 = 0LL;
            *((_QWORD *)v137 + 38) = 0LL;
            *((_QWORD *)v137 + 39) = 0LL;
          }
          *v172 = *XboxUsersForSession;
          *((_QWORD *)v137 + 38) = XboxUsersForSession[1];
          *((_QWORD *)v137 + 39) = XboxUsersForSession[2];
          *XboxUsersForSession = 0LL;
          XboxUsersForSession[1] = 0LL;
          XboxUsersForSession[2] = 0LL;
        }
        std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v352);
        if ( (*((_BYTE *)v137 + 36) & 2) == 0 )
        {
          v173 = std::_Atomic_load_4(&dword_1801CF070, 0LL);
          if ( v169 && ((v173 & 0x20) != 0 || !Microsoft::Diagnostics::ITrigger::BoundToOsPolicies(v137)) )
          {
            MsaIdentityProperty = (__int64 *)Microsoft::Diagnostics::ITrigger::GetMsaIdentityProperty(v137, v338, 0LL);
            v336 = *MsaIdentityProperty;
            v175 = v336;
            v176 = MsaIdentityProperty[1];
            *MsaIdentityProperty = 0LL;
            MsaIdentityProperty[1] = 0LL;
            v327 = v176;
            v337 = (std::_Ref_count_base *)*((_QWORD *)v137 + 30);
            v177 = v337;
            *((_QWORD *)v137 + 30) = v176;
            *((_QWORD *)v137 + 29) = v175;
            if ( v177 )
              std::_Ref_count_base::_Decref(v177);
            if ( v339 )
              std::_Ref_count_base::_Decref(v339);
            v178 = (__int64 *)Microsoft::Diagnostics::ITrigger::GetMsaIdentityProperty(v137, v349, 1LL);
            v340 = *v178;
            v179 = v340;
            v180 = v178[1];
            *v178 = 0LL;
            v178[1] = 0LL;
            v326 = v180;
            v341 = (std::_Ref_count_base *)*((_QWORD *)v137 + 32);
            v181 = v341;
            *((_QWORD *)v137 + 32) = v180;
            *((_QWORD *)v137 + 31) = v179;
            if ( v181 )
              std::_Ref_count_base::_Decref(v181);
            v47 = (signed __int64)v350;
            if ( v350 )
              std::_Ref_count_base::_Decref(v350);
          }
          if ( v167 )
            Microsoft::Diagnostics::ITrigger::StampWithXToken(
              v137,
              (struct Microsoft::Diagnostics::CXTokenIdentityProvider *)(qword_1801CEFB8 + 536),
              ResolvedUserSessionId);
        }
        v182 = a3;
        v49 = v263;
        if ( !a3 && *((_QWORD *)v263 + 90) )
          Microsoft::Diagnostics::CETWTrigger::SetEventCorrelationVector();
        v51 = v260;
        if ( !*((_BYTE *)v49 + 48) )
        {
          v183 = 0;
          if ( *((_DWORD *)v260 + 4) )
          {
            v184 = *((_QWORD *)v260 + 1);
            if ( *(_BYTE *)(v184 + 7) >= 0xFEu )
            {
              v185 = (2 * (unsigned __int64)(*(_DWORD *)(v184 + 4) & 0xFFFFFF) + 15) >> 2;
              v186 = *(_DWORD *)(v184 + 8);
              if ( (_DWORD)v185 != v186 )
              {
                for ( ii = *(_DWORD *)(v184 + 4LL * (unsigned int)v185); ; ii = *(_DWORD *)(v184 + 4LL * ii) )
                {
                  if ( *(_BYTE *)(v184 + 4LL * ii + 7) != 0xFD )
                  {
                    v188 = (wchar_t *)(v184 + 12 + 4LL * ii);
                    if ( (*(_DWORD *)(v184 + 4LL * ii + 4) & 0xFFFFFF) == 1LL )
                    {
                      if ( v188 == L"a" )
                      {
LABEL_360:
                        v183 = ii;
                        break;
                      }
                      v189 = (char *)v188 - (char *)L"a";
                      v190 = 0LL;
                      while ( 1 )
                      {
                        v47 = v189 + v190 * 2;
                        if ( *(wchar_t *)((char *)L"a" + v189 + v190 * 2) != aA[v190] )
                          break;
                        if ( ++v190 == 1 )
                          goto LABEL_360;
                      }
                    }
                  }
                  if ( ii == v186 )
                    break;
                }
              }
            }
          }
          v191 = 0;
          if ( *((_DWORD *)v260 + 4) )
          {
            v47 = v183;
            v192 = *((_QWORD *)v260 + 1);
            if ( *(_BYTE *)(v192 + 4LL * v183 + 7) >= 0xFEu )
            {
              v193 = v183
                   + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v192 + 4LL * v183 + 4) & 0xFFFFFF) + 15) >> 2);
              v194 = *(_DWORD *)(v192 + 4LL * v183 + 8);
              if ( (_DWORD)v193 != v194 )
              {
                for ( jj = *(_DWORD *)(v192 + 4 * v193); ; jj = *(_DWORD *)(v192 + 4LL * jj) )
                {
                  if ( *(_BYTE *)(v192 + 4LL * jj + 7) != 0xFD )
                  {
                    v196 = (wchar_t *)(v192 + 12 + 4LL * jj);
                    if ( (*(_DWORD *)(v192 + 4LL * jj + 4) & 0xFFFFFF) == 4LL )
                    {
                      if ( v196 == L"iKey" )
                      {
LABEL_374:
                        v191 = jj;
                        break;
                      }
                      v197 = (char *)v196 - (char *)L"iKey";
                      v198 = 0LL;
                      while ( 1 )
                      {
                        v47 = v197 + v198 * 2;
                        if ( *(wchar_t *)((char *)L"iKey" + v197 + v198 * 2) != aIkey[v198] )
                          break;
                        if ( ++v198 == 4 )
                          goto LABEL_374;
                      }
                    }
                  }
                  if ( jj == v194 )
                    break;
                }
              }
            }
          }
          if ( v191 )
          {
            v278 = -2LL;
            v279 = 0LL;
            if ( !(unsigned __int8)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::ConvertTo(
                                     *((_QWORD *)v260 + 1) + 4LL * v191,
                                     &v278) )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x30C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)0x8007070CLL,
                cDataa);
            v199 = std::wstring::wstring(v360, v278, v279);
            LOBYTE(v200) = 1;
            Microsoft::Diagnostics::CSettingsManager::RegisterTelemetryFeature(xmmword_1801CEF90, v199, v200);
            LOBYTE(v201) = 1;
            std::wstring::_Tidy(v360, v201, 0LL);
            v51 = v260;
          }
          v182 = a3;
        }
        if ( !v262 )
        {
LABEL_381:
          if ( !*((_BYTE *)v49 + 48)
            && Microsoft::Diagnostics::CETWConsumer::ShouldProviderBeDisallowed(
                 (Microsoft::Diagnostics::CETWConsumer *)v47,
                 v51) )
          {
            v202 = qword_1801CEFA8;
            v203 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 168LL))(v260);
            if ( Microsoft::Diagnostics::CScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(v202, v203) )
              Microsoft::Diagnostics::CETWConsumer::UpdateDisallowList(v49);
          }
          if ( Block )
            operator delete(Block);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v293);
          if ( v261 )
            std::_Ref_count_base::_Decref(v261);
          goto LABEL_500;
        }
        if ( v182 )
        {
          v204 = v257;
          if ( v257 )
          {
LABEL_394:
            v206 = GetTickCount64();
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040, 0LL, 0LL) )
            {
              v207 = xmmword_1801CF040;
              v208 = 0;
              if ( !*((_BYTE *)xmmword_1801CF040 + 165) )
              {
                v205 = *(unsigned __int8 *)std::_Atomic_base<BitTimePair64,8>::load(
                                             (__int64 *)xmmword_1801CF040 + 21,
                                             &v292,
                                             0);
                LOBYTE(v205) = v205 & 1;
                if ( !(_BYTE)v205 )
                  v208 = 1;
              }
              *((_BYTE *)v51 + 36) &= ~8u;
              *((_BYTE *)v51 + 36) |= 8 * v208;
              v209 = 0;
              if ( !*((_BYTE *)v207 + 165) )
              {
                std::_Atomic_base<BitTimePair64,8>::load((__int64 *)v207 + 22, &v283, 0);
                v205 = v283;
                if ( (v283 & 1) == 0 )
                {
                  v205 = (v283 >> 1) + 3000;
                  if ( v205 < v206 )
                    v209 = 1;
                }
              }
              *((_BYTE *)v51 + 36) &= ~0x10u;
              *((_BYTE *)v51 + 36) |= 16 * v209;
              if ( *((_BYTE *)v207 + 165) )
              {
                v210 = 0;
              }
              else
              {
                v211 = *((_QWORD *)v207 + 23);
                if ( !v211 )
                  v211 = MEMORY[0x7FFE02E4];
                if ( v211 + 60000 < v206 )
                {
                  std::_Atomic_base<BitTimePair64,8>::load((__int64 *)v207 + 22, &v284, 0);
                  if ( (v284 & 1) != 0
                    || (v212 = GetTickCount64(),
                        Microsoft::Diagnostics::Utils::SafeUnsignedSubtract<unsigned __int64>(v212, v206) <= 0xEA60) )
                  {
                    v213 = (char *)v207 + 192;
                    std::_Atomic_base<BitTimePair64,8>::load((__int64 *)v207 + 24, &v275, 0);
                    v215 = v275;
                    v205 = (v275 >> 1) + 60000;
                    if ( v205 < v206 )
                    {
                      OutputBuffer[0] = 0;
                      v216 = NtPowerInformation(SystemExecutionState, 0LL, v214, OutputBuffer, 4u);
                      if ( v216 < 0 )
                        wil::details::in1diag3::_Throw_NtStatus(
                          retaddr,
                          (void *)0x36D,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
                          (const char *)(unsigned int)v216,
                          cDatab);
                      v217 = ((unsigned __int64)LOBYTE(OutputBuffer[0]) >> 1) & 1;
                      v275 = (((unsigned __int8)v292 ^ (unsigned __int8)v217) & 1 ^ (unsigned __int8)v292) & 1 | (2 * GetTickCount64());
                      v215 = std::_Atomic_store_8(v213, v275, 0LL);
                    }
                    v210 = (v215 & 1) == 0;
                    v204 = v257;
                  }
                  else
                  {
                    v210 = 1;
                  }
                }
                else
                {
                  v210 = 0;
                }
              }
              *((_BYTE *)v51 + 36) &= ~0x20u;
              *((_BYTE *)v51 + 36) |= 32 * v210;
            }
          }
          else if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v51 + 104LL))(v51) )
          {
            v51 = v260;
            goto LABEL_394;
          }
          if ( *((_BYTE *)v49 + 112) )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::push_back((char *)v49 + 88, &v260);
          }
          else
          {
            for ( kk = 0LL; kk < (__int64)(*((_QWORD *)v49 + 12) - *((_QWORD *)v49 + 11)) >> 4; ++kk )
              Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(
                v49,
                *((_QWORD *)v49 + 11) + 16 * kk,
                v204,
                v259);
            v219 = *((_QWORD *)v49 + 12);
            for ( mm = *((_QWORD *)v49 + 11); mm != v219; mm += 16LL )
              std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>>::destroy<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
                v205,
                mm);
            *((_QWORD *)v49 + 12) = *((_QWORD *)v49 + 11);
            if ( v259 )
            {
              v221 = *((_QWORD *)xmmword_1801CF000 + 8);
              std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                v306,
                &v260);
              IsTriggerApplicable = Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(
                                      v221,
                                      v306);
              if ( v307 )
                std::_Ref_count_base::_Decref(v307);
              if ( IsTriggerApplicable )
              {
                std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                  v314,
                  &v260);
                Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(v221, v314);
                if ( v315 )
                  std::_Ref_count_base::_Decref(v315);
              }
              v223 = *(&xmmword_1801CF040 + 1);
              std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                v308,
                &v260);
              v224 = Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(v223, v308);
              if ( v309 )
                std::_Ref_count_base::_Decref(v309);
              if ( v224 )
              {
                std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                  v310,
                  &v260);
                Microsoft::Diagnostics::CUsageAnalyzer::InlineUpdate(v223);
                if ( v311 )
                  std::_Ref_count_base::_Decref(v311);
              }
              v225 = std::static_pointer_cast<Microsoft::Diagnostics::ITrigger,Microsoft::Diagnostics::CETWTrigger>(
                       v343,
                       &v260);
              Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(qword_1801CEFB8 + 256, v225);
              if ( v344 )
                std::_Ref_count_base::_Decref(v344);
            }
            if ( v204
              || (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 104LL))(v260) )
            {
              if ( (*((_BYTE *)v260 + 37) & 1) != 0 )
                v226 = *((_QWORD *)pv + 45);
              else
                v226 = qword_1801CEFB8 + 104;
              v227 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::ITrigger,Microsoft::Diagnostics::CETWTrigger>(
                                 v346,
                                 &v260);
              v228 = (struct _Mtx_internal_imp_t *)(v226 + 48);
              v276 = (struct _Mtx_internal_imp_t *)(v226 + 48);
              v277 = 0;
              v229 = _Mtx_lock((_Mtx_t)(v226 + 48));
              if ( v229 )
                std::_Throw_C_error(v229);
              v277 = 1;
              if ( *(_QWORD *)(v226 + 32) < *(_QWORD *)(v226 + 40) )
              {
                if ( *(_QWORD *)(v226 + 136) )
                {
                  v232 = *(_QWORD *)(v226 + 136);
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v227 + 168LL))(*v227);
                  v312 = v232;
                  v313 = 0;
                  v233 = _Mtx_lock((_Mtx_t)v232);
                  if ( v233 )
                    std::_Throw_C_error(v233);
                  v313 = 1;
                  std::map<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>>::_Try_emplace<_GUID const &,>(
                    v232 + 80,
                    &v345);
                  ++*(_DWORD *)(v345 + 80);
                  v234 = *(_QWORD *)(v232 + 168);
                  v235 = (struct _Mtx_internal_imp_t *)(v234 + 48);
                  v236 = _Mtx_lock((_Mtx_t)(v234 + 48));
                  if ( v236 )
                    std::_Throw_C_error(v236);
                  v237 = *(_QWORD *)(v234 + 32);
                  v238 = _Mtx_unlock(v235);
                  if ( v238 )
                    std::_Throw_C_error(v238);
                  v239 = *(_WORD *)(v232 + 152);
                  if ( v239 <= 1u
                    || (v240 = v239 - 2, v241 = *(_QWORD *)(v232 + 128), v237 >= *(_QWORD *)(v241 + 8 * v240)) )
                  {
                    if ( v239 < (unsigned __int64)((__int64)(*(_QWORD *)(v232 + 136) - *(_QWORD *)(v232 + 128)) >> 3)
                      && v237 >= *(_QWORD *)(*(_QWORD *)(v232 + 128) + 8LL * v239) )
                    {
                      Microsoft::Diagnostics::CTriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer((Microsoft::Diagnostics::CTriggerBufferMonitor *)v232);
                    }
                  }
                  else
                  {
                    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                      (__int64)&GUID_NULL,
                      (__int64)&GUID_NULL,
                      0xBu,
                      0x258u,
                      0,
                      1,
                      (__int64)L"Throttle buffer recover at Trigger Buffer. Index: %hu, Th: %llu, Count: %Iu",
                      v239,
                      *(_QWORD *)(v241 + 8 * v240),
                      v237);
                    --*(_WORD *)(v232 + 152);
                  }
                  v242 = _Mtx_unlock((_Mtx_t)v232);
                  if ( v242 )
                    std::_Throw_C_error(v242);
                }
                if ( *(_QWORD *)(v226 + 16) <= (unsigned __int64)(*(_QWORD *)(v226 + 32) + 1LL) )
                  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Growmap(v226);
                *(_QWORD *)(v226 + 24) &= *(_QWORD *)(v226 + 16) - 1LL;
                v243 = (*(_QWORD *)(v226 + 24) + *(_QWORD *)(v226 + 32)) & (*(_QWORD *)(v226 + 16) - 1LL);
                if ( !*(_QWORD *)(*(_QWORD *)(v226 + 8) + 8 * v243) )
                  *(_QWORD *)(*(_QWORD *)(v226 + 8) + 8 * v243) = std::_Allocate(1uLL, 0x10uLL, v230);
                v244 = *(_QWORD **)(*(_QWORD *)(v226 + 8) + 8 * v243);
                if ( v244 )
                {
                  *v244 = 0LL;
                  v244[1] = 0LL;
                  v245 = v227[1];
                  v246 = *v227;
                  if ( v245 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v245 + 8));
                    v228 = v276;
                  }
                  v247 = (std::_Ref_count_base *)v244[1];
                  if ( v247 )
                    std::_Ref_count_base::_Decref(v247);
                  v244[1] = v245;
                  *v244 = v246;
                }
                ++*(_QWORD *)(v226 + 32);
                if ( !SetEvent(*(HANDLE *)(v226 + 128)) )
                  wil::details::in1diag3::_FailFast_GetLastError(
                    retaddr,
                    (void *)0x61D,
                    (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
                    v248);
                v249 = _Mtx_unlock(v228);
                if ( v249 )
                  std::_Throw_C_error(v249);
                v231 = 1;
              }
              else
              {
                std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v276);
                v231 = 0;
              }
              v250 = v347;
              if ( v347 && _InterlockedExchangeAdd((volatile signed __int32 *)v347 + 2, 0xFFFFFFFF) == 1 )
              {
                (**(void (__fastcall ***)(std::_Ref_count_base *))v250)(v250);
                std::_Ref_count_base::_Decwref(v250);
              }
              if ( !v231 )
              {
                Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::CHeartBeat **)v49
                                                                                       + 1));
                Microsoft::Diagnostics::CHeartBeat::IncreaseFullTriggerBufferDroppedCounter(*((Microsoft::Diagnostics::CHeartBeat **)v49
                                                                                            + 1));
              }
              v116 = 0;
            }
          }
        }
        else
        {
          Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(v49, &v260, v257, v259);
        }
        if ( !*((_BYTE *)v49 + 112) && *((_BYTE *)v49 + 113) )
        {
          if ( !Microsoft::Diagnostics::CTriggerBuffer::ForceResize((Microsoft::Diagnostics::CTriggerBuffer *)(qword_1801CEFB8 + 256))
            || !Microsoft::Diagnostics::CTriggerBuffer::ForceResize((Microsoft::Diagnostics::CTriggerBuffer *)(qword_1801CEFB8 + 104)) )
          {
            v116 = 1;
          }
          *((_BYTE *)v49 + 113) = v116;
        }
        if ( Block )
          operator delete(Block);
        if ( v297 )
          operator delete(v297);
        if ( v294[1] )
          operator delete(v294[1]);
        v251 = v261;
        if ( v261 && _InterlockedExchangeAdd((volatile signed __int32 *)v261 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(std::_Ref_count_base *))v251)(v251);
          std::_Ref_count_base::_Decwref(v251);
        }
LABEL_500:
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v269);
        return;
      }
      v28 = v257;
    }
    v262 = 1;
    if ( v28 && !(*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)v260 + 104LL))(v260) )
      *((_QWORD *)v260 + 26) = 0x4059000000000000LL;
    goto LABEL_95;
  }
  catch ( ... )
  {
    Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(v286, (const struct _GUID *)((char *)v285 + 24));
    v253 = wil::ResultFromCaughtException(v252);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x354,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v253,
      cData);
  }
}
