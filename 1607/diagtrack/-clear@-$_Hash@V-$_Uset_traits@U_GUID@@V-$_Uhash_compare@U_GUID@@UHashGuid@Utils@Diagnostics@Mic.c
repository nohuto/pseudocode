/*
 * XREFs of ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180048964
 * Callers:
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180031110 (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x180048998 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::clear(
        _QWORD *a1)
{
  bool v2; // r8

  std::list<_GUID>::clear(a1 + 1);
  return std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
           a1,
           8LL,
           v2);
}
