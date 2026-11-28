/*
 * XREFs of GetDateFormatEx @ 0x18006ED00
 * Callers:
 *     <none>
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x18002CA90 (NlsConvertStringToIntegerW.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     IsValidCalendar @ 0x18006B6A4 (IsValidCalendar.c)
 *     GetDateFormatInternal @ 0x18006EDF0 (GetDateFormatInternal.c)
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
    NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
    return GetDateFormatInternal(NamedLocaleHashNode, dwFlags, v10, v9, lpDateStr, cchDate, v8);
  }
  SetLastError_0(0x57u);
  return 0;
}
