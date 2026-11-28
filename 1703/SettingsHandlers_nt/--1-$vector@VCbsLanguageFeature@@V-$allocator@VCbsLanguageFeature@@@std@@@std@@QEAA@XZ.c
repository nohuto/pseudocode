/*
 * XREFs of ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x18010F988
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::dtor$0 @ 0x18010BEA4 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsLanguageFeatur.c)
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::FeaturesOfCapability_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::dtor$1 @ 0x18010C0DC (_BaseCbsSession_CBSWrappersTelemetryProvider_--FeaturesOfCapability_CbsLanguageFeat_ea_18010C0DC.c)
 *     _LanguageFeaturesUninstaller::UninstallFeatures_void___cdecl(std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____const_&___ptr64)__::_1_::dtor$0 @ 0x18010C605 (_LanguageFeaturesUninstaller--UninstallFeatures_void___cdecl(std--vector_CbsLanguageFeature_std-.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_7__::_1_::dtor$3 @ 0x180117D44 (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_7__--_1_--dtor$3.c)
 *     _LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes_enum_PayloadType_____ptr64__::_1_::dtor$0 @ 0x180117F6C (_LanguageFeaturesRegistrar--GetBestMatchFeaturesForTypes_enum_PayloadType_____ptr64__--_1_--dtor.c)
 *     _LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$0 @ 0x180118044 (_LanguageFeaturesRegistrar--GetBestMatchFeaturesForTypes_std--_Vector_const_iterator_std--_Vecto.c)
 *     _CbsFeature::GetDependencies_CbsLanguageFeature__::_1_::dtor$0 @ 0x18011818A (_CbsFeature--GetDependencies_CbsLanguageFeature__--_1_--dtor$0.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_enum_PayloadType_____ptr64__::_1_::dtor$1 @ 0x180118368 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_enum_Payl_ea_180118368.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$1 @ 0x180118470 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_std--_Vec_ea_180118470.c)
 *     _std::map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::operator[]_::_1_::dtor$0 @ 0x18011979A (_std--map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature____s.c)
 *     __lambda_03ec4764861612a9a228959725ce142b_::operator()_::_1_::dtor$0 @ 0x180119875 (__lambda_03ec4764861612a9a228959725ce142b_--operator()_--_1_--dtor$0.c)
 *     _LanguageFeatureMetadataStore_CbsLanguageSessionFactory_SessionIdStore_::GetDependencyTreeDownloadSize_::_1_::dtor$0 @ 0x180119E5C (_LanguageFeatureMetadataStore_CbsLanguageSessionFactory_SessionIdStore_--GetDepende_ea_180119E5C.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetDownloadSizeForBestMatches_::_1_::dtor$1 @ 0x180119EF9 (_CLanguageFeaturesOnDemandSingleton--GetDownloadSizeForBestMatches_--_1_--dtor$1.c)
 *     __lambda_8af94f898c0b18220ba2110c65228af7_::operator()_::_1_::dtor$1 @ 0x180166086 (__lambda_8af94f898c0b18220ba2110c65228af7_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(__int64 a1)
{
  return std::vector<CbsLanguageFeature>::_Tidy(a1);
}
