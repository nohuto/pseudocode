/*
 * XREFs of EnumDateFormatsExEx @ 0x180057CB0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     Internal_EnumDateFormats @ 0x180057D10 (Internal_EnumDateFormats.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumDateFormatsExEx(
        DATEFMT_ENUMPROCEXEX lpDateFmtEnumProcExEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  int NamedLocaleHashNode; // eax

  v4 = (int)lpDateFmtEnumProcExEx;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL, *(__int64 *)&dwFlags, lParam);
  return Internal_EnumDateFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, 1, lParam);
}
