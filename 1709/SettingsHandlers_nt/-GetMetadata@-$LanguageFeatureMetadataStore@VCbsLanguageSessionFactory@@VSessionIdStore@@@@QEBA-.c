/*
 * XREFs of ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180138C80
 * Callers:
 *     ??$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4PayloadType@@1@Z @ 0x1801371CC (--$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@Q.c)
 *     ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x1801372C8 (--$GetMinimumPayloadStateForBestMatches@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_type.c)
 *     ?IsFeaturePayloadStateLessThan@CLanguageFeaturesOnDemandSingleton@@CA_NAEBVCbsLanguageFeature@@0@Z @ 0x180138FB4 (-IsFeaturePayloadStateLessThan@CLanguageFeaturesOnDemandSingleton@@CA_NAEBVCbsLanguageFeature@@0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x180138998 (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180138AB4 (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@XZ @ 0x180139CC8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@VCbsLanguageFeature@@V-$allocator@VCbsLangua.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V32@0@Z @ 0x18013A360 (-erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(
        __int64 a1,
        __int64 a2,
        const struct CbsLanguageFeature *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 DependencyTreeDownloadSize; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  void *v12[3]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-50h] BYREF
  void *v14[4]; // [rsp+40h] [rbp-48h] BYREF

  v12[2] = (void *)-2LL;
  std::wstring::wstring(v14);
  v12[1] = 0LL;
  v12[0] = (void *)std::_Tree_alloc<0,std::_Tree_base_types<CbsLanguageFeature>>::_Buyheadnode(v6, v5, v7);
  DependencyTreeDownloadSize = LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize(
                                 a3,
                                 (__int64 *)v12);
  std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::erase(
    v12,
    v13,
    *(_QWORD *)v12[0],
    v12[0]);
  operator delete(v12[0]);
  v9 = *((_DWORD *)a3 + 10);
  *(_DWORD *)a2 = LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetActualPayloadState(
                    v10,
                    (__int64)a3);
  *(_DWORD *)(a2 + 4) = v9;
  std::wstring::wstring((_QWORD *)(a2 + 8));
  *(_QWORD *)(a2 + 40) = DependencyTreeDownloadSize;
  std::wstring::_Tidy(v14, 1, 0LL);
  return a2;
}
