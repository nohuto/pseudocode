/*
 * XREFs of ?_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z @ 0x1804285AC
 * Callers:
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x18021B774 (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 * Callees:
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180096F00 (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_PathAppend@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBG@Z @ 0x18042B9DC (-_PathAppend@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PE.c)
 */

__int64 __fastcall CFSFolder::_GetLocalizedFolderPath(const ITEMIDLIST **this, unsigned __int16 **a2)
{
  int v4; // esi
  const ITEMIDLIST *v5; // r14
  int v6; // r12d
  __int64 (__fastcall *v7)(_QWORD, __int64, LPVOID *); // rbx
  int v8; // eax
  void *v9; // rcx
  __int64 v10; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 **v13; // [rsp+38h] [rbp-21h]
  IShellFolder *psfParent; // [rsp+40h] [rbp-19h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+48h] [rbp-11h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-9h] BYREF
  void *v17; // [rsp+58h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+7h] BYREF
  BOOL v19[2]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+70h] [rbp+17h] BYREF
  __int64 v21; // [rsp+78h] [rbp+1Fh]
  __int64 v22; // [rsp+80h] [rbp+27h]

  v13 = a2;
  v15 = 0LL;
  CFSFolder::_GetTargetIDList((CFSFolder *)this, (LPITEMIDLIST *)&v15);
  *a2 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v4 = STORAGE_SHGetDesktopFolderWorker(&psfParent);
  if ( v4 < 0 )
    goto LABEL_23;
  v5 = (const ITEMIDLIST *)v15;
  v6 = 0;
  if ( v15 )
    goto LABEL_5;
  v5 = this[54];
  while ( v5 )
  {
LABEL_5:
    if ( !v5->mkid.cb || v4 < 0 )
      break;
    v4 = SHILCloneFirst(v5, (LPITEMIDLIST *)&pidl);
    if ( v4 >= 0 )
    {
      v4 = SHCreateItemWithParent(
             0LL,
             psfParent,
             pidl,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)SecuritySet);
      if ( v4 < 0 )
        goto LABEL_20;
      v7 = *(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)SecuritySet + 40LL);
      if ( v6 )
      {
        v4 = v7(*(_QWORD *)SecuritySet, 0LL, &pv);
        if ( v4 >= 0 )
        {
          v8 = _PathAppend(&v20, pv);
          v9 = pv;
          goto LABEL_14;
        }
      }
      else if ( (int)v7(*(_QWORD *)SecuritySet, 2147844096LL, &v17) >= 0 )
      {
        v6 = 1;
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               &v20,
               (__int64)v17);
        v9 = v17;
LABEL_14:
        v4 = v8;
        CoTaskMemFree(v9);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      if ( v4 >= 0 )
      {
        v5 = (const ITEMIDLIST *)((char *)v5 + v5->mkid.cb);
        if ( v5 )
        {
          if ( v5->mkid.cb )
          {
            v4 = ((__int64 (__fastcall *)(IShellFolder *, LPCITEMIDLIST, _QWORD, GUID *, BOOL *))psfParent->lpVtbl->BindToObject)(
                   psfParent,
                   pidl,
                   0LL,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   v19);
            if ( v4 >= 0 )
            {
              ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
              psfParent = *(IShellFolder **)v19;
            }
          }
        }
      }
LABEL_20:
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  if ( v4 >= 0 )
  {
    v10 = v20;
    v20 = 0LL;
    v22 = 0LL;
    v21 = 0LL;
    *v13 = (unsigned __int16 *)v10;
  }
LABEL_23:
  CoTaskMemFree(v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v4;
}
