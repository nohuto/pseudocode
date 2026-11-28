/*
 * XREFs of ILCompareRelIDs @ 0x18010020C
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18016B710 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18033CD20 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18036C6A0 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180386B80 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x18038CFE0 (-CompareIDsImpl2@@YAJJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804F8F20 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805066F0 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F330 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ILCompareRelIDs(CNetFolder *this, char *Src, unsigned __int16 *a3, __int64 a4)
{
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // rdi
  const struct _ITEMIDLIST_RELATIVE *v9; // r14
  size_t v10; // r15
  unsigned int v11; // eax
  char *v12; // rsi
  int (*v13)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **); // rax
  int v14; // eax
  ULONG (__stdcall *AddRef)(IUnknown *); // rax
  unsigned __int64 v16; // rdx
  int v17; // eax
  size_t Size; // [rsp+30h] [rbp-68h] BYREF
  LPMALLOC ppMalloc; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  v5 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + *a3);
  v9 = (const struct _ITEMIDLIST_RELATIVE *)&Src[*(unsigned __int16 *)Src];
  if ( v9 && *(_WORD *)v9 )
  {
    if ( v5 && *(_WORD *)v5 )
    {
      v10 = *(unsigned __int16 *)Src;
      v11 = *(unsigned __int16 *)Src + 2;
      if ( v11 >= (unsigned int)v10 && (v12 = (char *)CoTaskMemAlloc(v11)) != 0LL )
      {
        Size = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          Size = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v12);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v12, 0, Size);
        memcpy_0(v12, Src, v10);
        *(_WORD *)&v12[v10] = 0;
        v13 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)this + 40LL);
        if ( v13 == CFSFolder::BindToObject )
        {
          v14 = CFSFolder::BindToObject(
                  this,
                  (const struct _ITEMIDLIST_RELATIVE *)v12,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  (void **)&ppMalloc);
        }
        else if ( v13 == CNetFolder::BindToObject )
        {
          v14 = CNetFolder::BindToObject(
                  this,
                  (const struct _ITEMIDLIST_RELATIVE *)v12,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  (void **)&ppMalloc);
        }
        else
        {
          v14 = ((__int64 (__fastcall *)(CNetFolder *, char *, _QWORD, GUID *, LPMALLOC *))v13)(
                  this,
                  v12,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &ppMalloc);
        }
        v4 = v14;
        if ( v14 >= 0 )
        {
          if ( ((__int64 (__fastcall *)(LPMALLOC, GUID *, size_t *))ppMalloc->lpVtbl->QueryInterface)(
                 ppMalloc,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &Size) < 0 )
            a4 = 0LL;
          else
            (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
          AddRef = ppMalloc->lpVtbl[2].AddRef;
          v16 = a4 & 0xFFFFFFFFFFFF0000uLL;
          if ( (char *)AddRef == (char *)CFSFolder::CompareIDs )
            v17 = CFSFolder::CompareIDs((CFSFolder *)ppMalloc, v16, v9, v5);
          else
            v17 = ((__int64 (__fastcall *)(LPMALLOC, unsigned __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))AddRef)(
                    ppMalloc,
                    v16,
                    v9,
                    v5);
          v4 = v17;
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        CoTaskMemFree(v12);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return 1;
    }
  }
  else if ( v5 && *(_WORD *)v5 )
  {
    return 0xFFFF;
  }
  return v4;
}
