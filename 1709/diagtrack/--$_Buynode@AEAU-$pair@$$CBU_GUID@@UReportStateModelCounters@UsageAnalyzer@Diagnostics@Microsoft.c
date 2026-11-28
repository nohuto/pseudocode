/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@1@@Z @ 0x18015F688
 * Callers:
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x180160104 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyze.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180060764 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::_Buynode<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters> &>(
        _QWORD *a1,
        __int64 a2)
{
  char *result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>>>,0>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (char *)-28LL )
    {
      *(_OWORD *)(result + 28) = *(_OWORD *)a2;
      *(_OWORD *)(result + 44) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(result + 60) = *(_OWORD *)(a2 + 32);
      *(_QWORD *)(result + 76) = *(_QWORD *)(a2 + 48);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x58uLL);
    throw;
  }
  return result;
}
