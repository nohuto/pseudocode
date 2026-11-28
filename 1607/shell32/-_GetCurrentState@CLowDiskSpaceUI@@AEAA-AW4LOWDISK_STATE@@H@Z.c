/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1802599B4
 * Callers:
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x1802B1940 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B2EAC (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800C5998 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1802B41F4 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  int v4; // edi
  CLowDiskSpaceUI *v5; // rcx
  int v6; // esi
  bool v7; // zf
  ULARGE_INTEGER v9; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER v10; // [rsp+28h] [rbp-20h] BYREF
  ULARGE_INTEGER v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = 7;
  v6 = 0;
  if ( GetDiskFreeSpaceExW((LPCWSTR)(a1 + 12), &v11, &v10, &v9) )
    v4 = CLowDiskSpaceUI::_StateFromFreeSpace((_DWORD *)a1, v10.QuadPart, v9.QuadPart);
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 40) )
    {
      if ( v4 != 7
        && CLowDiskSpaceUI::_DurationFromNow(v5, (const struct _FILETIME *)(a1 + 52)) > 0xC92A69C000LL
        && *(_DWORD *)(a1 + 60) < 3u )
      {
        v6 = 1;
      }
      v7 = *(_DWORD *)(a1 + 32) == 3;
      *(_DWORD *)(a1 + 36) = v6;
      if ( v7 && v4 == 7 )
      {
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"DialogDisplayCount",
          0);
        WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
      }
    }
    else if ( *(_DWORD *)(a1 + 32) != v4 )
    {
      LOBYTE(v6) = v4 < *(_DWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 36) = v6;
    }
    *(_DWORD *)(a1 + 32) = v4;
  }
  return (unsigned int)v4;
}
