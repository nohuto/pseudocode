/*
 * XREFs of ??1?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x180127288
 * Callers:
 *     _CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton_::_1_::dtor$5 @ 0x18001770F (_CLanguageFeaturesOnDemandSingleton--CLanguageFeaturesOnDemandSingleton_--_1_--dtor$5.c)
 *     _CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton_::_1_::dtor$4 @ 0x18001771B (_CLanguageFeaturesOnDemandSingleton--CLanguageFeaturesOnDemandSingleton_--_1_--dtor$4.c)
 *     _LanguageFeaturesRegistrar::PartitionFeaturesByType_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature________::_1_::dtor$0 @ 0x1801264FC (_LanguageFeaturesRegistrar--PartitionFeaturesByType_std--_Vector_const_iterator_std--_Vector_val.c)
 *     _std::swap_LanguageFeaturesRegistrar__::_1_::dtor$2 @ 0x180127256 (_std--swap_LanguageFeaturesRegistrar__--_1_--dtor$2.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180128C74 (-erase@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

void __fastcall std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::~map<enum PayloadType,std::vector<CbsLanguageFeature>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  operator delete(*a1);
}
