/*
 * XREFs of EnumTimeFormatsEx @ 0x18000E510
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumTimeFormats @ 0x18000E570 (Internal_EnumTimeFormats.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall EnumTimeFormatsEx(
        TIMEFMT_ENUMPROCEX lpTimeFmtEnumProcEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  int NamedLocaleHashNode; // eax

  v4 = (int)lpTimeFmtEnumProcEx;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName);
  return Internal_EnumTimeFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, lParam);
}
