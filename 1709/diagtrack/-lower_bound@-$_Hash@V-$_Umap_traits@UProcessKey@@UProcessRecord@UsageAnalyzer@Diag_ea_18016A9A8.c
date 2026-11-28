/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x18016A9A8
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180166540 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18005AB58 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r11
  char v7; // r8
  __int64 *v8; // rdx
  __int64 v9; // r11
  __int64 *i; // rax
  __int64 *v11; // rcx

  std::_Hash_bytes(&qword_18026D698, 8uLL);
  v4 = std::_Hash_bytes(&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey, 4uLL);
  v5 = a1[3];
  v7 = 1;
  v8 = (__int64 *)a1[1];
  v9 = 2 * (a1[6] & (v4 ^ v6));
  for ( i = *(__int64 **)(v5 + 8 * v9); ; i = (__int64 *)*i )
  {
    if ( *(__int64 **)(v5 + 8 * v9) == v8 )
      v11 = (__int64 *)a1[1];
    else
      v11 = **(__int64 ***)(v5 + 8 * v9 + 8);
    if ( i == v11 )
    {
      *a2 = v8;
      return a2;
    }
    if ( *((_DWORD *)i + 4) == *(_DWORD *)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey
      && i[3] == *(_QWORD *)&qword_18026D698 )
    {
      break;
    }
  }
  if ( *(_DWORD *)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey == *((_DWORD *)i + 4)
    && *(_QWORD *)&qword_18026D698 == i[3] )
  {
    v7 = 0;
  }
  if ( v7 )
    i = (__int64 *)a1[1];
  *a2 = i;
  return a2;
}
