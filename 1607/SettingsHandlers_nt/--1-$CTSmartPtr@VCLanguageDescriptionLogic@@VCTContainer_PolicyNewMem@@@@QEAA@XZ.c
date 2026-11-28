/*
 * XREFs of ??1?$CTSmartPtr@VCLanguageDescriptionLogic@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1801277DC
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$1 @ 0x18001664C (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$1.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$17 @ 0x180016760 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$17.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$18 @ 0x18001676C (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$18.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTSmartPtr<CLanguageDescriptionLogic,CTContainer_PolicyNewMem>::~CTSmartPtr<CLanguageDescriptionLogic,CTContainer_PolicyNewMem>(
        __int64 a1)
{
  return CTSmartObj<CLanguageDescriptionLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
