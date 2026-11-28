/*
 * XREFs of ?GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x180134ABC
 * Callers:
 *     ?GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ @ 0x18016D470 (-GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x18013086C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?GetActualDownloadSizeForFeatures@@YA_KAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180134780 (-GetActualDownloadSizeForFeatures@@YA_KAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangua.c)
 *     ?GetBestMatchFeaturesForTypes@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x180134948 (-GetBestMatchFeaturesForTypes@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VCbsLanguageFeature@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::GetDownloadSizeForBestMatches(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 ActualDownloadSizeForFeatures; // rbx
  __int64 v9[4]; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_18044F648, &v10);
  LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes((__int64)&qword_18044F658, v9, a2, a3);
  if ( v9[0] == v9[1] )
    ActualDownloadSizeForFeatures = 0LL;
  else
    ActualDownloadSizeForFeatures = GetActualDownloadSizeForFeatures(v9, v5, v6);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v9);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return ActualDownloadSizeForFeatures;
}
