/*
 * XREFs of _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const_____ptr64__0___::_Insert_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::ITriggerDef_const_____ptr64____std::_Iterator_base0____::_1_::catch$28 @ 0x1800BDD43
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?erase@?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800B69D8 (-erase@-$list@PEBVITriggerDef@Diagnostics@Microsoft@@V-$allocator@PEBVITriggerDef@Diagnostics@Mi.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const_____ptr64__0___::_Insert_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_const_____ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::ITriggerDef_const_____ptr64____std::_Iterator_base0____::_1_::catch_28(
        __int64 a1,
        __int64 a2)
{
  std::list<Microsoft::Diagnostics::ITriggerDef const *>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    (_QWORD *)(a2 + 96),
    *(char **)(a2 + 120));
  throw;
}
