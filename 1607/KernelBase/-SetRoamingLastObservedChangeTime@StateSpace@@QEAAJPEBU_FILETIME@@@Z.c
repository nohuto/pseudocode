/*
 * XREFs of ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180005064
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x180004420 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180004934 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1800050EC (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall StateSpace::SetRoamingLastObservedChangeTime(StateSpace *this, FILETIME *lpFileTime1)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  if ( StateFileTime::IsValidOverride(lpFileTime1) )
  {
    v4 = StateSpace::CreateSystemAppDataRoamingSubkey(this, &hKey);
    if ( !v4 )
      v4 = RegSetValueExW(hKey, L"LastChange", 0, 3u, (const BYTE *)lpFileTime1, 8u);
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    return 1901;
  }
  return v4;
}
