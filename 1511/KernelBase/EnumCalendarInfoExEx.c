/*
 * XREFs of EnumCalendarInfoExEx @ 0x18005D8A0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x18005D910 (Internal_EnumCalendarInfo.c)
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
  int NamedLocaleHashNode; // edx

  v6 = (int)pCalInfoEnumProcExEx;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( !lpReserved )
    return Internal_EnumCalendarInfo(v6, NamedLocaleHashNode, Calendar, CalType, 1, 1, 1, lParam);
  SetLastError_0(0x57u);
  return 0;
}
