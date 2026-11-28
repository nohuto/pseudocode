/*
 * XREFs of ?_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z @ 0x180440010
 * Callers:
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x180258224 (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017389C (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_PathAppend@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBG@Z @ 0x1804420B4 (-_PathAppend@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PE.c)
 */

__int64 __fastcall CFSFolder::_GetLocalizedFolderPath(struct _ITEMIDLIST_ABSOLUTE **this, unsigned __int16 **a2)
{
  HRESULT v4; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v5; // rdi
  int v6; // r14d
  ITEMIDLIST *v7; // rsi
  __int64 (__fastcall *v8)(void *, __int64, LPVOID *); // rax
  HRESULT v9; // eax
  void *v10; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-29h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-21h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-19h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+48h] [rbp-11h] BYREF
  void *v16; // [rsp+50h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-1h] BYREF
  IShellFolder *v18; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v19; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+70h] [rbp+17h]
  __int64 v21; // [rsp+78h] [rbp+1Fh]

  v15 = 0LL;
  CFSFolder::_GetTargetIDList((CFSFolder *)this, (LPITEMIDLIST *)&v15);
  *a2 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v4 = STORAGE_SHGetDesktopFolderWorker(&psfParent);
  if ( v4 < 0 )
    goto LABEL_23;
  v5 = v15;
  v6 = 0;
  if ( v15 )
    goto LABEL_5;
  v5 = this[54];
  while ( v5 )
  {
LABEL_5:
    if ( !*(_WORD *)v5 || v4 < 0 )
      break;
    v4 = SHILCloneFirst(v5, (struct _ITEMID_CHILD **)&pidl);
    if ( v4 >= 0 )
    {
      v7 = (ITEMIDLIST *)pidl;
      v4 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
      if ( v4 < 0 )
        goto LABEL_20;
      v8 = *(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppvItem + 40LL);
      if ( v6 )
      {
        v4 = v8(ppvItem, 0LL, &pv);
        if ( v4 >= 0 )
        {
          v9 = _PathAppend(&v19, pv);
          v10 = pv;
          goto LABEL_14;
        }
      }
      else if ( (int)v8(ppvItem, 2147844096LL, &v16) >= 0 )
      {
        v6 = 1;
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               &v19,
               (__int64)v16);
        v10 = v16;
LABEL_14:
        v4 = v9;
        CoTaskMemFree(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      if ( v4 >= 0 )
      {
        v5 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v5 + *(unsigned __int16 *)v5);
        if ( v5 )
        {
          if ( *(_WORD *)v5 )
          {
            v4 = ((__int64 (__fastcall *)(IShellFolder *, ITEMIDLIST *, _QWORD, GUID *, IShellFolder **))psfParent->lpVtbl->BindToObject)(
                   psfParent,
                   v7,
                   0LL,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &v18);
            if ( v4 >= 0 )
            {
              ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
              psfParent = v18;
            }
          }
        }
      }
LABEL_20:
      CoTaskMemFree(v7);
    }
  }
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  if ( v4 >= 0 )
  {
    *a2 = v19;
    v19 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
  }
LABEL_23:
  CoTaskMemFree(v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)v4;
}
