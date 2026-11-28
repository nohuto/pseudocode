/*
 * XREFs of _CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor$2 @ 0x18012C116
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CDisplayLanguageData *__fastcall CLanguageLogicSingleton::UpdatePrimaryLanguageProfile_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return CTSmartObj<CDisplayLanguageData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
           (CDisplayLanguageData **)(a2 + 112),
           a2);
}
