/*
 * XREFs of ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x180278C68
 * Callers:
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180070C40 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180070C80 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x180070FB8 (-GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetMetricsRegInt(const unsigned __int16 *a1, unsigned int RegInt)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop\\WindowMetrics", 0, 1u, &hKey) )
  {
    RegInt = GetRegInt(hKey, a1, RegInt);
    RegCloseKey(hKey);
  }
  return RegInt;
}
