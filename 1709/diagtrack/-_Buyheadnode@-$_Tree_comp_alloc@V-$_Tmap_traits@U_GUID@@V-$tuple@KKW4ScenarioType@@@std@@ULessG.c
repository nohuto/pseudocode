/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@XZ @ 0x1801279E8
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800987B4 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009F460 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z @ 0x1800AD540 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800AD694 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@AEAV-$unique_any_t@V-$uniq.c)
 *     ??0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVScenarioStateModelDef@12@@Z @ 0x1800D143C (--0ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVScenarioStateModelDef@12@@Z.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@1@X$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@2@@std@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@1@@Z @ 0x1800E067C (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$map@U_GUID@@V-$tuple@KKW4S.c)
 *     ?ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x1800E3930 (-ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x18011F80C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18017EE2C (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buyheadnode()
{
  char *result; // rax

  result = (char *)std::_Allocate(1uLL, 0x38uLL, 1);
  try
  {
    if ( result )
      *(_QWORD *)result = result;
    if ( result != (char *)-8LL )
      *((_QWORD *)result + 1) = result;
    if ( result != (char *)-16LL )
      *((_QWORD *)result + 2) = result;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x38uLL);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
