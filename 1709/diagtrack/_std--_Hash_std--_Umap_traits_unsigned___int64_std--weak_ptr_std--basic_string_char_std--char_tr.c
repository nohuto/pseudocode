/*
 * XREFs of _std::_Hash_std::_Umap_traits_unsigned___int64_std::weak_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char____const___std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::weak_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char____const_______0___::_Insert_std::pair_unsigned___int64_const__std::weak_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__std::weak_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____________::_1_::catch$103 @ 0x180109E55
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18010A304 (-erase@-$list@U-$pair@$$CB_KV-$weak_ptr@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_unsigned___int64_std::weak_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char____const___std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_std::pair_unsigned___int64_const__std::weak_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char____const_______0___::_Insert_std::pair_unsigned___int64_const__std::weak_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char____const_________ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned___int64_const__std::weak_ptr_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____________::_1_::catch_103(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<unsigned __int64 const,std::weak_ptr<std::string const>>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    a2 + 96,
    *(_QWORD *)(a2 + 120));
  throw;
}
