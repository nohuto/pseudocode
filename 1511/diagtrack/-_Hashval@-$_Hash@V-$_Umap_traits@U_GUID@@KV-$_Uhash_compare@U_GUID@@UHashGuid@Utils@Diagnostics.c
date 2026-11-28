/*
 * XREFs of ?_Hashval@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEBA_KAEBU_GUID@@@Z @ 0x1800DB540
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@Z @ 0x1800DB74C (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Mi.c)
 * Callees:
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180040BA8 (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Hashval(
        __int64 a1,
        const struct _GUID *a2)
{
  unsigned __int64 GuidHash; // rax
  unsigned __int64 v3; // r10
  unsigned __int64 result; // rax
  __int64 v5; // r9

  GuidHash = Microsoft::Diagnostics::Utils::GetGuidHash(a2);
  result = v3 & GuidHash;
  if ( *(_QWORD *)(v5 + 48) <= result )
    result += -1LL - (v3 >> 1);
  return result;
}
