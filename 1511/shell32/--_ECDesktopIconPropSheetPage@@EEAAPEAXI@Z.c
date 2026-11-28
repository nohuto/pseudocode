/*
 * XREFs of ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804BEFC0
 * Callers:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1804BF9E0 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDesktopIconPropSheetPage@@EEAA@XZ @ 0x1804BEFA4 (--1CDesktopIconPropSheetPage@@EEAA@XZ.c)
 */

CRecycleBinManager **__fastcall CDesktopIconPropSheetPage::`vector deleting destructor'(
        CRecycleBinManager **this,
        char a2)
{
  CDesktopIconPropSheetPage::~CDesktopIconPropSheetPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
