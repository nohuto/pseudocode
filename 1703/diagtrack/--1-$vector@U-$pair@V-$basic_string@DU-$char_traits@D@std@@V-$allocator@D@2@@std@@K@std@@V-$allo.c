/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800CAD94
 * Callers:
 *     _Microsoft::Diagnostics::CETWForwarder::CETWForwarder_::_1_::dtor$2 @ 0x18008B4E8 (_Microsoft--Diagnostics--CETWForwarder--CETWForwarder_--_1_--dtor$2.c)
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::dtor$0 @ 0x1800DDFBF (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_1800DDFBF.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_char_std::char_traits_char__std::allocator_char_____::GetSortedResults_::_1_::dtor$0 @ 0x1800DEDB2 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_char_std--char_traits_char__std--alloca.c)
 *     _Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$3 @ 0x1800DFD3F (_Microsoft--Diagnostics--CUsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::pair<std::string,unsigned long>>::~vector<std::pair<std::string,unsigned long>>(
        __int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::string::_Tidy_deallocate_only((__int64)v1);
      v1 += 40;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL, 0x28uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
