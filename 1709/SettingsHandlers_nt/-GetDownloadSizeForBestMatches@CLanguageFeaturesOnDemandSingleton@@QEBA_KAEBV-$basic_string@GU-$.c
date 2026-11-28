/*
 * XREFs of ?GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x180138BCC
 * Callers:
 *     ?GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ @ 0x18013D734 (-GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180128E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$GetBestMatchFeaturesForTypes@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@2@1@Z @ 0x180136EEC (--$GetBestMatchFeaturesForTypes@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4Payl.c)
 *     ??$GetDependencyTreeDownloadSize@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@SA_KV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0@Z @ 0x180137128 (--$GetDependencyTreeDownloadSize@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsL.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::GetDownloadSizeForBestMatches(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  RTL_SRWLOCK *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = a1;
  AcquireSRWLockShared(&stru_1803B9F58);
  v10 = &stru_1803B9F58;
  LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
    (__int64)&qword_1803B9F68,
    &v8,
    a2,
    *(unsigned int **)a3,
    *(_QWORD *)(a3 + 8));
  if ( v8 == v9 )
    v6 = 0LL;
  else
    v6 = LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetDependencyTreeDownloadSize<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
           v8,
           v9,
           v5);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return v6;
}
