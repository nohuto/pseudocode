/*
 * XREFs of GetTimeZoneKey @ 0x1801F29CC
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801F23CC (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x1801F2648 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x1801F304C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F313C (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F338C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1801F365C (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x1801F4FA0 (MatchStandardNameEnumProc.c)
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
