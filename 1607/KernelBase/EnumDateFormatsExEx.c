/*
 * XREFs of EnumDateFormatsExEx @ 0x180042390
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     Internal_EnumDateFormats @ 0x180042240 (Internal_EnumDateFormats.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumDateFormatsExEx(
        DATEFMT_ENUMPROCEXEX lpDateFmtEnumProcExEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  unsigned int *NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL, *(__int64 *)&dwFlags);
  return Internal_EnumDateFormats(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpDateFmtEnumProcExEx,
           NamedLocaleHashNode,
           dwFlags,
           1,
           1,
           1,
           lParam);
}
