/*
 * XREFs of ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x180533EAC
 * Callers:
 *     ?Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180534098 (-Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x18013A4A0 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 */

__int64 __fastcall GetItemFolder(struct CFolder *a1, const struct _ITEMIDLIST_RELATIVE *a2, struct CFolder **a3)
{
  int v6; // ebx
  ITEMIDLIST *v7; // rbp
  const struct _ITEMIDLIST_RELATIVE *v8; // rax
  const struct _ITEMIDLIST_RELATIVE *v9; // rdi
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp+10h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 0;
  if ( ILFindLastID((LPCITEMIDLIST)a2) == (LPITEMIDLIST)a2 )
  {
    *a3 = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 24);
  }
  else
  {
    v6 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( v6 < 0 )
    {
LABEL_10:
      *a3 = 0LL;
      return (unsigned int)v6;
    }
    v7 = pidl;
    pidl1 = 0LL;
    ILRemoveLastID(pidl);
    v6 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a1 + 16), (struct _ITEMIDLIST_RELATIVE **)&pidl1);
    if ( v6 >= 0 )
    {
      v8 = (const struct _ITEMIDLIST_RELATIVE *)ILCombine(pidl1, v7);
      v9 = v8;
      if ( v8 )
      {
        v6 = CFolder_Create2(0LL, v8, 0LL, a3);
        CoTaskMemFree(v9);
      }
      CoTaskMemFree((LPVOID)pidl1);
    }
    CoTaskMemFree(v7);
  }
  if ( v6 < 0 )
    goto LABEL_10;
  return (unsigned int)v6;
}
