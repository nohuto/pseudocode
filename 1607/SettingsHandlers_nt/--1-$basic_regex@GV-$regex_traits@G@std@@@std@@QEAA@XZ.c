/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180017194
 * Callers:
 *     WUUtil::_anonymous_namespace_::_dynamic_atexit_destructor_for__titleMatchRegex__ @ 0x180047B50 (WUUtil--_anonymous_namespace_--_dynamic_atexit_destructor_for__titleMatchRegex__.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1801270F0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$3 @ 0x18012731B (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$3.c)
 *     ?GetLangTagFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x1802A4554 (-GetLangTagFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@A.c)
 *     _WUUtil::GetLangTagFromTitle_::_1_::dtor$0 @ 0x1802A4638 (_WUUtil--GetLangTagFromTitle_--_1_--dtor$0.c)
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x1802A4710 (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _WUUtil::GetPackageTypeFromTitle_::_1_::dtor$0 @ 0x1802A47F4 (_WUUtil--GetPackageTypeFromTitle_--_1_--dtor$0.c)
 *     WUUtil::_anonymous_namespace_::InitRegexesCallback @ 0x1802A4A30 (WUUtil--_anonymous_namespace_--InitRegexesCallback.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801307F8 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy();
  std::locale::~locale((std::locale *)(a1 + 24));
}
