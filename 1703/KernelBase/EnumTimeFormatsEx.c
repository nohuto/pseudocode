/*
 * XREFs of EnumTimeFormatsEx @ 0x180057E60
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     Internal_EnumTimeFormats @ 0x180057EC0 (Internal_EnumTimeFormats.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumTimeFormatsEx(
        TIMEFMT_ENUMPROCEX lpTimeFmtEnumProcEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  int NamedLocaleHashNode; // eax

  v4 = (int)lpTimeFmtEnumProcEx;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL, *(__int64 *)&dwFlags, lParam);
  return Internal_EnumTimeFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, lParam);
}
