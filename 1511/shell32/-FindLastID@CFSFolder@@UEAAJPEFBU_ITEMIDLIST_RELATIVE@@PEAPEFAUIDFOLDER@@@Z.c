/*
 * XREFs of ?FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z @ 0x18041F340
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 */

__int64 __fastcall CFSFolder::FindLastID(CFSFolder *this, const ITEMIDLIST *a2, struct IDFOLDER **a3)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v5; // rcx
  struct IDFOLDER *v6; // rax

  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v6 = (struct IDFOLDER *)CFSFolder::_IsValidID(v5, ID);
  *a3 = v6;
  return v6 == 0LL ? 0x80004005 : 0;
}
