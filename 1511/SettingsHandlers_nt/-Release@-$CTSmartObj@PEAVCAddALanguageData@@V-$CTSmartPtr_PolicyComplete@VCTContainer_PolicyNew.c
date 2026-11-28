/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCAddALanguageData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18011E6F0
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x18000A204 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ @ 0x18011AAEC (--1-$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x18011DFB0 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x18011B7B8 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 */

CAddALanguageData *__fastcall CTSmartObj<CAddALanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CAddALanguageData **a1)
{
  CAddALanguageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CAddALanguageData::`scalar deleting destructor'(result);
  return result;
}
