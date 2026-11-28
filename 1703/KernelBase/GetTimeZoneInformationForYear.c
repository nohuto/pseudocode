/*
 * XREFs of GetTimeZoneInformationForYear @ 0x180059CF0
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180040664 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x180040B8C (RTL_TZItoTZI.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180059D80 (RtlpGetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18005A648 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  _BYTE v6[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !(unsigned int)RtlpGetDynamicTimeZoneInformation(pdtzi, v6) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear(v6, wYear);
  RTL_TZItoTZI((__int64)v6, (__int64)ptzi);
  ConvertTimeZoneMuiStrings((__int64)v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
