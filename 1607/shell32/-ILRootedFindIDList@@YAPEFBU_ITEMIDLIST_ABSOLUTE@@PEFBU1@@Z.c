/*
 * XREFs of ?ILRootedFindIDList@@YAPEFBU_ITEMIDLIST_ABSOLUTE@@PEFBU1@@Z @ 0x1804F9E98
 * Callers:
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804FA9B0 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 */

const ITEMIDLIST *__fastcall ILRootedFindIDList(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  char *v1; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rax

  v1 = 0LL;
  if ( !a1 || *(_WORD *)a1 <= 0x14u || (v2 = a1, *((_BYTE *)a1 + 2) != 30) )
    v2 = 0LL;
  if ( v2 )
  {
    v1 = (char *)v2 + 20;
    if ( v2 == (const struct _ITEMIDLIST_ABSOLUTE *)-20LL )
    {
      return &c_idlDesktop;
    }
    else if ( !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v2 + 20), *(unsigned __int16 *)a1 - 20) )
    {
      return 0LL;
    }
  }
  return (const ITEMIDLIST *)v1;
}
