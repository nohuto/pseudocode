/*
 * XREFs of ExtractTimeZoneId @ 0x18021E9A0
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18021F614 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18021F6E0 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021F7EC (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18021FDFC (UtcToTzTime.c)
 * Callees:
 *     CheckDstDisabledSetting @ 0x18021E6B8 (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x18021EA54 (GetCurrentTimeZoneId.c)
 *     IsSystemDefaultTimeZone @ 0x18021F1F8 (IsSystemDefaultTimeZone.c)
 *     StripDSTOFFSuffix @ 0x18021F234 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x18021F2CC (DoesTimeZoneUseDst.c)
 */

__int64 __fastcall ExtractTimeZoneId(unsigned __int16 *a1, unsigned __int16 *a2, int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  if ( a4 )
    *a4 = 0;
  if ( (unsigned int)IsSystemDefaultTimeZone((PCNZWCH)a1) )
  {
    result = GetCurrentTimeZoneId(a2, 0x80uLL);
    if ( (int)result < 0 || !a4 )
      return result;
    v8 = 0;
    result = CheckDstDisabledSetting(&v8);
  }
  else
  {
    result = StripDSTOFFSuffix(a1, a2, 0x80uLL);
    if ( (int)result < 0 || !v8 || !a4 )
      return result;
    result = DoesTimeZoneUseDst(a2, 0LL, &v8);
  }
  if ( (int)result >= 0 )
  {
    if ( v8 )
      *a4 = 2;
  }
  return result;
}
