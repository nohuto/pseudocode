/*
 * XREFs of ??1?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800C140C
 * Callers:
 *     _std::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate__std::allocator__GUID__0___::_Hash_std::_Uset_traits__GUID_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate__std::allocator__GUID__0____::_1_::dtor$0 @ 0x1800C051B (_std--_Hash_std--_Uset_traits__GUID_std--_Uhash_compare__GUID_Microsoft--Diagnostic_ea_1800C051B.c)
 * Callees:
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x1800CE784 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<_GUID>::~list<_GUID>(char **a1)
{
  std::list<_GUID>::clear();
  std::_Deallocate(*a1, 1uLL, 0x20uLL);
}
