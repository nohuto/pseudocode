/*
 * XREFs of ?Release@CFolderItem@@UEAAKXZ @ 0x180505590
 * Callers:
 *     ?Release@CFolderItem@@W7EAAKXZ @ 0x1801C0DA0 (-Release@CFolderItem@@W7EAAKXZ.c)
 *     ?Release@CFolderItem@@WBA@EAAKXZ @ 0x1801C0DB0 (-Release@CFolderItem@@WBA@EAAKXZ.c)
 *     ?Release@CFolderItem@@WCA@EAAKXZ @ 0x1801C0DC0 (-Release@CFolderItem@@WCA@EAAKXZ.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180504AC0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z @ 0x1805057CC (-_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z.c)
 *     CFolderItem_CreateInstance @ 0x180506290 (CFolderItem_CreateInstance.c)
 * Callees:
 *     ??_ECFolderItem@@EEAAPEAXI@Z @ 0x180504808 (--_ECFolderItem@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItem::Release(CFolderItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CFolderItem::`vector deleting destructor'(this, 1);
  return v1;
}
