/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBQEAX@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBQEAX@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800FE084
 * Callers:
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800FE360 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@XZ @ 0x1800569E8 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostic.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<void * const &>,std::tuple<>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD **a3)
{
  _QWORD *result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Buynode0(
             a1,
             a2,
             (bool)a3);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (_QWORD *)-32LL )
    {
      result[4] = **a3;
      result[5] = 0LL;
      result[6] = 0LL;
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
