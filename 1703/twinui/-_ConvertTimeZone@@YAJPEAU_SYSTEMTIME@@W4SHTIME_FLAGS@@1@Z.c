/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1804AB094
 * Callers:
 *     _ConvertTimeHelper @ 0x1804AB5E0 (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1804AAEA0 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *pstSource, SHTIME_FLAGS flagsSource, SHTIME_FLAGS flagsDest)
{
  __int32 v4; // edx
  unsigned int v5; // ebx
  const TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v7; // eax
  const TIME_ZONE_INFORMATION *v8; // rax
  _SYSTEMTIME stSourceLocal; // [rsp+20h] [rbp-D8h] BYREF
  _TIME_ZONE_INFORMATION tzi; // [rsp+30h] [rbp-C8h] BYREF

  v4 = flagsSource & 0xFF00;
  v5 = 0;
  if ( v4 == 256 )
  {
    if ( (flagsDest & 0xFF00) != 0x200 )
      return v5;
    stSourceLocal = *pstSource;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)0x100,
                   stSourceLocal.wYear,
                   &tzi);
    v7 = SystemTimeToTzSpecificLocalTime(TZIForYear, &stSourceLocal, pstSource);
  }
  else
  {
    if ( v4 != 512 || (flagsDest & 0xFF00) != 0x100 )
      return v5;
    stSourceLocal = *pstSource;
    v8 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
           (CTimeZoneInformationCache_InitOnDemand *)0x100,
           stSourceLocal.wYear,
           &tzi);
    v7 = TzSpecificLocalTimeToSystemTime(v8, &stSourceLocal, pstSource);
  }
  if ( !v7 )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
