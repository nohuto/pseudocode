/*
 * XREFs of AppendFolderFiltersToIDList @ 0x180479C04
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x180479CC4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1800B7354 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1800B7404 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHCreateFilteredIDList @ 0x180475398 (SHCreateFilteredIDList.c)
 */

__int64 __fastcall AppendFolderFiltersToIDList(const ITEMIDLIST *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  const ITEMIDLIST *ID; // rax
  int v6; // ebx
  __int64 v7; // rdx
  struct IFilterCondition **v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  ID = ILFindLastID(a1);
  v6 = SHGetFiltersFromIDList(ID, &v9, &v10);
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      v6 = SHBindToObject(0LL, a2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
      if ( v6 >= 0 )
      {
        v6 = SHCreateFilteredIDList(psf, v7, (__int64)v9, v10, a3);
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
    }
    else
    {
      v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a2, (struct _ITEMIDLIST_RELATIVE **)a3);
    }
    FreeFilterArray(v9, v10);
  }
  return (unsigned int)v6;
}
