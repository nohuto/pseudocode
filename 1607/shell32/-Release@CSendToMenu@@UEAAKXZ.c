/*
 * XREFs of ?Release@CSendToMenu@@UEAAKXZ @ 0x18018F030
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x18018EC30 (CSendToMenu_CreateInstance.c)
 *     ?Release@CSendToMenu@@WBA@EAAKXZ @ 0x1801BF9C0 (-Release@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WBI@EAAKXZ @ 0x1801BF9D0 (-Release@CSendToMenu@@WBI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCA@EAAKXZ @ 0x1801BF9E0 (-Release@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCI@EAAKXZ @ 0x1801BF9F0 (-Release@CSendToMenu@@WCI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WDA@EAAKXZ @ 0x1801BFA00 (-Release@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x1804B2634 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x1804B2E94 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 * Callees:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x18018EF60 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSendToMenu::Release(CSendToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CSendToMenu::`vector deleting destructor'(this, 1);
  return v1;
}
