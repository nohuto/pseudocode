/*
 * XREFs of ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x180124BF8
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18011E8BC (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$FindClosestLanguage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18011E47C (--$FindClosestLanguage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180123844 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?IsSelfOwned@CbsFeature@@QEBA_NXZ @ 0x180123CC4 (-IsSelfOwned@CbsFeature@@QEBA_NXZ.c)
 */

bool __fastcall LanguageFeaturesUninstaller::ShouldUninstallFeature(
        LanguageFeaturesUninstaller *this,
        const struct CbsLanguageFeature *a2)
{
  unsigned __int16 **v4; // rdx
  bool v5; // bl
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v8[4]; // [rsp+38h] [rbp-30h] BYREF

  std::wstring::wstring(v8);
  v4 = v8;
  if ( v8[3] >= (unsigned __int16 *)8 )
    v4 = (unsigned __int16 **)v8[0];
  v5 = (unsigned int)GetLanguagesClosenessScore((const WCHAR *)L"zxx", (const WCHAR *)v4) == 100;
  std::wstring::_Tidy((void **)v8, 1, 0LL);
  if ( v5 || !CbsFeature::IsSelfOwned(a2) )
    return 0;
  std::wstring::wstring(v8);
  FindClosestLanguage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
    &v7,
    *(_QWORD *)this,
    *((_QWORD *)this + 1),
    (const unsigned __int16 *)v8);
  std::wstring::_Tidy((void **)v8, 1, 0LL);
  return v7 == *((_QWORD *)this + 1);
}
