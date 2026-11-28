/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800199EC (-CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18002047C (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180020600 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x180020758 (-GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003141C (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEBV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@W4StorageBufferType@@AEA_N@Z @ 0x18003C5BC (-QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$com_ptr_t@U.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180067F80 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180075F9C (-ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 *     _Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios_::_1_::catch$54 @ 0x18008C66C (_Microsoft--Diagnostics--CMatchEngine--FireZeroTriggerScenarios_--_1_--catch$54.c)
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessEvent_::_1_::catch$17 @ 0x18008C6C0 (_Microsoft--Diagnostics--CMatchEngine--ProcessEvent_--_1_--catch$17.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$238 @ 0x18008CDB2 (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--catch$238.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch$129 @ 0x180090268 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetIdentityProperty_--_1_--catch$129.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$1715 @ 0x180090B9C (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--catch$1715.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::catch$668 @ 0x180090FC1 (_Microsoft--Diagnostics--IAsimovEvent--AddRenderTimePartAFields_--_1_--catch$668.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::catch$669 @ 0x180091039 (_Microsoft--Diagnostics--IAsimovEvent--AddRenderTimePartAFields_--_1_--catch$669.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::catch$670 @ 0x180091099 (_Microsoft--Diagnostics--IAsimovEvent--AddRenderTimePartAFields_--_1_--catch$670.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::catch$671 @ 0x1800910F9 (_Microsoft--Diagnostics--IAsimovEvent--AddRenderTimePartAFields_--_1_--catch$671.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800CF424 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800CF53C (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x1800CF65C (-StopAllRunnersMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0678 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800F5A60 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$58 @ 0x1800FE827 (_Microsoft--Diagnostics--CMetadataEngine--QueryMetadata_--_1_--catch$58.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$21 @ 0x1800FE94B (_Microsoft--Diagnostics--CMetadataEngine--QueryMetadata_--_1_--catch$21.c)
 *     wil::details::ScopeExitFn__lambda_ac7fc20c175f8fbacff0ae72b10cbe63___::_ScopeExitFn__lambda_ac7fc20c175f8fbacff0ae72b10cbe63___ @ 0x180109D54 (wil--details--ScopeExitFn__lambda_ac7fc20c175f8fbacff0ae72b10cbe63___--_ScopeExitFn__lambda_ac7f.c)
 *     ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18010EE70 (-WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180117C38 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCScenarioI.c)
 *     ?DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18011CBB4 (-DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NA.c)
 *     ?Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@_NPEAVCParsingErrorInfo@23@@Z @ 0x18012C108 (-Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PE.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilterDef::IsSatisfied_::_1_::catch$308 @ 0x180137D9F (_Microsoft--Diagnostics--CDualPropertyFilterDef--IsSatisfied_--_1_--catch$308.c)
 *     ?IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180139FC0 (-IsSatisfied@CPicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     _Microsoft::Diagnostics::CPicFileInfoFilterDef::IsSatisfied_::_1_::catch$452 @ 0x18013B3CB (_Microsoft--Diagnostics--CPicFileInfoFilterDef--IsSatisfied_--_1_--catch$452.c)
 *     ?IsSatisfiedInternal@CFileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4Result@Filters@23@AEAK@Z @ 0x18013BBDC (-IsSatisfiedInternal@CFileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV-$basic_string@GU-$char_.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilterDef::IsSatisfied_::_1_::catch$193 @ 0x18013DE12 (_Microsoft--Diagnostics--CRegistryKeyFilterDef--IsSatisfied_--_1_--catch$193.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilterDef::IsSatisfied_::_1_::catch$22 @ 0x18013F00E (_Microsoft--Diagnostics--CServiceStatusFilterDef--IsSatisfied_--_1_--catch$22.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilterDef::IsSatisfied_::_1_::catch$155 @ 0x18013FF94 (_Microsoft--Diagnostics--CSinglePropertyFilterDef--IsSatisfied_--_1_--catch$155.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilterDef::IsSatisfied_::_1_::catch$48 @ 0x180142358 (_Microsoft--Diagnostics--CTelemetryProtocolFilterDef--IsSatisfied_--_1_--catch$48.c)
 *     ?GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014E048 (-GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ?ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014E95C (-ParseDefinitions@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_trait.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::EtwEventCallback_::_1_::catch$146 @ 0x18015A773 (_Microsoft--Diagnostics--CAgentETWConsumer--EtwEventCallback_--_1_--catch$146.c)
 *     ?SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18015B9E0 (-SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18005D8F8 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Hr(this, a2, a3, 0LL, 0LL, retaddr, 2, (_DWORD)a4);
  return v4;
}
