/*
 * XREFs of GetTimeZoneKey @ 0x18021F09C
 * Callers:
 *     GetCurrentTimeZoneId @ 0x18021EA54 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x18021ECE8 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x18021F6E0 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021F7EC (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18021FA4C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18021FDFC (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x180221700 (MatchStandardNameEnumProc.c)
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
