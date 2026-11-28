/*
 * XREFs of ??1?$CAutoMemPtr@VCDisplayLanguageData@@@@QEAA@XZ @ 0x180167378
 * Callers:
 *     _CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor$0 @ 0x180112AE0 (_CLanguageLogicSingleton--UpdatePrimaryLanguageProfile_--_1_--dtor$0.c)
 *     _CLanguageDescriptionLogic::_CLanguageDescriptionLogic_::_1_::dtor$0 @ 0x180167447 (_CLanguageDescriptionLogic--_CLanguageDescriptionLogic_--_1_--dtor$0.c)
 * Callees:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x18016747C (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 */

CDisplayLanguageData *__fastcall CAutoMemPtr<CDisplayLanguageData>::~CAutoMemPtr<CDisplayLanguageData>(
        CDisplayLanguageData **a1,
        unsigned int a2)
{
  CDisplayLanguageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDisplayLanguageData *)CDisplayLanguageData::`scalar deleting destructor'(result, a2);
  return result;
}
