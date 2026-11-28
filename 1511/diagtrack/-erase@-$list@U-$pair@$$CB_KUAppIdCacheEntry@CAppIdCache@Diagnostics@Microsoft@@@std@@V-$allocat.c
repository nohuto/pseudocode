/*
 * XREFs of ?erase@?$list@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180078140
 * Callers:
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800780A8 (-erase@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry____1___::_Insert_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry__________::_1_::catch$1 @ 0x180097EF5 (_std--_Hash_std--_Umap_traits_unsigned___int64_Microsoft--Diagnostics--CAppIdCache--AppIdCacheEn.c)
 * Callees:
 *     ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078240 (--1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::erase(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 v8; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v8 = *a3;
  if ( a3 != *a1 )
  {
    *(_QWORD *)a3[1] = *a3;
    *(_QWORD *)(*a3 + 8) = a3[1];
    Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(a3 + 3));
    operator delete(a3);
    a1[1] = (__int64 *)((char *)a1[1] - 1);
    v4 = v8;
  }
  *a2 = v4;
  return a2;
}
