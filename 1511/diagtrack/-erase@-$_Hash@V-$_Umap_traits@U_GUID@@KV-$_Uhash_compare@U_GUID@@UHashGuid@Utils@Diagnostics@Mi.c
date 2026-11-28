/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@Z @ 0x1800DB74C
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_unsigned_long_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned_long____0___::_Insert_std::pair__GUID_const__unsigned_long__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__unsigned_long__________::_1_::catch$0 @ 0x180093718 (_std--_Hash_std--_Umap_traits__GUID_unsigned_long_std--_Uhash_compare__GUID_Microso_ea_180093718.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18000E650 (-erase@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@IEBA_KAEBU_GUID@@@Z @ 0x1800DB540 (-_Hashval@-$_Hash@V-$_Umap_traits@U_GUID@@KV-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::erase(
        __int64 a1,
        _QWORD *a2,
        const struct _GUID *a3)
{
  unsigned __int64 v5; // rax
  __int64 *v6; // r11
  __int64 v7; // r9

  v5 = std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Hashval(
         a1,
         a3 + 1);
  v7 = *(_QWORD *)(a1 + 16);
  if ( *(__int64 **)(v7 + 16 * v5 + 8) == v6 )
  {
    if ( *(__int64 **)(v7 + 16 * v5) == v6 )
    {
      *(_QWORD *)(v7 + 16 * v5) = *(_QWORD *)a1;
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16 * v5 + 8) = *(_QWORD *)a1;
    }
    else
    {
      *(_QWORD *)(v7 + 16 * v5 + 8) = v6[1];
    }
    goto LABEL_7;
  }
  if ( *(__int64 **)(v7 + 16 * v5) == v6 )
  {
    *(_QWORD *)(v7 + 16 * v5) = *v6;
LABEL_7:
    v6 = (__int64 *)a3;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::erase((__int64 **)a1, a2, v6);
  return a2;
}
