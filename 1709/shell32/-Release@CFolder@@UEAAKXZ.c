/*
 * XREFs of ?Release@CFolder@@UEAAKXZ @ 0x18048F1C0
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180026834 (--1CShellFolderView@@EEAA@XZ.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x1800FCCDC (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ?Release@CFolder@@W7EAAKXZ @ 0x18011E7C0 (-Release@CFolder@@W7EAAKXZ.c)
 *     ?Release@CFolder@@WBA@EAAKXZ @ 0x18011E7D0 (-Release@CFolder@@WBA@EAAKXZ.c)
 *     ?Release@CFolder@@WCA@EAAKXZ @ 0x18011E7E0 (-Release@CFolder@@WCA@EAAKXZ.c)
 *     ?Release@CFolder@@WFA@EAAKXZ @ 0x18011E7F0 (-Release@CFolder@@WFA@EAAKXZ.c)
 *     ??_ECFolderItem@@EEAAPEAXI@Z @ 0x18048A7E4 (--_ECFolderItem@@EEAAPEAXI@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18048AB24 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18048C13C (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18048E528 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x18048FBD0 (--1CFolderItems@@MEAA@XZ.c)
 * Callees:
 *     ??_ECFolder@@EEAAPEAXI@Z @ 0x18048E4F8 (--_ECFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolder::Release(CFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
    CFolder::`vector deleting destructor'(this, 1);
  return v1;
}
