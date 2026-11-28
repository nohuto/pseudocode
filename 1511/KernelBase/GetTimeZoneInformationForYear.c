/*
 * XREFs of GetTimeZoneInformationForYear @ 0x180009440
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetDynamicTimeZoneInformation @ 0x18000975C (RtlpGetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180009BF0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     ConvertTimeZoneMuiStrings @ 0x18000C4B0 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x18000C714 (RTL_TZItoTZI.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
  RTL_TZItoTZI(v6, ptzi);
  ConvertTimeZoneMuiStrings(v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
