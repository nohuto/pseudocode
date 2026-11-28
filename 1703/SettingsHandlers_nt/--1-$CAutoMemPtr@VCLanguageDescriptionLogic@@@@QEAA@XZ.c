/*
 * XREFs of ??1?$CAutoMemPtr@VCLanguageDescriptionLogic@@@@QEAA@XZ @ 0x18010F7F8
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$1 @ 0x18001A077 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x180110044 (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 */

CLanguageDescriptionLogic *__fastcall CAutoMemPtr<CLanguageDescriptionLogic>::~CAutoMemPtr<CLanguageDescriptionLogic>(
        CLanguageDescriptionLogic **a1,
        unsigned int a2)
{
  CLanguageDescriptionLogic *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CLanguageDescriptionLogic *)CLanguageDescriptionLogic::`scalar deleting destructor'(result, a2);
  return result;
}
