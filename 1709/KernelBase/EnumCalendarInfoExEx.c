/*
 * XREFs of EnumCalendarInfoExEx @ 0x1800678A0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     Internal_EnumCalendarInfo @ 0x180067910 (Internal_EnumCalendarInfo.c)
 */

BOOL __stdcall EnumCalendarInfoExEx(
        CALINFO_ENUMPROCEXEX pCalInfoEnumProcExEx,
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPARAM lParam)
{
  int v6; // esi
  unsigned int NamedLocaleHashNode; // edx

  v6 = (int)pCalInfoEnumProcExEx;
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
  if ( !lpReserved )
    return Internal_EnumCalendarInfo(v6, NamedLocaleHashNode, Calendar, CalType, 1, 1, 1, lParam);
  SetLastError_0(0x57u);
  return 0;
}
