/*
 * XREFs of ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180123844
 * Callers:
 *     ??$FindClosestLanguage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18011E47C (--$FindClosestLanguage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string.c)
 *     ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x180124BF8 (-ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z.c)
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180136D28 (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 *     MaximumScoredElementAtOrAboveThreshold_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_ea4f75403d11629731f1e3091a6b0d68___ @ 0x1801373D0 (MaximumScoredElementAtOrAboveThreshold_std--_Vector_const_iterator_std--_Vector_val_std--_Simple.c)
 *     std::_Find_if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291___ @ 0x180137718 (std--_Find_if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall GetLanguagesClosenessScore(const WCHAR *a1, const WCHAR *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  int v6; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v7, a2);
  v4 = v7[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v8, a1);
  if ( (int)Bcp47GetDistance(v8[0], v4, &v6) >= 0 )
    return (unsigned int)(100 - v6);
  return v3;
}
