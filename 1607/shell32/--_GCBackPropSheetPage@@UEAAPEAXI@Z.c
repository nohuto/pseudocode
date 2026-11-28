/*
 * XREFs of ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x1804CD8D0
 * Callers:
 *     ??_ECBackPropSheetPage@@WBA@EAAPEAXI@Z @ 0x1801C0270 (--_ECBackPropSheetPage@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x1804CE260 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBackPropSheetPage@@UEAA@XZ @ 0x1804CD804 (--1CBackPropSheetPage@@UEAA@XZ.c)
 */

CBackPropSheetPage *__fastcall CBackPropSheetPage::`scalar deleting destructor'(CBackPropSheetPage *this, char a2)
{
  CBackPropSheetPage::~CBackPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
