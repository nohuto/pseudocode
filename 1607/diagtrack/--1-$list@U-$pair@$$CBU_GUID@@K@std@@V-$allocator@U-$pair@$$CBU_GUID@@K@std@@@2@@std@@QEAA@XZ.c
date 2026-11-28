/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAA@XZ @ 0x1800FCD48
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_unsigned_long_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned_long____0___::_Hash_std::_Umap_traits__GUID_unsigned_long_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned_long____0____::_1_::dtor$0 @ 0x18005B867 (_std--_Hash_std--_Umap_traits__GUID_unsigned_long_std--_Uhash_compare__GUID_Microsoft--Diagnosti.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXXZ @ 0x1800FED58 (-clear@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXX.c)
 */

void __fastcall std::list<std::pair<_GUID const,unsigned long>>::~list<std::pair<_GUID const,unsigned long>>(char **a1)
{
  std::list<std::pair<_GUID const,unsigned long>>::clear();
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
