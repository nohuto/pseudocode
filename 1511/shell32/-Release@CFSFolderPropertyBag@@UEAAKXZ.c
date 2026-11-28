/*
 * XREFs of ?Release@CFSFolderPropertyBag@@UEAAKXZ @ 0x180422F30
 * Callers:
 *     ?_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18021B2F0 (-_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECFSFolderPropertyBag@@EEAAPEAXI@Z @ 0x18041E570 (--_ECFSFolderPropertyBag@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSFolderPropertyBag::Release(CFSFolderPropertyBag *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFSFolderPropertyBag::`vector deleting destructor'(this, 1);
  return v1;
}
