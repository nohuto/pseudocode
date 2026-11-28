/*
 * XREFs of ??$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4PayloadType@@1@Z @ 0x1801371CC
 * Callers:
 *     ?GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800D7EA0 (-GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@M.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180128E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAW4PayloadType@@1@Z @ 0x180136E24 (--$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VC.c)
 *     ??$min_element@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@P6A_NAEBVCbsLanguageFeature@@0@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0P6A_NAEBVCbsLanguageFeature@@1@Z@Z @ 0x180138144 (--$min_element@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@s.c)
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180138C80 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<enum PayloadType *>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-88h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-58h] BYREF
  void *v14; // [rsp+68h] [rbp-50h] BYREF

  v12[3] = -2LL;
  AcquireSRWLockShared(&stru_1803B9F58);
  v11 = &stru_1803B9F58;
  LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<enum PayloadType *>(
    (__int64)&qword_1803B9F68,
    v12,
    a2,
    a3,
    a4);
  if ( v12[0] == v12[1] )
  {
    v7 = 6;
  }
  else
  {
    std::min_element<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,bool (*)(CbsLanguageFeature const &,CbsLanguageFeature const &)>(&v10);
    LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetMetadata(v8, &v13, v10);
    v7 = v13;
    std::wstring::_Tidy(&v14, 1, 0LL);
  }
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v12);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  return v7;
}
