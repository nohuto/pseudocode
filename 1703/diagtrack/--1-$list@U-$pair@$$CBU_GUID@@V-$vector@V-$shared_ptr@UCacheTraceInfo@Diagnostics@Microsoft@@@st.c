/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801455B8
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__________0___::_Hash_std::_Umap_traits__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo______std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo__________0____::_1_::dtor$0 @ 0x18008A65F (_std--_Hash_std--_Umap_traits__GUID_std--vector_std--shared_ptr_Microsoft--Diagnostics--CacheTra.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18000F2F0 (-clear@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 */

void __fastcall std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::~list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>(
        char **a1)
{
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear((__int64)a1);
  std::_Deallocate(*a1, 1uLL, 0x38uLL);
}
