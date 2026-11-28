/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180092540
 * Callers:
 *     _std::_Hash_std::_Umap_traits_ProcessKey_Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord_std::_Uhash_compare_ProcessKey_Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash_std::equal_to_ProcessKey____std::allocator_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord____0___::_Insert_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_ProcessKey_const__Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord__________::_1_::catch$0 @ 0x18005949A (_std--_Hash_std--_Umap_traits_ProcessKey_Microsoft--Diagnostics--CUsageAnalyzer--Pr_ea_18005949A.c)
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800901C4 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800397C0 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 *     ?erase@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180092E8C (-erase@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r11
  __int64 v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax

  v6 = std::_Hash_seq((const unsigned __int8 *)(a3 + 24), 8uLL);
  v7 = std::_Hash_seq((const unsigned __int8 *)(v5 + 16), 4uLL);
  v9 = a1[3];
  v10 = 2 * (a1[6] & (v7 ^ v6));
  if ( *(_QWORD **)(v9 + 8 * v10 + 8) == v8 )
  {
    if ( *(_QWORD **)(v9 + 8 * v10) == v8 )
    {
      *(_QWORD *)(v9 + 8 * v10) = a1[1];
      v9 = a1[3];
      v11 = a1[1];
    }
    else
    {
      v11 = v8[1];
    }
    *(_QWORD *)(v9 + 8 * v10 + 8) = v11;
    goto LABEL_8;
  }
  if ( *(_QWORD **)(v9 + 8 * v10) == v8 )
  {
    *(_QWORD *)(v9 + 8 * v10) = *v8;
LABEL_8:
    v8 = (_QWORD *)a3;
  }
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>::erase(a1 + 1, a2, v8);
  return a2;
}
