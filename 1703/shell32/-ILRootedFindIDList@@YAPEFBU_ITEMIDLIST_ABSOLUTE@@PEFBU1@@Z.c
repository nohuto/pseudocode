/*
 * XREFs of ?ILRootedFindIDList@@YAPEFBU_ITEMIDLIST_ABSOLUTE@@PEFBU1@@Z @ 0x18047CB44
 * Callers:
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18047D62C (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x1800B8834 (IDListContainerIsConsistent.c)
 */

const ITEMIDLIST *__fastcall ILRootedFindIDList(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  const ITEMIDLIST *result; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rdx

  result = 0LL;
  if ( !a1 || *(_WORD *)a1 <= 0x14u || (v2 = a1, *((_BYTE *)a1 + 2) != 30) )
    v2 = 0LL;
  if ( v2 )
  {
    if ( v2 == (const struct _ITEMIDLIST_ABSOLUTE *)-20LL )
      return &c_idlDesktop;
    else
      return (const ITEMIDLIST *)(((unsigned __int64)v2 + 20) & -(__int64)IDListContainerIsConsistent(
                                                                            (LPCITEMIDLIST)((char *)v2 + 20),
                                                                            *(unsigned __int16 *)a1 - 20));
  }
  return result;
}
