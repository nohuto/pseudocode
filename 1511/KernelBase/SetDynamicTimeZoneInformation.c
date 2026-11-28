/*
 * XREFs of SetDynamicTimeZoneInformation @ 0x1800C4CA0
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x180008970 (DTZItoRTL_DTZI.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x180073D6C (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall SetDynamicTimeZoneInformation(const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  BOOL v1; // ebx
  int v2; // eax
  _BYTE SystemInformation[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI((__int64)lpTimeZoneInformation, (__int64)SystemInformation);
  if ( *(_DWORD *)(BaseStaticServerData + 2864) != -1 )
    return RtlSetClientDynamicTimeZoneInformation(SystemInformation);
  v2 = NtSetSystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u);
  v1 = 0;
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return v1;
}
