/*
 * XREFs of GetTimeZoneInformationForYear @ 0x18001A210
 * Callers:
 *     <none>
 * Callees:
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180015784 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     ConvertTimeZoneMuiStrings @ 0x180017434 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x180017604 (RTL_TZItoTZI.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001A2A8 (RtlpGetDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  _BYTE v6[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !(unsigned int)RtlpGetDynamicTimeZoneInformation(pdtzi, v6) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear((__int64)v6, wYear);
  RTL_TZItoTZI((__int64)v6, (__int64)ptzi);
  ConvertTimeZoneMuiStrings((__int64)v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
