/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCDisplayLanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801277B8
 * Callers:
 *     _CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor$2 @ 0x18012C116 (_CLanguageLogicSingleton--UpdatePrimaryLanguageProfile_--_1_--dtor$2.c)
 *     ??1?$CAutoMemPtr@VCDisplayLanguageData@@@@QEAA@XZ @ 0x18016E26C (--1-$CAutoMemPtr@VCDisplayLanguageData@@@@QEAA@XZ.c)
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x18016E394 (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18016E5D0 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GCDisplayLanguageData@@QEAAPEAXI@Z @ 0x1801284A4 (--_GCDisplayLanguageData@@QEAAPEAXI@Z.c)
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
