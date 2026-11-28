/*
 * XREFs of ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18010F818
 * Callers:
 *     _CLanguageLogicSingleton::EnumerateInstalledLanguages_::_1_::dtor$0 @ 0x180110BA4 (_CLanguageLogicSingleton--EnumerateInstalledLanguages_--_1_--dtor$0.c)
 *     _CLanguageLogicSingleton::RemoveLanguageProfile_::_1_::dtor$1 @ 0x1801126E3 (_CLanguageLogicSingleton--RemoveLanguageProfile_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801100A0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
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
