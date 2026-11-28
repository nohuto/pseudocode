/*
 * XREFs of _std::_Hash_std::_Umap_traits__GUID_std::tuple_unsigned___int64_bool_unsigned_char_bool__std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool______0___::_Insert_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____________::_1_::catch$100 @ 0x18010E09F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@@Z @ 0x18010E218 (-erase@-$list@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$allocator@U-$pair@$$CBU_GUID@@V.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits__GUID_std::tuple_unsigned___int64_bool_unsigned_char_bool__std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool______0___::_Insert_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool________ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____________::_1_::catch_100(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    a2 + 96,
    *(_QWORD *)(a2 + 120));
  throw;
}
