/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180193F1C
 * Callers:
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x180201640 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x180202C50 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1800A8EE4 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800A8F88 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180203F40 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180204030 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  int v4; // ebx
  unsigned int v5; // esi
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v7; // rcx
  int v8; // eax
  bool v9; // zf
  int v11; // [rsp+30h] [rbp-30h] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-18h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v12 = 0;
  v11 = 0;
  v5 = 7;
  if ( GetDiskFreeSpaceExW(
         (LPCWSTR)(a1 + 12),
         &FreeBytesAvailableToCaller,
         &TotalNumberOfBytes,
         &TotalNumberOfFreeBytes) )
  {
    v5 = CLowDiskSpaceUI::_StateFromFreeSpace(
           (_DWORD *)a1,
           TotalNumberOfBytes.QuadPart,
           TotalNumberOfFreeBytes.QuadPart);
  }
  if ( !*(_DWORD *)(a1 + 40) )
  {
LABEL_9:
    if ( !a2 )
      return v5;
    goto LABEL_10;
  }
  if ( !a2 )
  {
    if ( v5 != 7
      || (int)CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(v6, TotalNumberOfBytes, TotalNumberOfFreeBytes, 0LL, &v11) < 0
      && !v11 )
    {
      return v5;
    }
    v5 = 8;
    goto LABEL_9;
  }
LABEL_10:
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( (int)CLowDiskSpaceUI::_ExecuteStoragePolicies(v6, TotalNumberOfBytes, TotalNumberOfFreeBytes, &v12) >= 0
      && v12
      && GetDiskFreeSpaceExW(
           (LPCWSTR)(a1 + 12),
           &FreeBytesAvailableToCaller,
           &TotalNumberOfBytes,
           &TotalNumberOfFreeBytes) )
    {
      v5 = CLowDiskSpaceUI::_StateFromFreeSpace(
             (_DWORD *)a1,
             TotalNumberOfBytes.QuadPart,
             TotalNumberOfFreeBytes.QuadPart);
    }
    if ( v5 == 7
      || CLowDiskSpaceUI::_DurationFromNow(v7, (const struct _FILETIME *)(a1 + 52)) <= 0xC92A69C000LL
      || (v8 = 1, *(_DWORD *)(a1 + 60) >= 3u) )
    {
      v8 = 0;
    }
    v9 = *(_DWORD *)(a1 + 32) == 3;
    *(_DWORD *)(a1 + 36) = v8;
    if ( v9 && v5 == 7 )
    {
      v12 = 0;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"DialogDisplayCount",
        4u,
        (BYTE *)&v12,
        4u);
      WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
    }
  }
  else if ( *(_DWORD *)(a1 + 32) != v5 )
  {
    LOBYTE(v4) = (int)v5 < *(_DWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 36) = v4;
  }
  *(_DWORD *)(a1 + 32) = v5;
  return v5;
}
