/*
 * XREFs of _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$8 @ 0x18012C4DA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SpellCheckerOptionItem *__fastcall CTextServicesData::_BuildSpellingOptions_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return CTSmartObj<SpellCheckerOptionItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SpellCheckerOptionItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
           (SpellCheckerOptionItem **)(a2 + 64),
           a2);
}
