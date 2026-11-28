/*
 * XREFs of ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x18011ACE0
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::dtor$0 @ 0x180116A4B (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsLanguageFeatur.c)
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::FeaturesOfCapability_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::dtor$1 @ 0x180116CB0 (_BaseCbsSession_CBSWrappersTelemetryProvider_--FeaturesOfCapability_CbsLanguageFeat_ea_180116CB0.c)
 *     _LanguageFeaturesUninstaller::UninstallFeatures_void___cdecl(std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____const_&___ptr64)__::_1_::dtor$0 @ 0x180117048 (_LanguageFeaturesUninstaller--UninstallFeatures_void___cdecl(std--vector_CbsLanguageFeature_std-.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_7__::_1_::dtor$2 @ 0x180125CEC (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_7__--_1_--dtor$2.c)
 *     _LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes_enum_PayloadType_____ptr64__::_1_::dtor$0 @ 0x180125F0B (_LanguageFeaturesRegistrar--GetBestMatchFeaturesForTypes_enum_PayloadType_____ptr64__--_1_--dtor.c)
 *     _LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$0 @ 0x180125FD5 (_LanguageFeaturesRegistrar--GetBestMatchFeaturesForTypes_std--_Vector_const_iterator_std--_Vecto.c)
 *     _CbsFeature::GetDependencies_CbsLanguageFeature__::_1_::dtor$0 @ 0x18012612E (_CbsFeature--GetDependencies_CbsLanguageFeature__--_1_--dtor$0.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_enum_PayloadType_____ptr64__::_1_::dtor$1 @ 0x180126270 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_enum_Payl_ea_180126270.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$1 @ 0x180126371 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_std--_Vec_ea_180126371.c)
 *     _std::map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::operator[]_::_1_::dtor$0 @ 0x18012755E (_std--map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature____s.c)
 *     __lambda_b1d1f5f7260ef5cb32e723677b3ecbca_::operator()_::_1_::dtor$0 @ 0x18012764A (__lambda_b1d1f5f7260ef5cb32e723677b3ecbca_--operator()_--_1_--dtor$0.c)
 *     _LanguageFeatureMetadataStore_CbsLanguageSessionFactory_SessionIdStore_::GetDependencyTreeDownloadSize_::_1_::dtor$0 @ 0x180127CAB (_LanguageFeatureMetadataStore_CbsLanguageSessionFactory_SessionIdStore_--GetDependencyTreeDownlo.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetDownloadSizeForBestMatches_::_1_::dtor$1 @ 0x180127D53 (_CLanguageFeaturesOnDemandSingleton--GetDownloadSizeForBestMatches_--_1_--dtor$1.c)
 *     __lambda_279292df27acf41ef9939d17c7261516_::operator()_::_1_::dtor$1 @ 0x180146741 (__lambda_279292df27acf41ef9939d17c7261516_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(__int64 a1)
{
  return std::vector<CbsLanguageFeature>::_Tidy(a1);
}
