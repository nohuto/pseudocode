/*
 * XREFs of ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804FA9B0
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804FA3F8 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801451CC (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILRootedFindIDList@@YAPEFBU_ITEMIDLIST_ABSOLUTE@@PEFBU1@@Z @ 0x1804F9E98 (-ILRootedFindIDList@@YAPEFBU_ITEMIDLIST_ABSOLUTE@@PEFBU1@@Z.c)
 */

__int64 __fastcall _IsParentOf(LPCITEMIDLIST pidl1, const ITEMIDLIST *a2)
{
  unsigned int v4; // edi
  int v5; // eax
  const ITEMIDLIST *IDList; // rax
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rbx

  v4 = ILIsParent(pidl1, a2, 0);
  if ( !v4 )
  {
    LOBYTE(v5) = ILIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2);
    if ( v5 )
    {
      IDList = ILRootedFindIDList((const struct _ITEMIDLIST_ABSOLUTE *)a2);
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
