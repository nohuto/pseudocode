/*
 * XREFs of ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x18011280C
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18010C53C (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$FindClosestLanguage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18010C108 (--$FindClosestLanguage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x180111354 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?IsSelfOwned@CbsFeature@@QEBA_NXZ @ 0x1801117F4 (-IsSelfOwned@CbsFeature@@QEBA_NXZ.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801118EC (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

bool __fastcall LanguageFeaturesUninstaller::ShouldUninstallFeature(
        LanguageFeaturesUninstaller *this,
        const struct CbsLanguageFeature *a2)
{
  const WCHAR *v4; // rax
  bool v5; // bl
  const unsigned __int16 *v7; // rax
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9[4]; // [rsp+38h] [rbp-30h] BYREF

  v4 = (const WCHAR *)CbsLanguageFeature::Language((__int64)a2, v9);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  v5 = (unsigned int)GetLanguagesClosenessScore((const WCHAR *)L"zxx", v4) == 100;
  std::wstring::_Tidy(v9, 1, 0LL);
  if ( v5 || !CbsFeature::IsSelfOwned(a2) )
    return 0;
  v7 = (const unsigned __int16 *)CbsLanguageFeature::Language((__int64)a2, v9);
  FindClosestLanguage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
    &v8,
    *(_QWORD *)this,
    *((_QWORD *)this + 1),
    v7);
  std::wstring::_Tidy(v9, 1, 0LL);
  return v8 == *((_QWORD *)this + 1);
}
