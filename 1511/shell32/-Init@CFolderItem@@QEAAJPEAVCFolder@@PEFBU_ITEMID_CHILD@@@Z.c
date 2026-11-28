/*
 * XREFs of ?Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180534098
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1805339B0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x180533EAC (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CFolderItem::Init(CFolderItem *this, struct CFolder *a2, const struct _ITEMID_CHILD *a3)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 26) )
    return 2147549183LL;
  result = GetItemFolder(a2, a3, (struct CFolder **)this + 11);
  if ( (int)result >= 0 )
  {
    result = SHILCloneFirst((const ITEMIDLIST *)a3, (LPITEMIDLIST *)this + 12);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 26) = 1;
  }
  return result;
}
