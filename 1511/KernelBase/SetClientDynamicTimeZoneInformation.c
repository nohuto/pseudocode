/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x180073D20
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x180008970 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x180073D6C (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI(a1, (__int64)MessageBuffer);
  return RtlSetClientDynamicTimeZoneInformation(MessageBuffer);
}
