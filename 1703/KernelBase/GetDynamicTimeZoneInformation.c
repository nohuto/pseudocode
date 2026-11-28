/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x18005A060
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x18005A45C (RetrieveTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180040664 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x18005A0D8 (RTL_DTZItoDTZI.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x18005A86C (GetDynamicTimeZoneInformationRaw.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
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
    ConvertTimeZoneMuiStrings(
      (__int64)SystemInformation,
      pTimeZoneInformation->StandardName,
      pTimeZoneInformation->DaylightName);
    return DynamicTimeZoneInformationRaw;
  }
  return result;
}
