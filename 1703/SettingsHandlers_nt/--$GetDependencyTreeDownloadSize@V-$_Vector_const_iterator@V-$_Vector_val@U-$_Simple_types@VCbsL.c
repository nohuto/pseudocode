/*
 * XREFs of ??$GetDependencyTreeDownloadSize@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@SA_KV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0@Z @ 0x1801181E4
 * Callers:
 *     ?GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x180119E68 (-GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180119D50 (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@XZ @ 0x18011AFF0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@VCbsLanguageFeature@@V-$allocator@VCbsLangua.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V32@0@Z @ 0x18011B674 (-erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  _QWORD *v6; // rax
  void *v8[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h]
  char v10; // [rsp+58h] [rbp+10h] BYREF

  v4 = a1;
  v5 = 0LL;
  v8[1] = 0LL;
  v6 = (_QWORD *)std::_Tree_alloc<0,std::_Tree_base_types<CbsLanguageFeature>>::_Buyheadnode(a1, a2, a3);
  v8[0] = v6;
  v9 = 0LL;
  if ( v4 != a2 )
  {
    do
    {
      v5 = LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize(v4, v8)
         + v9;
      v9 = v5;
      v4 += 48LL;
    }
    while ( v4 != a2 );
    v6 = v8[0];
  }
  std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::erase(
    v8,
    &v10,
    *v6,
    v6);
  operator delete(v8[0]);
  return v5;
}
