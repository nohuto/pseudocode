/*
 * XREFs of GetTimeZoneKey @ 0x180235C6C
 * Callers:
 *     GetCurrentTimeZoneId @ 0x18023566C (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x1802358E8 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x1802362EC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1802363DC (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18023662C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1802368BC (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x1802381F0 (MatchStandardNameEnumProc.c)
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
