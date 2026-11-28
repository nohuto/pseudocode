/*
 * XREFs of SHCreateFilteredIDList @ 0x1804F3CC8
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180287E1C (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     SHSetPropertyFilter @ 0x1804F3DEC (SHSetPropertyFilter.c)
 *     AppendFolderFiltersToIDList @ 0x1804F7120 (AppendFolderFiltersToIDList.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002B8A4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateFilteredIDList(
        IShellFolder *psf,
        __int64 a2,
        __int64 a3,
        int a4,
        struct _ITEMIDLIST_ABSOLUTE **pidl)
{
  struct _ITEMIDLIST_ABSOLUTE **v5; // r15
  __int64 v7; // rsi
  int v9; // ebx
  ITEMIDLIST *v10; // rcx
  __int64 v11; // rdi
  HRESULT v12; // eax
  int v13; // eax
  int v14; // eax
  void *ppv; // [rsp+60h] [rbp+30h] BYREF

  v5 = pidl;
  v7 = a4;
  *pidl = 0LL;
  v9 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &ppv);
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
          SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
          v12 = SHBindToObject(psf, (LPCITEMIDLIST)pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
          v10 = (ITEMIDLIST *)pidl;
          v9 = v12;
        }
        if ( v9 >= 0 )
        {
          CoTaskMemFree(v10);
          v13 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 160LL))(
                  ppv,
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
        v14 = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, (const struct _ITEMIDLIST_RELATIVE *)v10, v5);
        v10 = (ITEMIDLIST *)pidl;
        v9 = v14;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    CoTaskMemFree(v10);
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
