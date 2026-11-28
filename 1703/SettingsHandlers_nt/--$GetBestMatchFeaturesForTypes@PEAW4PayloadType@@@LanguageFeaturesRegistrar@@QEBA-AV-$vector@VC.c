/*
 * XREFs of ??$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAW4PayloadType@@1@Z @ 0x180117EB4
 * Callers:
 *     ??$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4PayloadType@@1@Z @ 0x180118288 (--$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@Q.c)
 * Callees:
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x180119980 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<enum PayloadType *>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int64 a5)
{
  __int64 v6; // rax
  __int64 v8; // rbx
  _QWORD *v9; // r9
  unsigned __int64 v10; // rsi
  int v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]

  v13 = -2LL;
  v6 = a3;
  v8 = 0LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v12 = 1;
  v14 = a1;
  v9 = a2;
  v10 = (a5 - (unsigned __int64)a4 + 3) >> 2;
  if ( (unsigned __int64)a4 > a5 )
    v10 = 0LL;
  if ( v10 )
  {
    while ( 1 )
    {
      LanguageFeaturesRegistrar::AddBestMatchFeatureToList(a1, v6, *a4++, v9, v12, v13);
      if ( ++v8 == v10 )
        break;
      v9 = a2;
      v6 = a3;
      a1 = v14;
    }
  }
  return a2;
}
