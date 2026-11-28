/*
 * XREFs of ILRootedFindIDList @ 0x1804F79D8
 * Callers:
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180516E6C (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x18006C4AC (IDListContainerIsConsistent.c)
 *     ?_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013630C (-_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

const ITEMIDLIST *__fastcall ILRootedFindIDList(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  char *v1; // rbx
  const struct _IDREGITEM *v2; // rax
  unsigned __int16 *v3; // rcx

  v1 = 0LL;
  v2 = _IsRooted(a1);
  if ( v2 )
  {
    v1 = (char *)v2 + 20;
    if ( v2 == (const struct _IDREGITEM *)-20LL )
    {
      return &c_idlDesktop;
    }
    else if ( !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v2 + 20), *v3 - 20) )
    {
      return 0LL;
    }
  }
  return (const ITEMIDLIST *)v1;
}
