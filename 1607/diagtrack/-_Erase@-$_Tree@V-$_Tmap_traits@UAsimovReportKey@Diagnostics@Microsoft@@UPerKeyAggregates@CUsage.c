/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@2@@Z @ 0x180043F98
 * Callers:
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x180043C00 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageA.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@2@@Z @ 0x180043F98 (-_Erase@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsage.c)
 *     _std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::AsimovReportKey_Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates_std::less_Microsoft::Diagnostics::AsimovReportKey__std::allocator_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates____0___::_Copy_nodes_std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::AsimovReportKey_Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates_std::less_Microsoft::Diagnostics::AsimovReportKey__std::allocator_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates____0___::_Copy_tag__::_1_::catch$0 @ 0x18008D6D1 (_std--_Tree_std--_Tmap_traits_Microsoft--Diagnostics--AsimovReportKey_Microsoft--Di_ea_18008D6D1.c)
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo____0___::_Copy_nodes_std::_Tree_std::_Tmap_traits_std::basic_string_char_std::char_traits_char__std::allocator_char____Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo_std::less_std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__Microsoft::Diagnostics::CUsageAnalyzer::PerProviderInfo____0___::_Copy_tag__::_1_::catch$0 @ 0x18008D795 (_std--_Tree_std--_Tmap_traits_std--basic_string_char_std--char_traits_char__std--allocator_char_.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@PEAX@2@@Z @ 0x180043F98 (-_Erase@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsage.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::_Erase(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rdi

  v2 = a2;
  for ( i = a2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>>,0>>::_Erase(
      a1,
      i[2]);
    i = (_QWORD *)*i;
    std::string::_Tidy(v2 + 4, 1, 0LL);
    std::_Deallocate(v2, 1uLL, 0x58uLL);
  }
}
