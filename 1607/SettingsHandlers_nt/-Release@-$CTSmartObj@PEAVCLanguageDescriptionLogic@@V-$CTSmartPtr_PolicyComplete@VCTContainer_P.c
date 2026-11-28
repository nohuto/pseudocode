/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCLanguageDescriptionLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18012B48C
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x180016550 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CTSmartPtr@VCLanguageDescriptionLogic@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1801277DC (--1-$CTSmartPtr@VCLanguageDescriptionLogic@@VCTContainer_PolicyNewMem@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x18012AD50 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x1801284CC (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 */

CLanguageDescriptionLogic *__fastcall CTSmartObj<CLanguageDescriptionLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CLanguageDescriptionLogic **a1)
{
  CLanguageDescriptionLogic *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CLanguageDescriptionLogic::`scalar deleting destructor'(result);
  return result;
}
