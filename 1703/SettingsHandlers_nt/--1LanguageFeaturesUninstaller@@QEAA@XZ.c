/*
 * XREFs of ??1LanguageFeaturesUninstaller@@QEAA@XZ @ 0x18010FA18
 * Callers:
 *     _wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389____::_1_::dtor$1 @ 0x18010C4C3 (_wil--ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389____--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x1801165A8 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall LanguageFeaturesUninstaller::~LanguageFeaturesUninstaller(LanguageFeaturesUninstaller *this)
{
  std::vector<CbsLanguageFeature>::_Tidy((char *)this + 24);
  std::vector<std::wstring const>::_Tidy((__int64)this);
}
