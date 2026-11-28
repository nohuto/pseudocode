/*
 * XREFs of ?RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18013961C
 * Callers:
 *     wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___ @ 0x18013D178 (wil--ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180128E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$GetBestMatchFeaturesForTypes@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@2@1@Z @ 0x180136EEC (--$GetBestMatchFeaturesForTypes@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4Payl.c)
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202BD0 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLanguageFeaturesOnDemandSingleton::RequestInstallationForBestMatches(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v5[4]; // [rsp+38h] [rbp-20h] BYREF
  RTL_SRWLOCK *v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1;
  AcquireSRWLockShared(&stru_1803B9F58);
  v6 = &stru_1803B9F58;
  if ( (_DWORD)qword_1803B9F60 == 2 )
  {
    LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
      (__int64)&qword_1803B9F68,
      v5,
      a2,
      *(unsigned int **)a3,
      *(_QWORD *)(a3 + 8));
    RequestFeaturesInstallation(v5);
    std::vector<CbsLanguageFeature>::_Tidy((__int64)v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
}
