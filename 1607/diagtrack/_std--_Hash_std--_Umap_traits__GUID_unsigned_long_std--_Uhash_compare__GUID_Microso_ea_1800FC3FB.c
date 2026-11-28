/*
 * XREFs of _std::_Hash_std::_Umap_traits__GUID_unsigned_long_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned_long____0___::_Insert_std::pair__GUID_const__unsigned_long__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__unsigned_long__________::_1_::catch$1 @ 0x1800FC3FB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@@Z @ 0x1800B3B2C (-erase@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAA-A.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits__GUID_unsigned_long_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned_long____0___::_Insert_std::pair__GUID_const__unsigned_long______ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__unsigned_long__________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<_GUID const,unsigned long>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    (_QWORD *)(a2 + 96),
    *(char **)(a2 + 120));
  throw;
}
