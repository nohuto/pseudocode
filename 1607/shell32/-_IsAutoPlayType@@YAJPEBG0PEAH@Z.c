/*
 * XREFs of ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x180305FDC
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180304110 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180296CD0 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall _IsAutoPlayType(const unsigned __int16 *a1, const unsigned __int16 *a2, int *a3)
{
  int v6; // eax
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-28h] BYREF
  struct IShellFolder *v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0LL;
  v6 = STORAGE_SHGetDesktopFolderWorker(&v12);
  *a3 = 0;
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v12 + 24LL))(
           v12,
           0LL,
           0LL,
           a1,
           0LL,
           &v10,
           0LL);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, GUID *, struct IShellFolder **))(*(_QWORD *)v12 + 40LL))(
             v12,
             v10,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v11);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPVOID *, _QWORD))v11->lpVtbl->ParseDisplayName)(
               v11,
               0LL,
               0LL,
               a2,
               0LL,
               &pv,
               0LL);
        if ( v7 >= 0 )
        {
          if ( (unsigned int)GetPerceivedType(v11, (const struct _ITEMID_CHILD *)pv) - 2 <= 2 )
            *a3 = 1;
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v10);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)v7;
}
