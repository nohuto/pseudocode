/*
 * XREFs of ??$FindClosestLanguage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180116CE0
 * Callers:
 *     ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x18011EE2C (-ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z.c)
 * Callees:
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x18011D2EC (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 */

_QWORD *__fastcall FindClosestLanguage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const unsigned __int16 *v4; // rsi
  int v8; // ebp
  const unsigned __int16 *v9; // rdx
  int LanguagesClosenessScore; // eax

  v4 = (const unsigned __int16 *)a4;
  if ( *(_QWORD *)(a4 + 24) >= 8uLL )
    v4 = *(const unsigned __int16 **)a4;
  v8 = 49;
  *a1 = a3;
  while ( a2 != a3 )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v9 = (const unsigned __int16 *)a2;
    else
      v9 = *(const unsigned __int16 **)a2;
    LanguagesClosenessScore = GetLanguagesClosenessScore(v4, v9);
    if ( LanguagesClosenessScore > v8 )
    {
      v8 = LanguagesClosenessScore;
      *a1 = a2;
    }
    a2 += 32LL;
  }
  return a1;
}
