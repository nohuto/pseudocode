/*
 * XREFs of GetCurrentTzObservanceInfo @ 0x1801F2CD4
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CE24C (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800CF074 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     DoesTimeZoneUseDst @ 0x1801F2C6C (DoesTimeZoneUseDst.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     GetTzObservanceInfo @ 0x1801F313C (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1801F365C (UtcToTzTime.c)
 */

__int64 __fastcall GetCurrentTzObservanceInfo(STRSAFE_LPCWSTR pszSrc, void *a2)
{
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-148h] BYREF
  wchar_t pszSrca[144]; // [rsp+30h] [rbp-138h] BYREF

  GetSystemTime(&SystemTime);
  result = UtcToTzTime(pszSrc, &SystemTime, pszSrca);
  if ( (int)result >= 0 )
    return GetTzObservanceInfo(pszSrca, a2);
  return result;
}
