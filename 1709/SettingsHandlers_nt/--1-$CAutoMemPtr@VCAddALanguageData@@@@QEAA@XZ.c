/*
 * XREFs of ??1?$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ @ 0x180121A68
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$3 @ 0x180014619 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$3.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800BA114 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

CAddALanguageData *__fastcall CAutoMemPtr<CAddALanguageData>::~CAutoMemPtr<CAddALanguageData>(CAddALanguageData **a1)
{
  CAddALanguageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CAddALanguageData::`scalar deleting destructor'(result);
  return result;
}
