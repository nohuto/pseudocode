/*
 * XREFs of GetDateFormatEx @ 0x1800672D0
 * Callers:
 *     <none>
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x180021C38 (NlsConvertStringToIntegerW.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     IsValidCalendar @ 0x1800583B4 (IsValidCalendar.c)
 *     GetDateFormatInternal @ 0x1800673C0 (GetDateFormatInternal.c)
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
    && (unsigned int)IsValidCalendar((int)lpCalendar)
    && v14 == 6 )
  {
    v8 = 6;
LABEL_2:
    NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL, (__int64)lpDate, (__int64)lpFormat);
    return GetDateFormatInternal(NamedLocaleHashNode, dwFlags, v10, v9, lpDateStr, cchDate, v8);
  }
  SetLastError_0(0x57u);
  return 0;
}
