/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x18000A0C8
 * Callers:
 *     WUUtil::_anonymous_namespace_::_dynamic_atexit_destructor_for__titleMatchRegex__ @ 0x180018BB0 (WUUtil--_anonymous_namespace_--_dynamic_atexit_destructor_for__titleMatchRegex__.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18011A438 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$4 @ 0x18011A68D (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$4.c)
 *     ?GetLangTagFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x1802324E0 (-GetLangTagFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@A.c)
 *     _WUUtil::GetLangTagFromTitle_::_1_::dtor$0 @ 0x1802325C4 (_WUUtil--GetLangTagFromTitle_--_1_--dtor$0.c)
 *     ?GetPackageTypeFromTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x18023269C (-GetPackageTypeFromTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _WUUtil::GetPackageTypeFromTitle_::_1_::dtor$0 @ 0x180232780 (_WUUtil--GetPackageTypeFromTitle_--_1_--dtor$0.c)
 *     ?InitRegexesCallback@?A0x307e4f83@WUUtil@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180232A00 (-InitRegexesCallback@-A0x307e4f83@WUUtil@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180123BF0 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy();
  std::locale::~locale((std::locale *)(a1 + 24));
}
