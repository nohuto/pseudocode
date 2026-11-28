/*
 * XREFs of ??1?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801455DC
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned___int64_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______1___::_Hash_std::_Umap_traits_unsigned___int64_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______1____::_1_::dtor$0 @ 0x18008A957 (_std--_Hash_std--_Umap_traits_unsigned___int64_std--shared_ptr_Microsoft--Diagnostics--CacheTrac.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18000FEE4 (-clear@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::~list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>(
        char **a1)
{
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear((__int64)a1);
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
