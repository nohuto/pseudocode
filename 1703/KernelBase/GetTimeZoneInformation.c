/*
 * XREFs of GetTimeZoneInformation @ 0x180040AE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     ConvertTimeZoneMuiStrings @ 0x180040664 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x180040B8C (RTL_TZItoTZI.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     GetClientTimeZoneInformation @ 0x1800DB9D0 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  int v2; // eax
  DWORD ClientTimeZoneInformation; // ebx
  _BYTE SystemInformation[176]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError(v2);
      return -1;
    }
    ClientTimeZoneInformation = MEMORY[0x7FFE0240];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(SystemInformation);
  }
  if ( ClientTimeZoneInformation != -1 )
  {
    RTL_TZItoTZI(SystemInformation, lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings(
      (__int64)SystemInformation,
      lpTimeZoneInformation->StandardName,
      lpTimeZoneInformation->DaylightName);
    return ClientTimeZoneInformation;
  }
  return -1;
}
