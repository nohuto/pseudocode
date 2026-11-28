/*
 * XREFs of ??1ScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F7FC
 * Callers:
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$7 @ 0x180057864 (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$7.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800926BC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ScenarioStats::~ScenarioStats(
        Microsoft::Diagnostics::CUsageAnalyzer::ScenarioStats *this)
{
  char **v1; // rbx
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 32);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::erase(
    (char *)this + 32,
    &v2,
    **((_QWORD **)this + 4),
    *((_QWORD *)this + 4));
  std::_Deallocate(*v1, 1uLL, 0x40uLL);
}
