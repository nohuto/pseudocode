/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180163794
 * Callers:
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1801680A0 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z @ 0x1801681C0 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N@Z.c)
 *     ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801682F0 (-ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180168950 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdinal@@@Z @ 0x180168A68 (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@W4ReservedStateOrdi.c)
 *     ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180168BAC (-ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18015FA40 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-_ea_18015FA40.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801616DC (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 */

__int64 __fastcall std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
        __int64 *a1,
        __int64 a2,
        const void *a3)
{
  __int64 v3; // rbx
  __int64 v7; // rbp
  __int64 v8; // rdi
  char *v9; // rax
  _OWORD *v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = *a1;
  v8 = *(_QWORD *)(*a1 + 8);
  while ( !*(_BYTE *)(v8 + 25) )
  {
    if ( memcmp_0((const void *)(v8 + 28), a3, 0x10uLL) >= 0 )
    {
      v7 = v8;
      v8 = *(_QWORD *)v8;
    }
    else
    {
      v8 = *(_QWORD *)(v8 + 16);
    }
  }
  if ( v7 == v3 || memcmp_0(a3, (const void *)(v7 + 28), 0x10uLL) < 0 )
  {
    v11 = a3;
    v9 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
           a1,
           a2,
           &v11);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>,void *> *>(
      a1,
      (char **)&v11,
      v7,
      v9 + 28,
      v9);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
