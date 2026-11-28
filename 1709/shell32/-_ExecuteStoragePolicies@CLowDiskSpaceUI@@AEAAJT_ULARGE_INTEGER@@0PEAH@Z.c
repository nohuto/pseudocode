/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180204030
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180193F1C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1800A8EE4 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$StoragePolicyNotify@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x180200A94 (--$StoragePolicyNotify@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180202D1C (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        int *a4)
{
  int ShouldExecuteStoragePolicies; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+44h] [rbp-1Ch]
  __int64 v13; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v9 = 0;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
                                   this,
                                   a2,
                                   a3,
                                   &v9,
                                   (int *)&SystemTimeAsFileTime);
  if ( a4 )
  {
    *a4 = 0;
    if ( ShouldExecuteStoragePolicies < 0 )
    {
      if ( SystemTimeAsFileTime.dwLowDateTime )
      {
        SystemTimeAsFileTime.dwLowDateTime = 1;
        _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesNotified",
          4u,
          (BYTE *)&SystemTimeAsFileTime,
          4u);
        v9 = CLowDiskSpaceUI::_DoStorageSenseToast(v8, 2);
        if ( (v9 & 0x80000000) == 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"LastInstallTimeLowStorageNotify",
            3u,
            (BYTE *)&SystemTimeAsFileTime,
            8u);
        }
        Shell32LoggingTelemetry::StoragePolicyNotify<long &>((__int64)&v9);
      }
    }
    else
    {
      v7 = v9;
      v11 = 20;
      v12 = 0LL;
      v13 = v9;
      if ( (int)TriggerStoragePolicies(&v11) < 0 || (unsigned int)v13 < v7 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesLastFailure",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
      }
      *a4 = 1;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
