/*
 * XREFs of ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@CUsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x18007DD7C
 * Callers:
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18008FC74 (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 *     ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180091C6C (-ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23.c)
 * Callees:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180043A20 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_180043A20.c)
 */

__int64 __fastcall std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::operator[](
        __int64 *a1,
        __int64 *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
    a1,
    v3,
    a2);
  return v3[0] + 72LL;
}
