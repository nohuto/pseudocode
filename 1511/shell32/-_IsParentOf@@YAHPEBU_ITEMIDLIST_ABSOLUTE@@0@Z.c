/*
 * XREFs of ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180516E6C
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1805167E8 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     ?_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013630C (-_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILRootedFindIDList @ 0x1804F79D8 (ILRootedFindIDList.c)
 */

__int64 __fastcall _IsParentOf(LPCITEMIDLIST pidl1, const ITEMIDLIST *a2)
{
  unsigned int v4; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rcx
  const ITEMIDLIST *IDList; // rax
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rbx

  v4 = ILIsParent(pidl1, a2, 0);
  if ( !v4 )
  {
    if ( _IsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      IDList = ILRootedFindIDList(v5);
      if ( IDList )
      {
        v7 = ILClone(IDList);
        v8 = (ITEMIDLIST *)v7;
        if ( v7 )
        {
          v4 = ILIsParent(pidl1, v7, 0);
          CoTaskMemFree(v8);
        }
      }
    }
  }
  return v4;
}
