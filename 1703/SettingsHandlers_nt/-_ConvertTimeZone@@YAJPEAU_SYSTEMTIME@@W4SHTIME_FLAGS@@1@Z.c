/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180225938
 * Callers:
 *     _ConvertTimeHelper @ 0x180225B84 (_ConvertTimeHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18022535C (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *a1, __int16 a2, __int16 a3)
{
  int v4; // edx
  unsigned int v5; // ebx
  struct _TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v7; // eax
  struct _TIME_ZONE_INFORMATION *v8; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  struct _TIME_ZONE_INFORMATION v11; // [rsp+30h] [rbp-C8h] BYREF

  v4 = a2 & 0xFF00;
  v5 = 0;
  if ( v4 == 256 )
  {
    if ( (a3 & 0xFF00) != 0x200 )
      return v5;
    UniversalTime = *a1;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)0x100,
                   UniversalTime.wYear,
                   &v11);
    v7 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, a1);
  }
  else
  {
    if ( v4 != 512 || (a3 & 0xFF00) != 0x100 )
      return v5;
    UniversalTime = *a1;
    v8 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
           (CTimeZoneInformationCache_InitOnDemand *)0x100,
           UniversalTime.wYear,
           &v11);
    v7 = TzSpecificLocalTimeToSystemTime(v8, &UniversalTime, a1);
  }
  if ( !v7 )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
