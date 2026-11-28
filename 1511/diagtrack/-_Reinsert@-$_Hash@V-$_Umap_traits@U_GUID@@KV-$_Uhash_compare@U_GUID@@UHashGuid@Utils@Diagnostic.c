/*
 * XREFs of ?_Reinsert@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18007007C
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180070008 (-_Check_size@-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnost.c)
 * Callees:
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@K@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@K@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@@Z @ 0x180047100 (--$_Insert@AEAU-$pair@$$CBU_GUID@@K@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simpl.c)
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Reinsert(
        __int64 **a1)
{
  __int64 *result; // rax
  __int64 v3; // rbx
  __int64 v4; // r9
  bool v5; // di
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  result = *a1;
  if ( (__int64 *)*result != result )
  {
    v3 = result[1];
    do
    {
      v4 = **a1;
      v5 = v4 == v3;
      result = (__int64 *)std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert<std::pair<_GUID const,unsigned long> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned long>>>>>(
                            (__int64)a1,
                            (__int64)v6,
                            (_QWORD *)(v4 + 16),
                            (_QWORD **)v4);
    }
    while ( !v5 );
  }
  return result;
}
