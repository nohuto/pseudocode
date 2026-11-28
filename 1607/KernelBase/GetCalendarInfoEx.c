/*
 * XREFs of GetCalendarInfoEx @ 0x18003E000
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoWorker @ 0x18003E078 (GetCalendarInfoWorker.c)
 */

int __stdcall GetCalendarInfoEx(
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  unsigned int *NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL, (__int64)lpReserved);
  if ( NamedLocaleHashNode && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker(
             (_DWORD)NamedLocaleHashNode,
             Calendar,
             (_DWORD)NamedLocaleHashNode,
             CalType,
             (__int64)lpCalData,
             cchData,
             (__int64)lpValue);
  SetLastError_0(0x57u);
  return 0;
}
