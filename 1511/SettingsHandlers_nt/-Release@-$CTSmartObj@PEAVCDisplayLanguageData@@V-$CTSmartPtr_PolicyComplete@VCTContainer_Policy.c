/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCDisplayLanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18011AAF8
 * Callers:
 *     _CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor$2 @ 0x18011F386 (_CLanguageLogicSingleton--UpdatePrimaryLanguageProfile_--_1_--dtor$2.c)
 *     ??1?$CAutoMemPtr@VCDisplayLanguageData@@@@QEAA@XZ @ 0x18014787C (--1-$CAutoMemPtr@VCDisplayLanguageData@@@@QEAA@XZ.c)
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x1801479A4 (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x180147BE0 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x18011B7F4 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
 */

CDisplayLanguageData *__fastcall CTSmartObj<CDisplayLanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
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
