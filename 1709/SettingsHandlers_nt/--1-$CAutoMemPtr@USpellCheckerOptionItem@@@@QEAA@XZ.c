/*
 * XREFs of ??1?$CAutoMemPtr@USpellCheckerOptionItem@@@@QEAA@XZ @ 0x18013B8EC
 * Callers:
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$4 @ 0x18013BD8F (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$4.c)
 * Callees:
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18013B990 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 */

SpellCheckerOptionItem *__fastcall CAutoMemPtr<SpellCheckerOptionItem>::~CAutoMemPtr<SpellCheckerOptionItem>(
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
