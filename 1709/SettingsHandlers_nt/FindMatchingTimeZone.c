/*
 * XREFs of FindMatchingTimeZone @ 0x1801F3B50
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801F23CC (GetCurrentTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     EnumTimeZones @ 0x1801F2EAC (EnumTimeZones.c)
 */

__int64 __fastcall FindMatchingTimeZone(__int64 a1, _WORD *a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-108h] BYREF
  _WORD *v7; // [rsp+28h] [rbp-100h]
  int v8; // [rsp+30h] [rbp-F8h]
  WCHAR *StandardName; // [rsp+38h] [rbp-F0h]
  __int64 v10; // [rsp+40h] [rbp-E8h]
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+50h] [rbp-D8h] BYREF

  *a2 = 0;
  v4 = -2147467259;
  if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
  {
    if ( TimeZoneInformation.StandardName[0] )
    {
      v10 = a1;
      StandardName = TimeZoneInformation.StandardName;
      v7 = a2;
      v8 = 128;
      v6 = 0;
      v4 = EnumTimeZones((__int64 (__fastcall *)(WCHAR *, __int64))MatchStandardNameEnumProc, (__int64)&v6);
      if ( v4 >= 0 )
        return v6 == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
