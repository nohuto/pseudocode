/*
 * XREFs of ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180015D78
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x180077820 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800166F0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18005E964 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall StateSpace::SetRoamingLastObservedChangeTime(StateSpace *this, BYTE *a2)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  if ( StateFileTime::IsValidOverride((FILETIME *)a2) )
  {
    v4 = StateSpace::CreateSystemAppDataRoamingSubkey(this, &hKey);
    if ( !v4 )
      v4 = RegSetValueExW(hKey, L"LastChange", 0, 3u, a2, 8u);
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    return 1901;
  }
  return v4;
}
