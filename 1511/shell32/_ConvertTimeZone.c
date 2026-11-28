/*
 * XREFs of _ConvertTimeZone @ 0x180130A8C
 * Callers:
 *     _ConvertTimeHelper @ 0x1801309AC (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18056012C (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall ConvertTimeZone(LPSYSTEMTIME lpUniversalTime, __int16 a2, __int16 a3)
{
  unsigned int v4; // ebx
  int v5; // edx
  const TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v8; // eax
  const TIME_ZONE_INFORMATION *v9; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  struct _TIME_ZONE_INFORMATION v11; // [rsp+30h] [rbp-C8h] BYREF

  v4 = 0;
  v5 = a2 & 0xFF00;
  if ( v5 == 256 && (a3 & 0xFF00) == 0x200 )
  {
    UniversalTime = *lpUniversalTime;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)0xFF00,
                   UniversalTime.wYear,
                   &v11);
    v8 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, lpUniversalTime);
  }
  else
  {
    if ( v5 != 512 || (a3 & 0xFF00) != 0x100 )
      return v4;
    UniversalTime = *lpUniversalTime;
    v9 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
           (CTimeZoneInformationCache_InitOnDemand *)0xFF00,
           UniversalTime.wYear,
           &v11);
    v8 = TzSpecificLocalTimeToSystemTime(v9, &UniversalTime, lpUniversalTime);
  }
  if ( !v8 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
