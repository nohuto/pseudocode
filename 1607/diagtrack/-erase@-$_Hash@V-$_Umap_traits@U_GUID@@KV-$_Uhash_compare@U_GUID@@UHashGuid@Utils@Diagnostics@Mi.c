/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@KV?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@Z @ 0x1800FEDAC
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_unsigned_long_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned_long____0___::_Insert_std::pair__GUID_const__unsigned_long__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__unsigned_long__________::_1_::catch$0 @ 0x1800FC427 (_std--_Hash_std--_Umap_traits__GUID_unsigned_long_std--_Uhash_compare__GUID_Microso_ea_1800FC427.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@Z @ 0x1800B3B2C (-erase@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAA-A.c)
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800BA34C (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned long,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::erase(
        __int64 a1,
        _QWORD *a2,
        const struct _GUID *a3)
{
  unsigned __int64 GuidHash; // rax
  struct _GUID *v5; // r9
  _QWORD *v6; // r11
  __int64 v7; // r8
  __int64 v8; // r10

  GuidHash = Microsoft::Diagnostics::Utils::GetGuidHash(a3 + 1);
  v7 = v6[3];
  v8 = 2 * (v6[6] & GuidHash);
  if ( *(struct _GUID **)(v7 + 16 * (v6[6] & GuidHash) + 8) == v5 )
  {
    if ( *(struct _GUID **)(v7 + 16 * (v6[6] & GuidHash)) == v5 )
    {
      *(_QWORD *)(v7 + 16 * (v6[6] & GuidHash)) = v6[1];
      *(_QWORD *)(v6[3] + 8 * v8 + 8) = v6[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (v6[6] & GuidHash) + 8) = *(_QWORD *)v5->Data4;
    }
    goto LABEL_7;
  }
  if ( *(struct _GUID **)(v7 + 16 * (v6[6] & GuidHash)) == v5 )
  {
    *(_QWORD *)(v7 + 16 * (v6[6] & GuidHash)) = *(_QWORD *)&v5->Data1;
LABEL_7:
    v5 = (struct _GUID *)a3;
  }
  std::list<std::pair<_GUID const,unsigned long>>::erase((__int64)(v6 + 1), a2, (char *)v5);
  return a2;
}
