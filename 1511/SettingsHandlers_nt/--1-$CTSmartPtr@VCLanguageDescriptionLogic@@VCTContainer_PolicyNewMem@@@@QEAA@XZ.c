/*
 * XREFs of ??1?$CTSmartPtr@VCLanguageDescriptionLogic@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x18011AB40
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$1 @ 0x18000A2D1 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$1.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$15 @ 0x18000A3BF (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$15.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$16 @ 0x18000A3CB (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTSmartPtr<CLanguageDescriptionLogic,CTContainer_PolicyNewMem>::~CTSmartPtr<CLanguageDescriptionLogic,CTContainer_PolicyNewMem>(
        __int64 a1)
{
  return CTSmartObj<CLanguageDescriptionLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
