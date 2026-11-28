/*
 * XREFs of ??$_Buynode@PEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180056A44
 * Callers:
 *     _lambda_3043d65a86a61ff5e5c34bcd0ab20c3f_::operator() @ 0x180056758 (_lambda_3043d65a86a61ff5e5c34bcd0ab20c3f_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@XZ @ 0x1800569E8 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostic.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Buynode<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata> &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  std::_Ref_count_base *v8; // rcx

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Buynode0(
         a1,
         (__int64)a2,
         (bool)a3);
  *((_WORD *)v5 + 12) = 0;
  try
  {
    if ( v5 != (_QWORD *)-32LL )
    {
      v5[4] = *a2;
      v5[5] = 0LL;
      v5[6] = 0LL;
      v6 = a3[1];
      v7 = *a3;
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v8 = (std::_Ref_count_base *)v5[6];
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v5[6] = v6;
      v5[5] = v7;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v5, 1uLL, 0x38uLL);
    throw;
  }
  return v5;
}
