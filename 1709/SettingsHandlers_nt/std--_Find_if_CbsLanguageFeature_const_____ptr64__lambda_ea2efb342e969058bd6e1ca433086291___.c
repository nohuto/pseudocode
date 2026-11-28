/*
 * XREFs of std::_Find_if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291___ @ 0x180137718
 * Callers:
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180136D28 (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180123844 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 */

__int64 __fastcall std::_Find_if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rdi
  unsigned __int16 **v4; // rcx
  bool v5; // bl
  unsigned __int16 *v7[4]; // [rsp+20h] [rbp-38h] BYREF

  for ( i = a1; i != a2; i += 48LL )
  {
    std::wstring::wstring(v7);
    v4 = v7;
    if ( v7[3] >= (unsigned __int16 *)8 )
      v4 = (unsigned __int16 **)v7[0];
    v5 = (unsigned int)GetLanguagesClosenessScore((const WCHAR *)v4, (const WCHAR *)L"en-us") == 100;
    std::wstring::_Tidy((void **)v7, 1, 0LL);
    if ( v5 )
      break;
  }
  return i;
}
