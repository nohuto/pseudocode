/*
 * XREFs of ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x1802D4430
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x18033B874 (--1CFilePropSheetPage@@MEAA@XZ.c)
 */

CFilePropSheetPage *__fastcall CFilePropSheetPage::`vector deleting destructor'(CFilePropSheetPage *this, char a2)
{
  CFilePropSheetPage::~CFilePropSheetPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
