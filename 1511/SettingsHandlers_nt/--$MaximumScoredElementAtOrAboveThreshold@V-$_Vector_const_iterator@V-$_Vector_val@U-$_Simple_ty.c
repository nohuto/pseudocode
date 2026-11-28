/*
 * XREFs of ??$MaximumScoredElementAtOrAboveThreshold@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_880f89df7e758f7a5a60192759a3d9d9_@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@V_lambda_880f89df7e758f7a5a60192759a3d9d9_@@@Z @ 0x180126390
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180125D64 (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x18011D2EC (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18011DC88 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

__int64 *__fastcall MaximumScoredElementAtOrAboveThreshold<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_880f89df7e758f7a5a60192759a3d9d9_>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v5; // ebp
  __int64 v6; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rcx
  int LanguagesClosenessScore; // esi
  _QWORD v12[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h]
  __int64 v14; // [rsp+80h] [rbp+18h]

  v14 = a3;
  v13 = a2;
  v5 = a4 - 1;
  v6 = a2;
  *a1 = a3;
  while ( v6 != a3 )
  {
    v8 = (const WCHAR *)CbsLanguageFeature::Language(v6, v12);
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    if ( *(_QWORD *)(a5 + 24) < 8uLL )
      v9 = (const WCHAR *)a5;
    else
      v9 = *(const WCHAR **)a5;
    LanguagesClosenessScore = GetLanguagesClosenessScore(v9, v8);
    std::wstring::_Tidy(v12, 1, 0LL);
    if ( LanguagesClosenessScore > v5 )
    {
      v5 = LanguagesClosenessScore;
      *a1 = v13;
    }
    a3 = v14;
    v6 = v13 + 48;
    v13 += 48LL;
  }
  return a1;
}
