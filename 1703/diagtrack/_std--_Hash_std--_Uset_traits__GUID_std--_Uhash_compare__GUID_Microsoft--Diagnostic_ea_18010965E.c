/*
 * XREFs of _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate__std::allocator__GUID__0___::_Insert__GUID_const_&___ptr64_std::_Nil__::_1_::catch$32 @ 0x18010965E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x18010F850 (-erase@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnos.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate__std::allocator__GUID__0___::_Insert__GUID_const_____ptr64_std::_Nil__::_1_::catch_32(
        __int64 a1,
        __int64 a2)
{
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::erase(
    *(_QWORD *)(a2 + 80),
    a2 + 96,
    *(_QWORD *)(a2 + 96));
  throw;
}
