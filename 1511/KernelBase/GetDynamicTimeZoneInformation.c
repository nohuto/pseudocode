/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x18000A290
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x180009904 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x180009E18 (GetDynamicTimeZoneInformationRaw.c)
 *     ConvertTimeZoneMuiStrings @ 0x18000C4B0 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x18000DC2C (RTL_DTZItoDTZI.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

DWORD __stdcall GetDynamicTimeZoneInformation(PDYNAMIC_TIME_ZONE_INFORMATION pTimeZoneInformation)
{
  DWORD DynamicTimeZoneInformationRaw; // edi
  DWORD result; // eax
  _BYTE SystemInformation[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DynamicTimeZoneInformationRaw = GetDynamicTimeZoneInformationRaw(SystemInformation);
  result = -1;
  if ( DynamicTimeZoneInformationRaw != -1 )
  {
    RTL_DTZItoDTZI(SystemInformation, pTimeZoneInformation);
    ConvertTimeZoneMuiStrings(SystemInformation, pTimeZoneInformation->StandardName, pTimeZoneInformation->DaylightName);
    return DynamicTimeZoneInformationRaw;
  }
  return result;
}
