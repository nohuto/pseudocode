/*
 * XREFs of _std::_Hash_std::_Umap_traits_ProcessKey_Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord_std::_Uhash_compare_ProcessKey_Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash_std::equal_to_ProcessKey____std::allocator_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord____0___::_Insert_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord__________::_1_::catch$89 @ 0x18008AF0C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800E25DC (-erase@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_ProcessKey_Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord_std::_Uhash_compare_ProcessKey_Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash_std::equal_to_ProcessKey____std::allocator_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord____0___::_Insert_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord______ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord__________::_1_::catch_89(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    a2 + 96,
    *(_QWORD *)(a2 + 120));
  throw;
}
