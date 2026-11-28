/*
 * XREFs of ??1?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@QEAA@XZ @ 0x18013413C
 * Callers:
 *     _GetActualDownloadSizeForFeatures_::_1_::dtor$0 @ 0x180134818 (_GetActualDownloadSizeForFeatures_--_1_--dtor$0.c)
 *     _LanguageFeatureMetadataStore_CbsLanguageSessionFactory_SessionIdStore_::GetMetadata_::_1_::dtor$2 @ 0x180134C7C (_LanguageFeatureMetadataStore_CbsLanguageSessionFactory_SessionIdStore_--GetMetadat_ea_180134C7C.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V32@0@Z @ 0x180136310 (-erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$alloca.c)
 */

void __fastcall std::set<CbsLanguageFeature>::~set<CbsLanguageFeature>(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  operator delete(*a1);
}
