/*
 * XREFs of ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804C3060
 * Callers:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1804C3A30 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDesktopIconPropSheetPage@@EEAA@XZ @ 0x1804C3044 (--1CDesktopIconPropSheetPage@@EEAA@XZ.c)
 */

CPropertyValue **__fastcall CDesktopIconPropSheetPage::`vector deleting destructor'(CPropertyValue **this, char a2)
{
  CDesktopIconPropSheetPage::~CDesktopIconPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
