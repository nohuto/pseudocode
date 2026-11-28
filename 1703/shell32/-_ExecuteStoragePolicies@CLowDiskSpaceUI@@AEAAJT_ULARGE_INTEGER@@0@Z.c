/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1800B3788
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1800B3610 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180198AA4 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     sqrt_0 @ 0x1801122A2 (sqrt_0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___ @ 0x1801FFCE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___.c)
 *     ??$StoragePolicyNotify@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1801FFE00 (--$StoragePolicyNotify@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180200A0C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180201FD0 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180203114 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3)
{
  ULONGLONG v3; // rbx
  unsigned int v4; // esi
  int StoragePolicySettings; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  int v12; // [rsp+34h] [rbp-2Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h] BYREF
  struct _FILETIME v15; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v12 = 0;
  v3 = a3.QuadPart >> 20;
  v4 = (int)(sqrt_0((double)(int)(a2.QuadPart >> 20)) * 10.0);
  if ( v4 < 0x258 )
    v4 = 600;
  if ( v4 <= (unsigned int)v3 )
    return 0LL;
  StoragePolicySettings = GetStoragePolicySettings(0LL, 0LL, &v12);
  v7 = StoragePolicySettings;
  if ( StoragePolicySettings >= 0 )
  {
    if ( (int)SHRegGetFILETIME(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"StoragePoliciesLastFailure",
                &v15) < 0
      || (v9 = CLowDiskSpaceUI::_DurationFromNow((CLowDiskSpaceUI *)v8, &v15), v8 = 216000000000LL, v9 >= 0x324A9A7000LL) )
    {
      if ( v12 )
      {
        v11 = (int)((double)(int)(v4 - v3) + (double)(int)v4 * 0.1);
        Windows::Internal::ComTaskPool::QueueTask__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___(v8, &v11);
      }
      else
      {
        v11 = 0;
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
               L"StoragePoliciesNotified",
               &v11) < 0
          || !v11 )
        {
          SystemTimeAsFileTime.dwLowDateTime = 1;
          _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"StoragePoliciesNotified",
            4u,
            (BYTE *)&SystemTimeAsFileTime,
            4u);
          v14 = CLowDiskSpaceUI::_DoStorageSenseToast(v10, 2LL);
          if ( v14 >= 0 )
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
          Shell32LoggingTelemetry::StoragePolicyNotify<long &>(&v14);
        }
      }
      return 0LL;
    }
    return 2147947423LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A9,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StoragePolicySettings);
    return v7;
  }
}
