/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800F3908
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__________0___::_Insert_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo________&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo________________::_1_::catch$0 @ 0x1800F0D6C (_std--_Hash_std--_Umap_traits__GUID_std--vector_std--shared_ptr_Microsoft--Diagnost_ea_1800F0D6C.c)
 *     ?RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z @ 0x1800F319C (-RemoveTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800BA34C (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800F3A2C (-erase@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::erase(
        __int64 a1,
        __int64 a2,
        const struct _GUID *a3)
{
  unsigned __int64 GuidHash; // rax
  const struct _GUID *v5; // r9
  _QWORD *v6; // r11
  __int64 v7; // r8
  __int64 v8; // r10

  GuidHash = Microsoft::Diagnostics::Utils::GetGuidHash(a3 + 1);
  v7 = v6[3];
  v8 = 2 * (v6[6] & GuidHash);
  if ( *(const struct _GUID **)(v7 + 16 * (v6[6] & GuidHash) + 8) == v5 )
  {
    if ( *(const struct _GUID **)(v7 + 16 * (v6[6] & GuidHash)) == v5 )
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
  if ( *(const struct _GUID **)(v7 + 16 * (v6[6] & GuidHash)) == v5 )
  {
    *(_QWORD *)(v7 + 16 * (v6[6] & GuidHash)) = *(_QWORD *)&v5->Data1;
LABEL_7:
    v5 = a3;
  }
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::erase(
    v6 + 1,
    a2,
    v5);
  return a2;
}
