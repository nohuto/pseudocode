/*
 * XREFs of GetTimeZonesRoot @ 0x18021F0D0
 * Callers:
 *     GetCurrentTimeZoneId @ 0x18021EA54 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x18021ECE8 (GetMUIString.c)
 *     EnumTimeZones @ 0x18021F52C (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x18021F6E0 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021F7EC (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18021FA4C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18021FDFC (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZonesRoot(HKEY *a1)
{
  HKEY v1; // rax
  unsigned int v2; // ebx

  v1 = tzapi_globals;
  v2 = 0;
  if ( tzapi_globals )
    goto LABEL_5;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
          0,
          0x20019u,
          &tzapi_globals) )
  {
    v1 = tzapi_globals;
LABEL_5:
    *a1 = v1;
    return v2;
  }
  return (unsigned int)-2147220989;
}
