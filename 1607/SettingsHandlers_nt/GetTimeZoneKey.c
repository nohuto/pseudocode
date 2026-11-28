/*
 * XREFs of GetTimeZoneKey @ 0x180291F94
 * Callers:
 *     GetCurrentTimeZoneId @ 0x180291970 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x180291BF8 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x18029264C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180292744 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18029299C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x180292D40 (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x180294620 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  unsigned int v3; // ebx

  v3 = -2147220988;
  if ( !RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) )
    return 0;
  return v3;
}
