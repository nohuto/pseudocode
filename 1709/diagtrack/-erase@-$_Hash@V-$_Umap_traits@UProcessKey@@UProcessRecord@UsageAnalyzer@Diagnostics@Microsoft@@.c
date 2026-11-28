/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180169598
 * Callers:
 *     _std::_Hash_std::_Umap_traits_ProcessKey_Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord_std::_Uhash_compare_ProcessKey_Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash_std::equal_to_ProcessKey____std::allocator_std::pair_ProcessKey_const__Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord____0___::_Insert_std::pair_ProcessKey_const__Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_ProcessKey_const__Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord__________::_1_::catch$105 @ 0x1801605AB (_std--_Hash_std--_Umap_traits_ProcessKey_Microsoft--Diagnostics--UsageAnalyzer--Pro_ea_1801605AB.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180165920 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18005AB58 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?erase@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18016A8A0 (-erase@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r11
  __int64 v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax

  v6 = std::_Hash_bytes((const unsigned __int8 *)(a3 + 24), 8uLL);
  v7 = std::_Hash_bytes((const unsigned __int8 *)(v5 + 16), 4uLL);
  v9 = a1[3];
  v10 = 2 * (a1[6] & (v6 ^ v7));
  if ( *(_QWORD **)(v9 + 16 * (a1[6] & (v6 ^ v7)) + 8) == v8 )
  {
    if ( *(_QWORD **)(v9 + 16 * (a1[6] & (v6 ^ v7))) == v8 )
    {
      *(_QWORD *)(v9 + 16 * (a1[6] & (v6 ^ v7))) = a1[1];
      v9 = a1[3];
      v11 = a1[1];
    }
    else
    {
      v11 = v8[1];
    }
    *(_QWORD *)(v9 + 8 * v10 + 8) = v11;
  }
  else if ( *(_QWORD **)(v9 + 16 * (a1[6] & (v6 ^ v7))) == v8 )
  {
    *(_QWORD *)(v9 + 16 * (a1[6] & (v6 ^ v7))) = *v8;
  }
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>::erase(a1 + 1, a2, v8);
  return a2;
}
