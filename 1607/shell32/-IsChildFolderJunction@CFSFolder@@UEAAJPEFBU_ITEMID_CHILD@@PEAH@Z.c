/*
 * XREFs of ?IsChildFolderJunction@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFSFolder::IsChildFolderJunction(CFSFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  unsigned int v3; // ebx
  const struct IDFOLDER *v5; // rax

  v3 = 0;
  *a3 = 0;
  v5 = CFSFolder::_IsValidID(this, a2, (const struct _HIDDENITEMID *)a3);
  if ( v5 )
    *a3 = *((unsigned __int8 *)v5 + 2) >> 7;
  else
    return (unsigned int)-2147024809;
  return v3;
}
