/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800732A4
 * Callers:
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027F28 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180073318 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??1ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CAD00 (--1ReportScenarioStats@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE138 (--1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800732E4 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Mic.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::clear(
        _QWORD *a1)
{
  __int64 result; // rax

  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Erase(
    a1,
    *(_QWORD *)(*a1 + 8LL));
  *(_QWORD *)(*a1 + 8LL) = *a1;
  *(_QWORD *)*a1 = *a1;
  result = *a1;
  *(_QWORD *)(*a1 + 16LL) = *a1;
  a1[1] = 0LL;
  return result;
}
