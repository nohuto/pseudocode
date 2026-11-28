/*
 * XREFs of ??1CDesktopIconPropSheetPage@@EEAA@XZ @ 0x1804C3044
 * Callers:
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804C3060 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopIconPropSheetPage::~CDesktopIconPropSheetPage(CPropertyValue **this)
{
  *this = (CPropertyValue *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
}
