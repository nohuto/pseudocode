/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180013958
 * Callers:
 *     WUUtil::_anonymous_namespace_::_dynamic_atexit_destructor_for__titleMatchRegex__ @ 0x180046070 (WUUtil--_anonymous_namespace_--_dynamic_atexit_destructor_for__titleMatchRegex__.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$3 @ 0x1801216EE (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$3.c)
 *     _WUUtil::GetLangTagFromTitle_::_1_::dtor$0 @ 0x18022B436 (_WUUtil--GetLangTagFromTitle_--_1_--dtor$0.c)
 *     _WUUtil::GetPackageTypeFromTitle_::_1_::dtor$0 @ 0x18022B5BA (_WUUtil--GetPackageTypeFromTitle_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180128E6C (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy();
  std::locale::~locale((std::locale *)(a1 + 24));
}
