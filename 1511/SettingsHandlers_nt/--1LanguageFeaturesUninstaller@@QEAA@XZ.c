/*
 * XREFs of ??1LanguageFeaturesUninstaller@@QEAA@XZ @ 0x18011AD98
 * Callers:
 *     __lambda_9922bee118535ec71bdc31d77a25f377_::operator()_::_1_::dtor$1 @ 0x18011B3FF (__lambda_9922bee118535ec71bdc31d77a25f377_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180123C24 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall LanguageFeaturesUninstaller::~LanguageFeaturesUninstaller(LanguageFeaturesUninstaller *this)
{
  std::vector<CbsLanguageFeature>::_Tidy((char *)this + 24);
  std::vector<std::wstring const>::_Tidy(this);
}
