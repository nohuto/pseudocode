/*
 * XREFs of EnumTimeFormatsEx @ 0x18006B150
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     Internal_EnumTimeFormats @ 0x18006B1B0 (Internal_EnumTimeFormats.c)
 */

BOOL __stdcall EnumTimeFormatsEx(
        TIMEFMT_ENUMPROCEX lpTimeFmtEnumProcEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  unsigned int NamedLocaleHashNode; // eax

  v4 = (int)lpTimeFmtEnumProcEx;
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
  return Internal_EnumTimeFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, lParam);
}
