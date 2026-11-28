/*
 * XREFs of ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x1801277E8
 * Callers:
 *     _CLanguageLogicSingleton::EnumerateInstalledLanguages_::_1_::dtor$2 @ 0x1801295E0 (_CLanguageLogicSingleton--EnumerateInstalledLanguages_--_1_--dtor$2.c)
 *     _CLanguageLogicSingleton::RemoveLanguageProfile_::_1_::dtor$3 @ 0x18012B986 (_CLanguageLogicSingleton--RemoveLanguageProfile_--_1_--dtor$3.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180128538 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 */

CLanguagesHubData *__fastcall CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(
        CLanguagesHubData **a1,
        unsigned int a2)
{
  CLanguagesHubData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CLanguagesHubData *)CLanguagesHubData::`scalar deleting destructor'(result, a2);
  return result;
}
