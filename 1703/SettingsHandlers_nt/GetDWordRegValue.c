/*
 * XREFs of GetDWordRegValue @ 0x1802358B0
 * Callers:
 *     CheckDstDisabledSetting @ 0x180235300 (CheckDstDisabledSetting.c)
 *     GetTimeZoneInfoDetails @ 0x180235BC0 (GetTimeZoneInfoDetails.c)
 *     GetFirstAndLastEntryValues @ 0x180237568 (GetFirstAndLastEntryValues.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
