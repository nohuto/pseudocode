/*
 * XREFs of _std::_Hash_std::_Umap_traits_void_____ptr64_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer____std::_Uhash_compare_void_____ptr64_std::hash_void_____ptr64__std::equal_to_void_____ptr64____std::allocator_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer________0___::_Insert_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer______&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer______________::_1_::catch$89 @ 0x180092FC0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800ED820 (-erase@-$list@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_del.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_void_____ptr64_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer____std::_Uhash_compare_void_____ptr64_std::hash_void_____ptr64__std::equal_to_void_____ptr64____std::allocator_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer________0___::_Insert_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer__________ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer______________::_1_::catch_89(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    a2 + 96,
    *(_QWORD *)(a2 + 120));
  throw;
}
