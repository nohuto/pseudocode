/*
 * XREFs of MaximumScoredElementAtOrAboveThreshold_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_ea4f75403d11629731f1e3091a6b0d68___ @ 0x180118488
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180117DB0 (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180111354 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801118EC (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

__int64 *__fastcall MaximumScoredElementAtOrAboveThreshold_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_ea4f75403d11629731f1e3091a6b0d68___(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 *a5)
{
  int v5; // r15d
  const WCHAR *v9; // rax
  const WCHAR *v10; // rcx
  int LanguagesClosenessScore; // ebp
  void *v13[4]; // [rsp+20h] [rbp-48h] BYREF

  v5 = a4 - 1;
  *a1 = a3;
  while ( a2 != a3 )
  {
    v9 = (const WCHAR *)CbsLanguageFeature::Language(a2, v13);
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(const WCHAR **)v9;
    if ( *((_QWORD *)a5 + 3) < 8uLL )
      v10 = (const WCHAR *)a5;
    else
      v10 = *(const WCHAR **)a5;
    LanguagesClosenessScore = GetLanguagesClosenessScore(v10, v9);
    std::wstring::_Tidy(v13, 1, 0LL);
    if ( LanguagesClosenessScore > v5 )
    {
      v5 = LanguagesClosenessScore;
      *a1 = a2;
    }
    a2 += 48LL;
  }
  return a1;
}
