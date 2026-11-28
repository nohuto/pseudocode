/*
 * XREFs of ??1CDesktopIconPropSheetPage@@EEAA@XZ @ 0x1804BEFA4
 * Callers:
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804BEFC0 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopIconPropSheetPage::~CDesktopIconPropSheetPage(CRecycleBinManager **this)
{
  *this = (CRecycleBinManager *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
}
