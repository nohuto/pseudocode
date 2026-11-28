/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180012678
 * Callers:
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180011EC0 (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry____1___::_Insert_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry__________::_1_::catch$88 @ 0x18008AE1C (_std--_Hash_std--_Umap_traits_unsigned___int64_Microsoft--Diagnostics--CAppIdCache-_ea_18008AE1C.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180010C98 (-erase@-$list@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800134F0 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 *v6; // r11
  __int64 v7; // r9
  __int64 v8; // r8

  v5 = std::_Hash_seq((const unsigned __int8 *)(a3 + 16), 8uLL);
  v7 = a1[3];
  v8 = 2 * (a1[6] & v5);
  if ( *(__int64 **)(v7 + 16 * (a1[6] & v5) + 8) == v6 )
  {
    if ( *(__int64 **)(v7 + 16 * (a1[6] & v5)) == v6 )
    {
      *(_QWORD *)(v7 + 16 * (a1[6] & v5)) = a1[1];
      *(_QWORD *)(a1[3] + 8 * v8 + 8) = a1[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (a1[6] & v5) + 8) = v6[1];
    }
  }
  else if ( *(__int64 **)(v7 + 16 * (a1[6] & v5)) == v6 )
  {
    *(_QWORD *)(v7 + 16 * (a1[6] & v5)) = *v6;
  }
  std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::erase(
    (__int64)(a1 + 1),
    a2,
    v6);
  return a2;
}
