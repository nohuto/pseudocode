/*
 * XREFs of ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18002DEF4
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x18006EB80 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180022320 (RegSetValueExW.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18002E6BC (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x180058620 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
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
