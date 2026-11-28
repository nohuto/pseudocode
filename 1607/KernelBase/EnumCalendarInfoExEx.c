/*
 * XREFs of EnumCalendarInfoExEx @ 0x18003F5D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x18003F640 (Internal_EnumCalendarInfo.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode(lpLocaleName, 0LL, *(__int64 *)&Calendar);
  if ( !lpReserved )
    return Internal_EnumCalendarInfo(v6, NamedLocaleHashNode, Calendar, CalType, 1, 1, 1, lParam);
  SetLastError_0(0x57u);
  return 0;
}
