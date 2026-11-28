/*
 * XREFs of ??$FindClosestLanguage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180123F0C
 * Callers:
 *     ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x18012BB7C (-ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z.c)
 * Callees:
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x18012A094 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 */

_QWORD *__fastcall FindClosestLanguage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  int v7; // ebp
  const unsigned __int16 *v8; // rdx
  int LanguagesClosenessScore; // eax
  const unsigned __int16 *v11; // [rsp+30h] [rbp+8h]

  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const unsigned __int16 **)a4;
  v11 = a4;
  v7 = 49;
  *a1 = a3;
  while ( a2 != a3 )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v8 = (const unsigned __int16 *)a2;
    else
      v8 = *(const unsigned __int16 **)a2;
    LanguagesClosenessScore = GetLanguagesClosenessScore(a4, v8);
    if ( LanguagesClosenessScore > v7 )
    {
      v7 = LanguagesClosenessScore;
      *a1 = a2;
    }
    a4 = v11;
    a2 += 32LL;
  }
  return a1;
}
