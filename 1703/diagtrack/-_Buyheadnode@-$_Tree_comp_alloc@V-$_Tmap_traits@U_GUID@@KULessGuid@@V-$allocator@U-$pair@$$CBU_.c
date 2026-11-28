/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800552FC
 * Callers:
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001F834 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039904 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ??0CTdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_TlgProvider_t@@@Z @ 0x180051C08 (--0CTdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_TlgProvider_t@@@Z.c)
 *     ??$?0U?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@$$QEAU?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@1@@Z @ 0x180054D2C (--$-0U-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@@-$_Tree@V-$_Tset_t.c)
 *     ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055AA4 (--0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x1800666CC (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 *     ??0EventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180066A40 (--0EventRateInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180159668 (--0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015CEB8 (-UpdateEtwSession@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode(
        __int64 a1,
        __int64 a2,
        bool a3)
{
  _QWORD *result; // rax

  result = std::_Allocate(1uLL, 0x30uLL, a3);
  try
  {
    if ( result )
      *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    if ( result != (_QWORD *)-16LL )
      result[2] = result;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x30uLL);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
