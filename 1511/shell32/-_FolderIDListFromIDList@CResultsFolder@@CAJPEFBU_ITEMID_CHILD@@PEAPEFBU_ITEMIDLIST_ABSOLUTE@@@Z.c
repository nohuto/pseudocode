/*
 * XREFs of ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803856AC
 * Callers:
 *     ?GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180383C10 (-GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180384A50 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 */

__int64 __fastcall CResultsFolder::_FolderIDListFromIDList(
        const ITEMIDLIST *a1,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = ILFindHiddenIDOn(a1, -1091633138, 1);
  if ( v4 )
  {
    *a2 = (const struct _ITEMIDLIST_ABSOLUTE *)(v4 + 10);
    return 0;
  }
  return v3;
}
