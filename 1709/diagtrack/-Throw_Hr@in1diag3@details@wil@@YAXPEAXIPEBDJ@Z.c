/*
 * XREFs of ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8
 * Callers:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x180038694 (-ArePreCompressBuffersEmpty@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180039080 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?GetDataByLatency@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x1800392F4 (-GetDataByLatency@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadRe.c)
 *     ?GetRingBufferTypeFromPersistenceAndLatency@RingBufferEventStore@Diagnostics@Microsoft@@SA?AW4RingBufferType@23@W4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18003989C (-GetRingBufferTypeFromPersistenceAndLatency@RingBufferEventStore@Diagnostics@Microsoft@@SA-AW4Ri.c)
 *     ??0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18003F0C4 (--0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_st.c)
 *     ?CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CAEW4TriggerLatency@@@Z @ 0x18004C96C (-CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CAEW4TriggerLatency@@@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG1@Z @ 0x18004C9B0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004CE4C (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x180057DF4 (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     ?WaitForBackoffTimeoutOrPreemption@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18005A790 (-WaitForBackoffTimeoutOrPreemption@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?Query@AppIdMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B3D40 (-Query@AppIdMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800C6184 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_1800C6184.c)
 *     ?PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D5A24 (-PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$allo.c)
 *     ??0FileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800F9530 (--0FileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     ?FillBuffer@FileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F9748 (-FillBuffer@FileLineTracker@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetFileOffsetForLineNumber@FileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x1800F9800 (-GetFileOffsetForLineNumber@FileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x1800FE130 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18010943C (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4TracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18010B304 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4Tra.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010BED8 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z @ 0x180111310 (--$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180129F0C (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x18012AC48 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 *     ?ShouldSelectorRouteAlwaysExist@ITriggerInst@Diagnostics@Microsoft@@SA_NW4SelectorRoute@23@@Z @ 0x18012B7DC (-ShouldSelectorRouteAlwaysExist@ITriggerInst@Diagnostics@Microsoft@@SA_NW4SelectorRoute@23@@Z.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012E470 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SendEventToHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18012F500 (-SendEventToHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180135658 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801361E0 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180136594 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x18013673C (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801370B0 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180137380 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801374D0 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180137804 (-StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801378F8 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18013A07C (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 *     ?Query@UsageAnalyzer@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180167B80 (-Query@UsageAnalyzer@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??0Transaction@NetSetup2@@QEAA@PEAU_NETSETUP_ENVIRONMENT@@@Z @ 0x180179D7C (--0Transaction@NetSetup2@@QEAA@PEAU_NETSETUP_ENVIRONMENT@@@Z.c)
 *     ?Commit@TransactionBase@details@NetSetup2@@QEAAXXZ @ 0x180179E00 (-Commit@TransactionBase@details@NetSetup2@@QEAAXXZ.c)
 *     NetSetup2::details::GetObjectWithFilterInner @ 0x180179E38 (NetSetup2--details--GetObjectWithFilterInner.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@W4StorageBufferType@@@Z @ 0x1801835C0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?WideCharToByte@String@Utils@Diagnostics@Microsoft@@SAEG@Z @ 0x18019EA84 (-WideCharToByte@String@Utils@Diagnostics@Microsoft@@SAEG@Z.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18019F73C (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringS.c)
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@1@Z @ 0x1801AAC10 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180004354 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::in1diag3::Throw_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  int v4; // ebx
  unsigned int v6; // esi
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (int)a4;
  v6 = (unsigned int)a2;
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(0LL, (unsigned int)a4);
  wil::details::ReportFailure_Hr((__int64)this, v6, a3, 0LL, 0LL, retaddr, 0, v4);
}
