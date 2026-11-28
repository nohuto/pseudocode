/*
 * XREFs of ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x1802A42D4
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802A23B0 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetPerceivedType @ 0x18014FC68 (GetPerceivedType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _IsAutoPlayType(const unsigned __int16 *a1, const unsigned __int16 *a2, int *a3)
{
  int v6; // eax
  int v7; // ebx
  LPVOID v9; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  BOOL v12[2]; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = STORAGE_SHGetDesktopFolderWorker(&v11);
  *a3 = 0;
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           0LL,
           0LL,
           a1,
           0LL,
           &v9,
           0LL);
    if ( v7 >= 0 )
    {
      *(_QWORD *)v12 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, GUID *, BOOL *))(*(_QWORD *)v11 + 40LL))(
             v11,
             v9,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             v12);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPVOID *, _QWORD))(**(_QWORD **)v12 + 24LL))(
               *(_QWORD *)v12,
               0LL,
               0LL,
               a2,
               0LL,
               &pv,
               0LL);
        if ( v7 >= 0 )
        {
          if ( (unsigned int)GetPerceivedType(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v12, (__int64)pv) - 2 <= 2 )
            *a3 = 1;
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v9);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v12);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v7;
}
