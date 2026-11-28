/*
 * XREFs of ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180117570
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18010C53C (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 *     _lambda_03ec4764861612a9a228959725ce142b_::operator() @ 0x1801197B4 (_lambda_03ec4764861612a9a228959725ce142b_--operator().c)
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x180119980 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18010F26C (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180116458 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
CbsLanguageFeature *__fastcall std::vector<CbsLanguageFeature>::push_back(
        __int64 *a1,
        const struct CbsLanguageFeature *a2)
{
  unsigned __int64 v4; // rcx
  CbsLanguageFeature *result; // rax
  __int64 v6; // rdi
  CbsLanguageFeature *v7; // rcx
  CbsLanguageFeature *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (CbsLanguageFeature *)std::vector<CbsLanguageFeature>::_Reserve(a1);
    v8 = (CbsLanguageFeature *)a1[1];
    if ( v8 )
      result = CbsLanguageFeature::CbsLanguageFeature(v8, a2);
  }
  else
  {
    result = (CbsLanguageFeature *)((unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1)
                                                                         * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
    v6 = ((__int64)a2 - *a1) / 48;
    if ( v4 == a1[2] )
      result = (CbsLanguageFeature *)std::vector<CbsLanguageFeature>::_Reserve(a1);
    v7 = (CbsLanguageFeature *)a1[1];
    if ( v7 )
      result = CbsLanguageFeature::CbsLanguageFeature(v7, (const struct CbsLanguageFeature *)(*a1 + 48 * v6));
  }
  a1[1] += 48LL;
  return result;
}
