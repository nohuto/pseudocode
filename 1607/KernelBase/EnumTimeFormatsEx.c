/*
 * XREFs of EnumTimeFormatsEx @ 0x180041EA0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     Internal_EnumTimeFormats @ 0x180041DE0 (Internal_EnumTimeFormats.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumTimeFormatsEx(
        TIMEFMT_ENUMPROCEX lpTimeFmtEnumProcEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  unsigned int *NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL, *(__int64 *)&dwFlags);
  return Internal_EnumTimeFormats(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpTimeFmtEnumProcEx,
           NamedLocaleHashNode,
           dwFlags,
           1,
           1,
           lParam);
}
