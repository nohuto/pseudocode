/*
 * XREFs of ExtractTimeZoneId @ 0x1802918BC
 * Callers:
 *     GetTimeZoneDisplayName @ 0x180292584 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18029264C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180292744 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x180292D40 (UtcToTzTime.c)
 * Callees:
 *     CheckDstDisabledSetting @ 0x1802915D8 (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x180291970 (GetCurrentTimeZoneId.c)
 *     IsSystemDefaultTimeZone @ 0x1802920F0 (IsSystemDefaultTimeZone.c)
 *     StripDSTOFFSuffix @ 0x1802921A8 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x180292240 (DoesTimeZoneUseDst.c)
 */

__int64 __fastcall ExtractTimeZoneId(STRSAFE_LPCWSTR pszSrc, STRSAFE_LPWSTR pszDest, int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  if ( a4 )
    *a4 = 0;
  if ( (unsigned int)IsSystemDefaultTimeZone((PCNZWCH)pszSrc) )
  {
    result = GetCurrentTimeZoneId(pszDest, 0x80uLL);
    if ( (int)result < 0 || !a4 )
      return result;
    v8 = 0;
    result = CheckDstDisabledSetting(&v8);
  }
  else
  {
    result = StripDSTOFFSuffix(pszSrc, pszDest, 0x80uLL);
    if ( (int)result < 0 || !v8 || !a4 )
      return result;
    result = DoesTimeZoneUseDst(pszDest, 0LL, &v8);
  }
  if ( (int)result >= 0 )
  {
    if ( v8 )
      *a4 = 2;
  }
  return result;
}
