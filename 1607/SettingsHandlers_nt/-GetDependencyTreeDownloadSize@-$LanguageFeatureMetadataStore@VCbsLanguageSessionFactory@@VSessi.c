/*
 * XREFs of ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x18013499C
 * Callers:
 *     ?GetActualDownloadSizeForFeatures@@YA_KAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180134780 (-GetActualDownloadSizeForFeatures@@YA_KAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangua.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x18013499C (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180134B8C (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x18012BC5C (-State@CbsFeature@@QEBA-AW4PayloadState@@XZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x18013086C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$_Insert_nohint@AEBVCbsLanguageFeature@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@_N@1@_NAEBVCbsLanguageFeature@@U_Nil@1@@Z @ 0x180133A0C (--$_Insert_nohint@AEBVCbsLanguageFeature@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@VCbsLanguageFeatur.c)
 *     ?GetDependencies@CbsLanguageFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x180134978 (-GetDependencies@CbsLanguageFeature@@QEBA-AV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangu.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x18013499C (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 *     ?find@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@AEBVCbsLanguageFeature@@@Z @ 0x180136700 (-find@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize(
        const struct CbsLanguageFeature *a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi
  _BYTE v11[16]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v14; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( !(unsigned int)CbsFeature::State(a1) || (unsigned int)CbsFeature::State(a1) == 3 )
  {
    v5 = *a2;
    if ( *(_QWORD *)std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::find(
                      a2,
                      &v14,
                      a1) == v5 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)a1 + 136LL))(*(_QWORD *)a1, &v14);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x24,
          (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h",
          (const char *)(unsigned int)v6);
        __debugbreak();
      }
      v4 = v14;
      std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Insert_nohint<CbsLanguageFeature const &,std::_Nil>(
        a2,
        (__int64)v11,
        v7,
        a1,
        byte_180458410);
      CbsLanguageFeature::GetDependencies((__int64 *)a1, v12);
      v8 = v12[0];
      v9 = v12[1];
      while ( v8 != v9 )
      {
        v4 += LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize(
                v8,
                a2);
        v8 += 48LL;
      }
      std::vector<CbsLanguageFeature>::_Tidy((__int64)v12);
    }
  }
  return v4;
}
