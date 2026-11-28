/*
 * XREFs of GetDWordRegValue @ 0x180291BBC
 * Callers:
 *     CheckDstDisabledSetting @ 0x1802915D8 (CheckDstDisabledSetting.c)
 *     GetTimeZoneInfoDetails @ 0x180291EE0 (GetTimeZoneInfoDetails.c)
 *     GetFirstAndLastEntryValues @ 0x1802939EC (GetFirstAndLastEntryValues.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
