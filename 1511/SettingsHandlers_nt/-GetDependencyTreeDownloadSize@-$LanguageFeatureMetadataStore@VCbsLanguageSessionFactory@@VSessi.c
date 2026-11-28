/*
 * XREFs of ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180127BDC
 * Callers:
 *     ?GetActualDownloadSizeForFeatures@@YA_KAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801279C0 (-GetActualDownloadSizeForFeatures@@YA_KAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangua.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180127BDC (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180127D90 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 * Callees:
 *     ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x18011EF0C (-State@CbsFeature@@QEBA-AW4PayloadState@@XZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180123C24 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$_Insert_nohint@AEBVCbsLanguageFeature@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@_N@1@_NAEBVCbsLanguageFeature@@U_Nil@1@@Z @ 0x180126E14 (--$_Insert_nohint@AEBVCbsLanguageFeature@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@VCbsLanguageFeatur.c)
 *     ?DownloadSize@CbsFeature@@QEBA_KXZ @ 0x1801278F4 (-DownloadSize@CbsFeature@@QEBA_KXZ.c)
 *     ?GetDependencies@CbsLanguageFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x180127BB8 (-GetDependencies@CbsLanguageFeature@@QEBA-AV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangu.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180127BDC (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 *     ?find@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@AEBVCbsLanguageFeature@@@Z @ 0x180129424 (-find@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize(
        CbsFeature *a1,
        __int64 *a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // r8
  CbsFeature *v7; // rbx
  CbsFeature *v8; // rdi
  _BYTE v10[16]; // [rsp+38h] [rbp-30h] BYREF
  CbsFeature *v11[3]; // [rsp+48h] [rbp-20h] BYREF
  char v12; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( !(unsigned int)CbsFeature::State(a1) || (unsigned int)CbsFeature::State(a1) == 3 )
  {
    v5 = *a2;
    if ( *(_QWORD *)std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::find(
                      a2,
                      &v12,
                      a1) == v5 )
    {
      v4 = CbsFeature::DownloadSize(a1);
      std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Insert_nohint<CbsLanguageFeature const &,std::_Nil>(
        a2,
        (__int64)v10,
        v6,
        a1,
        byte_1803A79BD);
      CbsLanguageFeature::GetDependencies((__int64 *)a1, v11);
      v7 = v11[0];
      v8 = v11[1];
      while ( v7 != v8 )
      {
        v4 += LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize(
                v7,
                a2);
        v7 = (CbsFeature *)((char *)v7 + 48);
      }
      std::vector<CbsLanguageFeature>::_Tidy((__int64)v11);
    }
  }
  return v4;
}
