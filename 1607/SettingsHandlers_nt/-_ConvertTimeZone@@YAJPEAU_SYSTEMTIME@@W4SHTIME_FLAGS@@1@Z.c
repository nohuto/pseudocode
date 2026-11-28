/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180280B10
 * Callers:
 *     _ConvertTimeHelper @ 0x180280DA8 (_ConvertTimeHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180280530 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *a1, __int16 a2, __int16 a3)
{
  unsigned int v4; // ebx
  int v5; // edx
  struct _TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v7; // eax
  struct _TIME_ZONE_INFORMATION *v8; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  struct _TIME_ZONE_INFORMATION v11; // [rsp+30h] [rbp-C8h] BYREF

  v4 = 0;
  v5 = a2 & 0xFF00;
  if ( v5 == 256 && (a3 & 0xFF00) == 0x200 )
  {
    UniversalTime = *a1;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)0xFF00,
                   UniversalTime.wYear,
                   &v11);
    v7 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, a1);
  }
  else
  {
    if ( v5 != 512 || (a3 & 0xFF00) != 0x100 )
      return v4;
    UniversalTime = *a1;
    v8 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
           (CTimeZoneInformationCache_InitOnDemand *)0xFF00,
           UniversalTime.wYear,
           &v11);
    v7 = TzSpecificLocalTimeToSystemTime(v8, &UniversalTime, a1);
  }
  if ( !v7 )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
