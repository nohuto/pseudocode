/*
 * XREFs of ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V_lambda_ea2efb342e969058bd6e1ca433086291_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0V_lambda_ea2efb342e969058bd6e1ca433086291_@@@Z @ 0x180133CB8
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18013285C (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x18012A094 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012AA28 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

__int64 *__fastcall std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,_lambda_ea2efb342e969058bd6e1ca433086291_>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi
  __int64 v6; // rax
  bool v7; // bl
  _QWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF

  for ( i = a2; i != a3; i += 48LL )
  {
    v6 = CbsLanguageFeature::Language(i, (__int64)v9);
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v6 = *(_QWORD *)v6;
    v7 = (unsigned int)GetLanguagesClosenessScore((const WCHAR *)v6, (const WCHAR *)L"en-us") == 100;
    std::wstring::_Tidy(v9, 1, 0LL);
    if ( v7 )
      break;
  }
  *a1 = i;
  return a1;
}
