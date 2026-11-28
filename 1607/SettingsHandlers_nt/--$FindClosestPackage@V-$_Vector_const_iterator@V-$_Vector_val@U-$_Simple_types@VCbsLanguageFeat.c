/*
 * XREFs of ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18013285C
 * Callers:
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1801344B8 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x18012A094 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012AA28 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ??$MaximumScoredElementAtOrAboveThreshold@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_ea4f75403d11629731f1e3091a6b0d68_@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@V_lambda_ea4f75403d11629731f1e3091a6b0d68_@@@Z @ 0x180132EA4 (--$MaximumScoredElementAtOrAboveThreshold@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_ea2efb342e969058bd6e1ca433086291_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0V_lambda_ea2efb342e969058bd6e1ca433086291_@@@Z @ 0x180133CB8 (--$find_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@.c)
 */

__int64 *__fastcall Details::FindClosestPackage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        unsigned int a5)
{
  const WCHAR *v5; // rbx
  char v6; // si
  __int64 v8; // r9
  __int64 v9; // rax
  char v10; // bl
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a4;
  v6 = 0;
  LODWORD(v12) = 0;
  MaximumScoredElementAtOrAboveThreshold<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_ea4f75403d11629731f1e3091a6b0d68_>(
    a1,
    a2,
    a3,
    a5,
    a4);
  if ( *a1 == a3 )
    goto LABEL_9;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  if ( (unsigned int)GetLanguagesClosenessScore(v5, (const WCHAR *)L"en-ca") != 100 )
    goto LABEL_9;
  v9 = CbsLanguageFeature::Language(*a1, (__int64)v13);
  v6 = 1;
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v9 = *(_QWORD *)v9;
  if ( (unsigned int)GetLanguagesClosenessScore((const WCHAR *)v9, (const WCHAR *)L"en-ca") == 100 )
LABEL_9:
    v10 = 0;
  else
    v10 = 1;
  if ( (v6 & 1) != 0 )
    std::wstring::_Tidy(v13, 1, 0LL);
  if ( v10 )
  {
    LOBYTE(v8) = 0;
    std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_ea2efb342e969058bd6e1ca433086291_>(
      &v12,
      a2,
      a3,
      v8);
    if ( v12 != a3 )
      *a1 = v12;
  }
  return a1;
}
