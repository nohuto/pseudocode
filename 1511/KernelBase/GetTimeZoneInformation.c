/*
 * XREFs of GetTimeZoneInformation @ 0x18000C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x18000C4B0 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x18000C714 (RTL_TZItoTZI.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     GetClientTimeZoneInformation @ 0x1800C49D8 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD ClientTimeZoneInformation; // ebx
  NTSTATUS v3; // eax
  _BYTE SystemInformation[176]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
  {
    v3 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v3 < 0 )
    {
      BaseSetLastNTError((unsigned int)v3);
      return -1;
    }
    ClientTimeZoneInformation = MEMORY[0x7FFE0240];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(SystemInformation);
  }
  if ( ClientTimeZoneInformation == -1 )
    return -1;
  RTL_TZItoTZI(SystemInformation, lpTimeZoneInformation);
  ConvertTimeZoneMuiStrings(SystemInformation, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  return ClientTimeZoneInformation;
}
