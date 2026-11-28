/*
 * XREFs of ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x18044FB10
 * Callers:
 *     ??_ECBackPropSheetPage@@WBA@EAAPEAXI@Z @ 0x18011D560 (--_ECBackPropSheetPage@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x180450460 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x18044FA50 (--1CBackPropSheetPage@@UEAA@XZ.c)
 */

CBackPropSheetPage *__fastcall CBackPropSheetPage::`scalar deleting destructor'(CBackPropSheetPage *this, char a2)
{
  CBackPropSheetPage::~CBackPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
