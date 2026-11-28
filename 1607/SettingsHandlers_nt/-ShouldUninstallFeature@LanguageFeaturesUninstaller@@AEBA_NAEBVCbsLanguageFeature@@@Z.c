/*
 * XREFs of ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x18012BB7C
 * Callers:
 *     ??$copy_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@2@V_lambda_631e843a678c02d304ebf5147d330fad_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_631e843a678c02d304ebf5147d330fad_@@@Z @ 0x180126284 (--$copy_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$FindClosestLanguage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180123F0C (--$FindClosestLanguage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x18012A094 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?IsSelfOwned@CbsFeature@@QEBA_NXZ @ 0x18012A920 (-IsSelfOwned@CbsFeature@@QEBA_NXZ.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012AA28 (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 */

bool __fastcall LanguageFeaturesUninstaller::ShouldUninstallFeature(
        LanguageFeaturesUninstaller *this,
        const struct CbsLanguageFeature *a2)
{
  __int64 v4; // rax
  bool v5; // bl
  const unsigned __int16 *v7; // rax
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-30h] BYREF

  v4 = CbsLanguageFeature::Language((__int64)a2, (__int64)v9);
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  v5 = (unsigned int)GetLanguagesClosenessScore((const WCHAR *)L"zxx", (const WCHAR *)v4) == 100;
  std::wstring::_Tidy(v9, 1, 0LL);
  if ( v5 || !CbsFeature::IsSelfOwned(a2) )
    return 0;
  v7 = (const unsigned __int16 *)CbsLanguageFeature::Language((__int64)a2, (__int64)v9);
  FindClosestLanguage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
    &v8,
    *(_QWORD *)this,
    *((_QWORD *)this + 1),
    v7);
  std::wstring::_Tidy(v9, 1, 0LL);
  return v8 == *((_QWORD *)this + 1);
}
