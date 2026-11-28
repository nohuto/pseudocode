/*
 * XREFs of ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x180079628
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x180079410 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::_InvokeDeviceNotificationCallbacks(const struct tagHWDEVICEINFO *a1)
{
  int v2; // ebx
  int v4; // eax
  LPCOLESTR lpsz; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  v8 = 0LL;
  v2 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceNotificationCallbacks",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v8);
  if ( v2 >= 0 )
  {
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    if ( v2 >= 0 )
    {
      while ( 1 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCOLESTR *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &lpsz);
        v2 = v4;
        if ( v4 )
          break;
        if ( CLSIDFromString(lpsz, &pclsid) >= 0 )
        {
          ppv = 0LL;
          if ( CoCreateInstance(&pclsid, 0LL, v2 + 5, &GUID_a7eb8f00_ae98_4be6_b50f_49b933c7455d, &ppv) >= 0 )
            (*(void (__fastcall **)(LPVOID, const struct tagHWDEVICEINFO *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree((LPVOID)lpsz);
      }
      if ( v4 == 1 )
        v2 = 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(&v8);
  return (unsigned int)v2;
}
