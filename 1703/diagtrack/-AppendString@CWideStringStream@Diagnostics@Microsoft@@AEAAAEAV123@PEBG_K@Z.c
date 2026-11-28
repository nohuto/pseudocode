/*
 * XREFs of ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608
 * Callers:
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAVCWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1KKKK@Z @ 0x180005F34 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180007A70 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180007FFC (-GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU.c)
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008174 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits_ea_180008174.c)
 *     ?AddConfigToStream@CConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVCWideStringStream@23@@Z @ 0x18000CD34 (-AddConfigToStream@CConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVCWideStringS.c)
 *     ?OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CE50 (-OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180019F24 (-UpdateTelemetryProxyOverride@CProxyConfig@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x1800208F0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180026070 (-RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_R.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D2F8 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D9A4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DCF8 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18002E0D0 (-ParseSettingsPass@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvect.c)
 *     ?GetKeywordForCategoryName@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@Z @ 0x180031058 (-GetKeywordForCategoryName@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$.c)
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800333D0 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ??$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180034418 (--$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ??$AppendNumberString@_N@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180034548 (--$AppendNumberString@_N@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800345F4 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180034CA8 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_stri.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800374A4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800375E4 (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetAadId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003C490 (-GetAadId@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEBAJAEBV-$com_ptr_t@UIWebAccount@Cred.c)
 *     ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEBV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@W4StorageBufferType@@AEA_N@Z @ 0x18003C5BC (-QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$com_ptr_t@U.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?begin@CAutoFindFile@@QEAAXXZ @ 0x18005B924 (-begin@CAutoFindFile@@QEAAXXZ.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetStorageRootPath@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EAB4 (-GetStorageRootPath@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EB7C (-GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?CleanEscalationDirectories@CEscalationEngine@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800729E8 (-CleanEscalationDirectories@CEscalationEngine@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$c.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800737F0 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800765C8 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18007DBA8 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007E494 (-CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18007FAB0 (-Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?Execute@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800801E0 (-Execute@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 *     ?Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080E90 (-Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180081B30 (-Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180082B40 (-Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 *     _lambda_d7661f8af128c694a3dd80cf5e91844f_::operator() @ 0x180083260 (_lambda_d7661f8af128c694a3dd80cf5e91844f_--operator().c)
 *     ?Execute@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083350 (-Execute@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     wil::details::ScopeExitFn__lambda_a625627173acb1ec1e0c345affd44229___::_ScopeExitFn__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x1800838B4 (wil--details--ScopeExitFn__lambda_a625627173acb1ec1e0c345affd44229___--_ScopeExitFn__lambda_a625.c)
 *     ?Execute@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083910 (-Execute@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@.c)
 *     ?Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083E90 (-Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180084090 (-Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800844C0 (-Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$c.c)
 *     ?Execute@CDelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085020 (-Execute@CDelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?Execute@CRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085360 (-Execute@CRADARActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800858E0 (-Execute@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 *     ?Execute@CGetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087960 (-Execute@CGetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 *     ?Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087D00 (-Execute@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     _lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator() @ 0x1800D738C (_lambda_82b32b9f0bcebb18aba8c22d2f02df46_--operator().c)
 *     ?IncrementPerBufferSequenceNumber@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@W4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800D7B2C (-IncrementPerBufferSequenceNumber@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x1800D8DF8 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ?Save@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D9E64 (-Save@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x1800E4778 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_trait.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800E4EB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[13]_ @ 0x1800E8560 (_lambda_39d41d1f16c470c54086452815fbe975_--operator()_JsonIterator_Microsoft--Diagnostics--Regis.c)
 *     _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x1800E87EC (_lambda_39d41d1f16c470c54086452815fbe975_--operator()_JsonIterator_Microsoft--Diagn_ea_1800E87EC.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FDF00 (--$WriteInfoElement@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Xml@Utils@Dia.c)
 *     _lambda_e92ab30aee2217ef77255e65cc0c0e6f_::operator() @ 0x18010AB34 (_lambda_e92ab30aee2217ef77255e65cc0c0e6f_--operator().c)
 *     ?SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010E628 (-SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x18012FCA8 (--$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180130518 (-CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_t.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801350B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?ToString@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801395D0 (-ToString@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?ToString@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18013C560 (-ToString@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ToString@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18013EA10 (-ToString@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18013F5A0 (-ToString@CServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?ToString@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801411A0 (-ToString@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@.c)
 *     ?ToString@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180142CC0 (-ToString@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_trai.c)
 *     ?PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180146FF4 (-PerformStateValidation@CTraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148DC8 (-MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014DCF0 (-DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014F6B0 (-WriteWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetSignature@CEventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015554C (-GetSignature@CEventSignatureBuilder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_trait.c)
 *     ?ToString@CETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180157040 (-ToString@CETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ToString@CTimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015DF70 (-ToString@CTimeTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?OnOwningTransitionParse@CTimeTriggerDef@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E_K@Z @ 0x18015E508 (-OnOwningTransitionParse@CTimeTriggerDef@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_stri.c)
 *     ?InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x1801605D0 (-InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV-$basic_string@GU-$char_trai.c)
 *     ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180162188 (-IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?InitializeBandwidthMonitor@CSevilleTenant@Diagnostics@Microsoft@@EEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x180163470 (-InitializeBandwidthMonitor@CSevilleTenant@Diagnostics@Microsoft@@EEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016E0D4 (-EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016E474 (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E74C (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016ED70 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016F344 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18017C1D0 (--$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU.c)
 *     ??$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x18017C424 (--$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x18017C800 (--$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ?ToString@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18017E240 (-ToString@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017E634 (-DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAV.c)
 *     ?DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017F404 (-DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$c.c)
 *     ?DumpProcessByPID@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@0PEAVCWideStringStream@23@@Z @ 0x18017F974 (-DumpProcessByPID@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetDumpFilePath@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18017FB28 (-GetDumpFilePath@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 *     ?ToString@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180180640 (-ToString@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@.c)
 *     ?EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180844 (-EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?EnumerateSingleValue@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180F3C (-EnumerateSingleValue@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 *     ?EnumerateSingleValueImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801811DC (-EnumerateSingleValueImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-.c)
 *     ?EnumerateValues@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180181C68 (-EnumerateValues@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tra.c)
 *     ?ToString@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180182F50 (-ToString@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$AppendNumberString@F@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@F@Z @ 0x180183128 (--$AppendNumberString@F@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string@GU-.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180183AC8 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z.c)
 *     ?ToString@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180184EA0 (-ToString@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180185D70 (-ToString@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_trai.c)
 *     ?ToString@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801868D0 (-ToString@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CStartTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180187570 (-ToString@CStartTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?ToString@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180187BF0 (-ToString@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_trait.c)
 *     ?ToString@CStopTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180188420 (-ToString@CStopTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180189710 (-ToString@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18018D9B0 (-ToString@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-.c)
 *     ?ToString@CDelayActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18018E720 (-ToString@CDelayActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18018E94C (-LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStri.c)
 *     ?ToString@CRADARActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18018F0E0 (-ToString@CRADARActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ToString@CEnableRADARActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18018F580 (-ToString@CEnableRADARActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CSnapRADARActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18018FA40 (-ToString@CSnapRADARActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CCreateSifActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801900E0 (-ToString@CCreateSifActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ToString@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180195CA0 (-ToString@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@.c)
 *     ?ToString@CSoftLandingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180196B40 (-ToString@CSoftLandingActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@CGetKernelDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180196D40 (-ToString@CGetKernelDumpActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G.c)
 *     ??$WriteInfoElement@PEAG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z @ 0x180196E34 (--$WriteInfoElement@PEAG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEAG_N@Z.c)
 *     ?ToString@CGetFileActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801972B0 (-ToString@CGetFileActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x180197764 (-WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@.c)
 *     ?ToString@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180197DC0 (-ToString@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_tra.c)
 *     ?ToString@CStopImpersonationActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180197F90 (-ToString@CStopImpersonationActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

struct Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendString(
        Microsoft::Diagnostics::CWideStringStream *this,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  Microsoft::Diagnostics::CWideStringStream *v10; // rcx
  unsigned __int64 v11; // rbx
  Microsoft::Diagnostics::CWideStringStream *v12; // rcx
  bool v13; // cf
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  void *v16; // rbx
  Microsoft::Diagnostics::CWideStringStream *v17; // rax

  v3 = *((_QWORD *)this + 5);
  v5 = *((_QWORD *)this + 2);
  if ( a3 > v3 )
    v3 = a3;
  v8 = ((v5 + v3) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v5 <= v8 )
  {
    if ( *((_QWORD *)this + 3) < v8 )
    {
      std::wstring::_Copy(this);
    }
    else if ( *((_QWORD *)this + 3) != v8 && v8 < 8 && *((_QWORD *)this + 3) >= 8uLL )
    {
      v16 = *(void **)this;
      memcpy_0(this, *(const void **)this, 2 * v5 + 2);
      std::_Deallocate(v16, *((_QWORD *)this + 3) + 1LL, 2uLL);
      *((_QWORD *)this + 3) = 7LL;
    }
  }
  v9 = *((_QWORD *)this + 5);
  if ( v9 )
  {
    if ( a3 < v9 )
      std::wstring::append(this, v9 - a3, *((unsigned __int16 *)this + 18));
    std::wstring::append(this, a2);
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    if ( *((_QWORD *)this + 3) < 8uLL )
      v10 = this;
    else
      v10 = *(Microsoft::Diagnostics::CWideStringStream **)this;
    if ( v10 <= (Microsoft::Diagnostics::CWideStringStream *)a2 && a2 < (unsigned __int16 *)v10 + *((_QWORD *)this + 2) )
    {
      std::wstring::append(this);
    }
    else
    {
      if ( ~*((_QWORD *)this + 2) <= a3 )
        std::_Xlength_error("string too long");
      v11 = *((_QWORD *)this + 2) + a3;
      if ( a3 )
      {
        if ( v11 )
        {
          if ( *((_QWORD *)this + 3) < v11 )
            std::wstring::_Copy(this);
          if ( *((_QWORD *)this + 3) < 8uLL )
            v12 = this;
          else
            v12 = *(Microsoft::Diagnostics::CWideStringStream **)this;
          memcpy_0((char *)v12 + 2 * *((_QWORD *)this + 2), a2, 2 * a3);
          v13 = *((_QWORD *)this + 3) < 8uLL;
          *((_QWORD *)this + 2) = v11;
          if ( v13 )
            v14 = this;
          else
            v14 = *(Microsoft::Diagnostics::CWideStringStream **)this;
          *((_WORD *)v14 + v11) = 0;
        }
        else
        {
          *((_QWORD *)this + 2) = 0LL;
          if ( *((_QWORD *)this + 3) < 8uLL )
            v17 = this;
          else
            v17 = *(Microsoft::Diagnostics::CWideStringStream **)this;
          *(_WORD *)v17 = 0;
        }
      }
    }
  }
  return this;
}
