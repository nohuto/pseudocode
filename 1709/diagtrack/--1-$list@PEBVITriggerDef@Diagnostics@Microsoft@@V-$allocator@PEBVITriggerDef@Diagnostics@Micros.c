/*
 * XREFs of ??1?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C1314
 * Callers:
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const_____ptr64__0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const_____ptr64__0____::_1_::dtor$0 @ 0x1800C048B (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerDef_const_____ptr64_s_ea_1800C048B.c)
 * Callees:
 *     ?clear@?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800CE6F4 (-clear@-$list@PEBVITriggerDef@Diagnostics@Microsoft@@V-$allocator@PEBVITriggerDef@Diagnostics@Mi.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ITriggerDef const *>::~list<Microsoft::Diagnostics::ITriggerDef const *>(
        char **a1)
{
  std::list<Microsoft::Diagnostics::ITriggerDef const *>::clear();
  std::_Deallocate(*a1, 1uLL, 0x18uLL);
}
