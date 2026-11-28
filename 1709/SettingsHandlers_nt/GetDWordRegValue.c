/*
 * XREFs of GetDWordRegValue @ 0x1801F2610
 * Callers:
 *     CheckDstDisabledSetting @ 0x1801F2060 (CheckDstDisabledSetting.c)
 *     GetTimeZoneInfoDetails @ 0x1801F2920 (GetTimeZoneInfoDetails.c)
 *     GetFirstAndLastEntryValues @ 0x1801F4308 (GetFirstAndLastEntryValues.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
