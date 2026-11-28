/*
 * XREFs of ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1802B2A0C
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B2628 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ReplaceSearchIDListScope @ 0x1802462DC (ReplaceSearchIDListScope.c)
 *     FolderMustForceFullText @ 0x18050011C (FolderMustForceFullText.c)
 *     CreateTryHarderItem @ 0x180507C10 (CreateTryHarderItem.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForLibraryItem(CDefView *this, IUnknown *a2, struct IObjectCollection *a3)
{
  int Instance; // esi
  int MustForceFullText; // eax
  __int64 v8; // r8
  HRESULT v9; // eax
  IShellFolder *v10; // r14
  unsigned int v11; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v21[264]; // [rsp+290h] [rbp+190h] BYREF

  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, &pv);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_ScopeFactory,
                 0LL,
                 1u,
                 &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = STORAGE_SHCreateShellItemArrayFromShellItem(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v19);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 32LL))(
                     *(_QWORD *)SecuritySet,
                     v19,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     &v16);
        if ( Instance >= 0 )
        {
          MustForceFullText = FolderMustForceFullText(*((_QWORD *)this + 68));
          Instance = ReplaceSearchIDListScope(
                       *((struct _ITEMIDLIST_RELATIVE **)this + 90),
                       MustForceFullText != 0 ? 2 : 0,
                       v8,
                       (const WCHAR *)pv,
                       (_QWORD *)v16,
                       0LL,
                       &pshf);
          if ( Instance >= 0 )
          {
            LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
            StringCchPrintfW(v21, 260LL, Buffer, pv);
            v9 = SHGetIDListFromObject(a2, &ppidl);
            v10 = pshf;
            Instance = v9;
            if ( v9 >= 0 )
            {
              Instance = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &ppidlLast);
              if ( Instance >= 0 )
              {
                v11 = SHMapPIDLToSystemImageListIndex(pshf, ppidlLast, 0LL);
                Instance = CreateTryHarderItem(0LL, v11, pv, pv, v21, v10);
                if ( Instance >= 0 )
                {
                  Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCITEMIDLIST))a3->lpVtbl->AddObject)(
                               a3,
                               ppidlLast);
                  (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
                }
                ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              }
              CoTaskMemFree(ppidl);
            }
            CoTaskMemFree(v10);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
