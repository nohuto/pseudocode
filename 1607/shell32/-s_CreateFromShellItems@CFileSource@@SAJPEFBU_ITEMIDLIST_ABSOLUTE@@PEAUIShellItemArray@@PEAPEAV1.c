/*
 * XREFs of ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18055A0C4
 * Callers:
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180559F80 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x18055A41C (-s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18010B888 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLI.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18055935C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1805593CC (-Release@CFileSource@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18055A298 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::s_CreateFromShellItems(
        LPCITEMIDLIST pidl,
        struct IShellItemArray *a2,
        struct CFileSource **a3)
{
  _QWORD *v6; // rax
  LPVOID v7; // rdi
  int Instance; // ebx
  LPITEMIDLIST v9; // rax
  void *v10; // rsi
  unsigned int v11; // r14d
  int v12; // ecx
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  void *lpMem; // [rsp+28h] [rbp-18h]
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  int cpGrow; // [rsp+80h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    *(_DWORD *)v6 = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v9 = ILClone(pidl);
    *((_QWORD *)v7 + 1) = v9;
    if ( v9 )
    {
      if ( a2 )
      {
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &cpGrow);
        if ( Instance >= 0 )
        {
          if ( !cpGrow )
          {
LABEL_28:
            if ( Instance >= 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v7);
              *a3 = (struct CFileSource *)v7;
            }
            goto LABEL_32;
          }
          Instance = SHCreateItemFromIDList(
                       *((LPCITEMIDLIST *)v7 + 1),
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
          if ( Instance >= 0 )
          {
            Instance = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(cpGrow);
            if ( Instance >= 0 )
            {
              v10 = lpMem;
              v11 = 0;
              do
              {
                if ( v11 >= cpGrow )
                  break;
                Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
                             a2,
                             v11,
                             &punk);
                if ( Instance >= 0 )
                {
                  Instance = SHGetIDListFromObject(punk, &ppidl);
                  if ( Instance >= 0 )
                  {
                    Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(
                                 (HDPA *)v10,
                                 ppidl);
                    if ( Instance < 0 )
                      CoTaskMemFree(ppidl);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
                ++v11;
              }
              while ( Instance >= 0 );
              if ( Instance >= 0 )
              {
                v12 = *(_QWORD *)v10 ? **(_DWORD **)v10 : 0;
                if ( v12 > 0 )
                {
                  *((_QWORD *)v7 + 2) = v10;
                  _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
                  v10 = lpMem;
                }
              }
              CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)v10);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            goto LABEL_28;
          }
        }
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)v7);
        *a3 = (struct CFileSource *)v7;
        Instance = 0;
      }
    }
    else
    {
      Instance = -2147024882;
    }
LABEL_32:
    CFileSource::Release((CFileSource *)v7);
    return (unsigned int)Instance;
  }
  return (unsigned int)-2147024882;
}
