/*
 * XREFs of EnumDynamicTimeZoneInformation @ 0x1800052E0
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180040664 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x18005A0D8 (RTL_DTZItoDTZI.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18005AE54 (GetSpecificDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

DWORD __cdecl EnumDynamicTimeZoneInformation(const DWORD dwIndex, PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD SpecificDynamicTimeZoneInformation; // edi
  _BYTE v5[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !lpTimeZoneInformation )
    return 87;
  SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(dwIndex, 0LL, v5);
  if ( !SpecificDynamicTimeZoneInformation )
  {
    RTL_DTZItoDTZI(v5, lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings(v5, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  }
  return SpecificDynamicTimeZoneInformation;
}
