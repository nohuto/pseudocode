/*
 * XREFs of GetDateFormatEx @ 0x180041320
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsConvertStringToIntegerW @ 0x1800200A4 (NlsConvertStringToIntegerW.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetDateFormatInternal @ 0x180041414 (GetDateFormatInternal.c)
 *     IsValidCalendar @ 0x180041DB0 (IsValidCalendar.c)
 */

int __stdcall GetDateFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate,
        LPCWSTR lpCalendar)
{
  int v8; // ebx
  int v9; // esi
  int v10; // ebp
  int NamedLocaleHashNode; // eax
  int v14; // ecx

  v8 = 0;
  v9 = (int)lpFormat;
  v10 = (int)lpDate;
  if ( !lpCalendar )
    goto LABEL_2;
  if ( (dwFlags & 0x40000004) == 0x40000000
    && (unsigned int)NlsConvertStringToIntegerW((__int16 *)lpCalendar, 10, -1, (unsigned int *)&lpCalendar)
    && (unsigned int)IsValidCalendar((unsigned int)lpCalendar)
    && v14 == 6 )
  {
    v8 = 6;
LABEL_2:
    NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode(lpLocaleName, 0LL, (__int64)lpDate);
    return GetDateFormatInternal(NamedLocaleHashNode, dwFlags, v10, v9, lpDateStr, cchDate, v8);
  }
  SetLastError_0(0x57u);
  return 0;
}
