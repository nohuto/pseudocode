/*
 * XREFs of ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180125D64
 * Callers:
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x180127738 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x18011D2EC (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18011DC88 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ??$MaximumScoredElementAtOrAboveThreshold@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_880f89df7e758f7a5a60192759a3d9d9_@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@V_lambda_880f89df7e758f7a5a60192759a3d9d9_@@@Z @ 0x180126390 (--$MaximumScoredElementAtOrAboveThreshold@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_7dd922c5c0f03e6859ef1adc5a2c92e4_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0V_lambda_7dd922c5c0f03e6859ef1adc5a2c92e4_@@@Z @ 0x1801270C4 (--$find_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@.c)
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
  const WCHAR *v9; // rax
  char v10; // bl
  char v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-48h] BYREF

  v5 = a4;
  v6 = 0;
  LODWORD(v13) = 0;
  MaximumScoredElementAtOrAboveThreshold<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_880f89df7e758f7a5a60192759a3d9d9_>(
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
  v9 = (const WCHAR *)CbsLanguageFeature::Language(*a1, v14);
  v6 = 1;
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  if ( (unsigned int)GetLanguagesClosenessScore(v9, (const WCHAR *)L"en-ca") == 100 )
LABEL_9:
    v10 = 0;
  else
    v10 = 1;
  if ( (v6 & 1) != 0 )
    std::wstring::_Tidy(v14, 1, 0LL);
  if ( v10 )
  {
    LOBYTE(v8) = v12;
    std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_7dd922c5c0f03e6859ef1adc5a2c92e4_>(
      &v13,
      a2,
      a3,
      v8);
    if ( v13 != a3 )
      *a1 = v13;
  }
  return a1;
}
