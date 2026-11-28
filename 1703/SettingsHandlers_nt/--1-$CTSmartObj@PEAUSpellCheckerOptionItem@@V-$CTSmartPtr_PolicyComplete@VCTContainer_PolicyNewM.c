/*
 * XREFs of ??1?$CTSmartObj@PEAUSpellCheckerOptionItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x180163FA8
 * Callers:
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$4 @ 0x1801644F9 (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$4.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$5 @ 0x180164505 (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$5.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$6 @ 0x180164511 (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$6.c)
 * Callees:
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x1801640B0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 */

SpellCheckerOptionItem *__fastcall CTSmartObj<SpellCheckerOptionItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SpellCheckerOptionItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
        SpellCheckerOptionItem **a1,
        unsigned int a2)
{
  SpellCheckerOptionItem *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (SpellCheckerOptionItem *)SpellCheckerOptionItem::`scalar deleting destructor'(result, a2);
  return result;
}
