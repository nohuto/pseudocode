/*
 * XREFs of _std::_Hash_std::_Umap_traits__GUID_std::unique_ptr_Microsoft::Diagnostics::SelfDiagProfile_std::default_delete_Microsoft::Diagnostics::SelfDiagProfile____std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::SelfDiagProfile_std::default_delete_Microsoft::Diagnostics::SelfDiagProfile________0___::_Insert_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::SelfDiagProfile_std::default_delete_Microsoft::Diagnostics::SelfDiagProfile______&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::SelfDiagProfile_std::default_delete_Microsoft::Diagnostics::SelfDiagProfile______________::_1_::catch$118 @ 0x1800BD77C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800CF284 (-erase@-$list@U-$pair@$$CBU_GUID@@V-$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U-$defau.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits__GUID_std::unique_ptr_Microsoft::Diagnostics::SelfDiagProfile_std::default_delete_Microsoft::Diagnostics::SelfDiagProfile____std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::SelfDiagProfile_std::default_delete_Microsoft::Diagnostics::SelfDiagProfile________0___::_Insert_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::SelfDiagProfile_std::default_delete_Microsoft::Diagnostics::SelfDiagProfile__________ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::SelfDiagProfile_std::default_delete_Microsoft::Diagnostics::SelfDiagProfile______________::_1_::catch_118(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::SelfDiagProfile>>>::erase(
    *(_QWORD *)(a2 + 96) + 8LL,
    a2 + 96,
    *(_QWORD *)(a2 + 120));
  throw;
}
