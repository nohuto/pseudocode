/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180198AA4
 * Callers:
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x180200920 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x180201F08 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800B369C (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1800B3788 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180203114 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  unsigned int v4; // esi
  CLowDiskSpaceUI *v5; // rcx
  int v6; // edi
  int v7; // eax
  bool v8; // zf
  BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  union _ULARGE_INTEGER v11; // [rsp+38h] [rbp-30h] BYREF
  union _ULARGE_INTEGER v12; // [rsp+40h] [rbp-28h] BYREF
  ULARGE_INTEGER v13; // [rsp+48h] [rbp-20h] BYREF

  v4 = 7;
  v6 = 0;
  if ( GetDiskFreeSpaceExW((LPCWSTR)(a1 + 12), &v13, &v12, &v11) )
    v4 = CLowDiskSpaceUI::_StateFromFreeSpace((_DWORD *)a1, v12.QuadPart, v11.QuadPart);
  if ( !*(_DWORD *)(a1 + 40) )
  {
LABEL_6:
    if ( !a2 )
      return v4;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    CLowDiskSpaceUI::_ExecuteStoragePolicies(v5, v12, v11);
    goto LABEL_6;
  }
LABEL_7:
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( v4 == 7
      || CLowDiskSpaceUI::_DurationFromNow(v5, (const struct _FILETIME *)(a1 + 52)) <= 0xC92A69C000LL
      || (v7 = 1, *(_DWORD *)(a1 + 60) >= 3u) )
    {
      v7 = 0;
    }
    v8 = *(_DWORD *)(a1 + 32) == 3;
    *(_DWORD *)(a1 + 36) = v7;
    if ( v8 && v4 == 7 )
    {
      *(_DWORD *)v10 = 0;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"DialogDisplayCount",
        4u,
        v10,
        4u);
      WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
    }
  }
  else if ( *(_DWORD *)(a1 + 32) != v4 )
  {
    LOBYTE(v6) = (int)v4 < *(_DWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 36) = v6;
  }
  *(_DWORD *)(a1 + 32) = v4;
  return v4;
}
