/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x1800E26C4
 * Callers:
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800DF8B8 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800134F0 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 *v7; // rdx
  __int64 v8; // r11
  __int64 *i; // rax
  __int64 *v10; // rcx

  std::_Hash_seq(&qword_18024B2E0, 8uLL);
  v4 = std::_Hash_seq(&Microsoft::Diagnostics::CUsageAnalyzer::UtcProcessKey, 4uLL);
  v5 = a1[3];
  v7 = (__int64 *)a1[1];
  v8 = 2 * (a1[6] & (v4 ^ v6));
  for ( i = *(__int64 **)(v5 + 8 * v8); ; i = (__int64 *)*i )
  {
    if ( *(__int64 **)(v5 + 8 * v8) == v7 )
      v10 = (__int64 *)a1[1];
    else
      v10 = **(__int64 ***)(v5 + 8 * v8 + 8);
    if ( i == v10 )
    {
      *a2 = v7;
      return a2;
    }
    if ( *((_DWORD *)i + 4) == *(_DWORD *)&Microsoft::Diagnostics::CUsageAnalyzer::UtcProcessKey
      && i[3] == *(_QWORD *)&qword_18024B2E0 )
    {
      break;
    }
  }
  if ( *(_DWORD *)&Microsoft::Diagnostics::CUsageAnalyzer::UtcProcessKey != *((_DWORD *)i + 4)
    || *(_QWORD *)&qword_18024B2E0 != i[3] )
  {
    i = (__int64 *)a1[1];
  }
  *a2 = i;
  return a2;
}
