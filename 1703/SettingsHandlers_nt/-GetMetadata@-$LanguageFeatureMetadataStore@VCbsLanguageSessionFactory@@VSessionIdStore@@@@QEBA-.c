/*
 * XREFs of ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180119F2C
 * Callers:
 *     ?GetFeatureMetadata@@YA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180119F08 (-GetFeatureMetadata@@YA-AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801118EC (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x180119BF8 (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180119D50 (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@XZ @ 0x18011AFF0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@VCbsLanguageFeature@@V-$allocator@VCbsLangua.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V32@0@Z @ 0x18011B674 (-erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$alloca.c)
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
  void *v12[2]; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  _BYTE v15[8]; // [rsp+40h] [rbp-48h] BYREF
  void *v16[4]; // [rsp+48h] [rbp-40h] BYREF

  v14 = -2LL;
  v13 = 0;
  CbsLanguageFeature::Language((__int64)a3, v16);
  v12[1] = 0LL;
  v12[0] = (void *)std::_Tree_alloc<0,std::_Tree_base_types<CbsLanguageFeature>>::_Buyheadnode(v6, v5, v7);
  DependencyTreeDownloadSize = LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize(
                                 a3,
                                 (__int64 *)v12);
  std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::erase(
    v12,
    v15,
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
  std::wstring::_Tidy(v16, 1, 0LL);
  return a2;
}
