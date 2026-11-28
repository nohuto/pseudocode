/*
 * XREFs of ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x1800DE3F4
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800DE720 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_InvokeDeviceNotificationCallbacks(const struct tagHWDEVICEINFO *a1)
{
  int v2; // ebx
  int v4; // eax
  LPCOLESTR lpsz; // [rsp+30h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  BOOL ppv[2]; // [rsp+48h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  v2 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceNotificationCallbacks",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         SecuritySet);
  if ( v2 >= 0 )
  {
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, &v7);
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
          *(_QWORD *)ppv = 0LL;
          if ( CoCreateInstance(&pclsid, 0LL, 5u, &GUID_a7eb8f00_ae98_4be6_b50f_49b933c7455d, (LPVOID *)ppv) >= 0 )
            (*(void (__fastcall **)(_QWORD, const struct tagHWDEVICEINFO *))(**(_QWORD **)ppv + 24LL))(
              *(_QWORD *)ppv,
              a1);
          if ( *(_QWORD *)ppv )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
        }
        CoTaskMemFree((LPVOID)lpsz);
      }
      if ( v4 == 1 )
        v2 = 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(SecuritySet);
  return (unsigned int)v2;
}
