/*
 * XREFs of ??1ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180164964
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$6 @ 0x18016460D (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$6.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18016A0F4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::~ScenarioStats(
        Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *this)
{
  char **v1; // rbx
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 32);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::erase(
    (char *)this + 32,
    &v2,
    **((_QWORD **)this + 4),
    *((_QWORD *)this + 4));
  std::_Deallocate(*v1, 1uLL, 0x48uLL);
}
