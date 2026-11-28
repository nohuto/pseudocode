/*
 * XREFs of ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180136D28
 * Callers:
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1801387E0 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180123844 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     MaximumScoredElementAtOrAboveThreshold_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_ea4f75403d11629731f1e3091a6b0d68___ @ 0x1801373D0 (MaximumScoredElementAtOrAboveThreshold_std--_Vector_const_iterator_std--_Vector_val_std--_Simple.c)
 *     std::_Find_if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291___ @ 0x180137718 (std--_Find_if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291___.c)
 */

__int64 *__fastcall Details::FindClosestPackage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned __int16 *v5; // rsi
  char v6; // bp
  unsigned __int16 **v10; // rcx
  char v11; // si
  __int64 if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291; // rax
  unsigned __int16 *v14[4]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a4;
  v6 = 0;
  MaximumScoredElementAtOrAboveThreshold_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_ea4f75403d11629731f1e3091a6b0d68___(
    (int)a1,
    a2,
    a3,
    a5,
    a4);
  if ( *a1 == a3 )
    goto LABEL_9;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(unsigned __int16 **)v5;
  if ( (unsigned int)GetLanguagesClosenessScore((const WCHAR *)v5, (const WCHAR *)L"en-ca") != 100 )
    goto LABEL_9;
  std::wstring::wstring(v14);
  v10 = v14;
  v6 = 3;
  if ( v14[3] >= (unsigned __int16 *)8 )
    v10 = (unsigned __int16 **)v14[0];
  if ( (unsigned int)GetLanguagesClosenessScore((const WCHAR *)v10, (const WCHAR *)L"en-ca") == 100 )
LABEL_9:
    v11 = 0;
  else
    v11 = 1;
  if ( (v6 & 1) != 0 )
    std::wstring::_Tidy((void **)v14, 1, 0LL);
  if ( v11 )
  {
    if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291 = std::_Find_if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291___(
                                                                                       a2,
                                                                                       a3);
    if ( if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291 != a3 )
      *a1 = if_CbsLanguageFeature_const_____ptr64__lambda_ea2efb342e969058bd6e1ca433086291;
  }
  return a1;
}
