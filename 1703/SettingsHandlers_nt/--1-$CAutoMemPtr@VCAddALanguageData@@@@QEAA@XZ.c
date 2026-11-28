/*
 * XREFs of ??1?$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ @ 0x18010F7AC
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$3 @ 0x18001A09D (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$3.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x180110010 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

CAddALanguageData *__fastcall CAutoMemPtr<CAddALanguageData>::~CAutoMemPtr<CAddALanguageData>(
        CAddALanguageData **a1,
        unsigned int a2)
{
  CAddALanguageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CAddALanguageData *)CAddALanguageData::`scalar deleting destructor'(result, a2);
  return result;
}
