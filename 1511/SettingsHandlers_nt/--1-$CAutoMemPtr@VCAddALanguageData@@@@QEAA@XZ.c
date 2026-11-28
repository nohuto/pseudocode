/*
 * XREFs of ??1?$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ @ 0x18011AAEC
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$3 @ 0x18000A2F7 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CAddALanguageData>::~CAutoMemPtr<CAddALanguageData>(__int64 a1)
{
  return CTSmartObj<CAddALanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
