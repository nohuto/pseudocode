/*
 * XREFs of SHCreateFilteredIDList @ 0x1805025F4
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802B2048 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     AppendFolderFiltersToIDList @ 0x1804FFCD0 (AppendFolderFiltersToIDList.c)
 *     SHSetPropertyFilter @ 0x180502EE8 (SHSetPropertyFilter.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180112C2C (SHFullIDListFromFolderAndRelativeItem.c)
 */

__int64 __fastcall SHCreateFilteredIDList(
        IShellFolder *psf,
        __int64 a2,
        __int64 a3,
        int a4,
        struct _ITEMIDLIST_ABSOLUTE **pidl)
{
  struct _ITEMIDLIST_ABSOLUTE **v5; // r12
  __int64 v7; // rdi
  int v9; // ebx
  ITEMIDLIST *v10; // rcx
  __int64 v11; // rsi
  HRESULT v12; // eax
  int v13; // eax
  int v14; // eax
  IUnknown *SecuritySet; // [rsp+60h] [rbp+30h] BYREF

  v5 = pidl;
  v7 = a4;
  *pidl = 0LL;
  v9 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, IUnknown **))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &SecuritySet);
  if ( v9 >= 0 )
  {
    v10 = 0LL;
    pidl = 0LL;
    if ( (_DWORD)v7 )
    {
      v9 = 0;
      v11 = 0LL;
      do
      {
        if ( v11 >= v7 )
          break;
        if ( v10 )
        {
          SafeRelease<IShellFolder3>((__int64 *)&SecuritySet);
          v12 = SHBindToObject(
                  psf,
                  (LPCITEMIDLIST)pidl,
                  0LL,
                  &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                  (void **)&SecuritySet);
          v10 = (ITEMIDLIST *)pidl;
          v9 = v12;
        }
        if ( v9 >= 0 )
        {
          CoTaskMemFree(v10);
          v13 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))SecuritySet->lpVtbl[6].Release)(
                  SecuritySet,
                  *(_QWORD *)(a3 + 8 * v11),
                  2LL);
          v10 = (ITEMIDLIST *)pidl;
          v9 = v13;
        }
        ++v11;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
      {
        v14 = SHFullIDListFromFolderAndRelativeItem(SecuritySet, v10, v5);
        v10 = (ITEMIDLIST *)pidl;
        v9 = v14;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    CoTaskMemFree(v10);
    SafeRelease<IShellFolder3>((__int64 *)&SecuritySet);
  }
  return (unsigned int)v9;
}
