/*
 * XREFs of ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422768
 * Callers:
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x180422290 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x180333A7C (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x1804226AC (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT Instance; // ebx
  unsigned int v6; // edi
  __int64 v7; // rcx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  struct IUnknown *ppv; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-28h] BYREF
  struct IItem *v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( *((_DWORD *)this + 22) && *((_QWORD *)this + 15) )
  {
    ppv = 0LL;
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 (void **)&ppv);
    if ( Instance >= 0 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= *((_DWORD *)this + 22) )
          break;
        v7 = *((_QWORD *)this + 15);
        v11 = 0LL;
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)v7 + 64LL))(v7, v6, &v11);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *))ppv->lpVtbl[1].Release)(ppv, v11);
          if ( Instance >= 0 )
          {
            v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
            v13 = 0LL;
            if ( (**v8)(v8, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v13) >= 0 )
            {
              v12 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v13 + 32LL))(
                     v13,
                     v6,
                     &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                     &v12) >= 0 )
                CacheItemOnShellItem(v11, (IUnknown *)v12);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
        ++v6;
      }
      while ( Instance >= 0 );
      if ( Instance < 0
        || (Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
                         ppv,
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         a3),
            Instance < 0) )
      {
        _ClearCachedItemsOnShellItems(ppv);
      }
    }
    ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Instance;
}
