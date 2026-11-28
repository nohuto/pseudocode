/*
 * XREFs of ??0ScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E9F0
 * Callers:
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091328 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180040248 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 */

Microsoft::Diagnostics::CUsageAnalyzer::ScenarioStats *__fastcall Microsoft::Diagnostics::CUsageAnalyzer::ScenarioStats::ScenarioStats(
        Microsoft::Diagnostics::CUsageAnalyzer::ScenarioStats *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  bool v4; // r8

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 3) = GetTickCount64();
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode(
                            v3,
                            v2,
                            v4);
  return this;
}
