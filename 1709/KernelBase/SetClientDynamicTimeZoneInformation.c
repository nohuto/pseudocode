/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x180081010
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x180022A04 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x180081058 (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI(a1, (__int64)MessageBuffer);
  return RtlSetClientDynamicTimeZoneInformation(MessageBuffer);
}
