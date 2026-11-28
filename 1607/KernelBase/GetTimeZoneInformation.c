/*
 * XREFs of GetTimeZoneInformation @ 0x180017380
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180017434 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x180017604 (RTL_TZItoTZI.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     GetClientTimeZoneInformation @ 0x1800C5E4C (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  NTSTATUS v2; // eax
  DWORD ClientTimeZoneInformation; // ebx
  _BYTE SystemInformation[176]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError((unsigned int)v2);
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
      SystemInformation,
      lpTimeZoneInformation->StandardName,
      lpTimeZoneInformation->DaylightName);
    return ClientTimeZoneInformation;
  }
  return -1;
}
