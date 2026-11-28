/*
 * XREFs of ??1AggregatedAsimovData@CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CACA0
 * Callers:
 *     _Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer_::_1_::dtor$10 @ 0x18008D23F (_Microsoft--Diagnostics--CUsageAnalyzer--CUsageAnalyzer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$0 @ 0x1800DFD1B (_Microsoft--Diagnostics--CUsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800651D4 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UPe.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x1800659F0 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageA.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData::~AggregatedAsimovData(
        Microsoft::Diagnostics::CUsageAnalyzer::AggregatedAsimovData *this)
{
  char **v1; // rsi

  v1 = (char **)((char *)this + 16);
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo>>,0>>::clear((_QWORD *)this + 2);
  std::_Deallocate(*v1, 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::clear(this);
  std::_Deallocate(*(char **)this, 1uLL, 0x80uLL);
}
