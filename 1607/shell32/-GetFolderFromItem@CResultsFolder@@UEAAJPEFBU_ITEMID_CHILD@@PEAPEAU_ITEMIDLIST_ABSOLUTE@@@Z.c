/*
 * XREFs of ?GetFolderFromItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E0120
 * Callers:
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z @ 0x1803E0C48 (-OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E1C24 (-_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolder::GetFolderFromItem(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 result; // rax
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = CResultsFolder::_FolderIDListFromIDList(a2, &Src);
  if ( (int)result >= 0 )
    return SHILClone(Src, a3);
  return result;
}
