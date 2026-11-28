/*
 * XREFs of ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x180121AF4
 * Callers:
 *     _CLanguageLogicSingleton::EnumerateInstalledLanguages_::_1_::dtor$0 @ 0x1801230D3 (_CLanguageLogicSingleton--EnumerateInstalledLanguages_--_1_--dtor$0.c)
 *     _CLanguageLogicSingleton::RemoveLanguageProfile_::_1_::dtor$1 @ 0x180124AA3 (_CLanguageLogicSingleton--RemoveLanguageProfile_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1800BA20C (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

CLanguagesHubData *__fastcall CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(CLanguagesHubData **a1)
{
  CLanguagesHubData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CLanguagesHubData::`scalar deleting destructor'(result);
  return result;
}
