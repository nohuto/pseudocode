/*
 * XREFs of ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x1801241FC
 * Callers:
 *     ??$ResultFromException@V_lambda_0b1d85bea3e6120cd78f09a7d146a389_@@@wil@@YAJ$$QEAV_lambda_0b1d85bea3e6120cd78f09a7d146a389_@@@Z @ 0x1801240E8 (--$ResultFromException@V_lambda_0b1d85bea3e6120cd78f09a7d146a389_@@@wil@@YAJ$$QEAV_lambda_0b1d85.c)
 * Callees:
 *     ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18012401C (--$NormalizeContainer@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 *     ??$copy_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@2@V_lambda_631e843a678c02d304ebf5147d330fad_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_631e843a678c02d304ebf5147d330fad_@@@Z @ 0x180126284 (--$copy_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x18013086C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1802A3170 (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LanguageFeaturesUninstaller::UninstallFeatures<void (std::vector<CbsLanguageFeature> const &)>(
        _QWORD *a1,
        __int64 a2,
        int a3)
{
  int v4; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp-28h]
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF
  __int64 v7; // [rsp+60h] [rbp-10h]
  __int64 v8; // [rsp+88h] [rbp+18h] BYREF

  v8 = a2;
  if ( *a1 != a1[1] )
  {
    v6 = 0LL;
    v7 = 0LL;
    v4 = a3;
    v5 = a1;
    std::copy_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,std::back_insert_iterator<std::vector<CbsLanguageFeature>>,_lambda_631e843a678c02d304ebf5147d330fad_>(
      &v8,
      a1[3],
      a1[4],
      &v6,
      &v4);
    if ( (_QWORD)v6 != *((_QWORD *)&v6 + 1) )
    {
      NormalizeContainer<std::vector<CbsLanguageFeature>>(&v6);
      RequestFeaturesUninstallation(&v6);
      std::vector<CbsLanguageFeature>::_Tidy(&v6);
      return 1LL;
    }
    std::vector<CbsLanguageFeature>::_Tidy(&v6);
  }
  return 0LL;
}
