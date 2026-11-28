/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@PEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVCTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEBVCTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@XZ @ 0x180112638
 * Callers:
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE8FC (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 *     ??0CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVCScenarioStateModelDef@12@@Z @ 0x180111DEC (--0CScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@AEBVCScenarioStateModelDef@12@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::CTransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>,std::less<Microsoft::Diagnostics::CTransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::CTransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::CTriggerFilterInst *>>>>,0>>::_Buyheadnode()
{
  char *result; // rax

  result = (char *)std::_Allocate(1uLL, 0x40uLL);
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
    std::_Deallocate(result, 1uLL, 0x40uLL);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
