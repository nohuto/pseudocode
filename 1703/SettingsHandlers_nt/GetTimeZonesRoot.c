/*
 * XREFs of GetTimeZonesRoot @ 0x180235C9C
 * Callers:
 *     GetCurrentTimeZoneId @ 0x18023566C (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x1802358E8 (GetMUIString.c)
 *     EnumTimeZones @ 0x18023614C (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1802362EC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1802363DC (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18023662C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1802368BC (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZonesRoot(HKEY *a1)
{
  HKEY v1; // rax
  unsigned int v2; // ebx
  int v4; // edi
  bool v5; // zf

  v1 = tzapi_globals;
  v2 = 0;
  v4 = 0;
  if ( !tzapi_globals )
  {
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
           0,
           0x20019u,
           &tzapi_globals) == 0;
    v1 = tzapi_globals;
    if ( !v5 )
      v4 = -2147220989;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  else
    *a1 = v1;
  return v2;
}
