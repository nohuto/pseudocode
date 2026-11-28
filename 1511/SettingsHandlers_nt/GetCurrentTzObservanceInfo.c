/*
 * XREFs of GetCurrentTzObservanceInfo @ 0x18021F338
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800F4DC0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800F5124 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     DoesTimeZoneUseDst @ 0x18021F2CC (DoesTimeZoneUseDst.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     GetTzObservanceInfo @ 0x18021F7EC (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18021FDFC (UtcToTzTime.c)
 */

__int64 __fastcall GetCurrentTzObservanceInfo(unsigned __int16 *a1, void *a2)
{
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-148h] BYREF
  unsigned __int16 v6[144]; // [rsp+30h] [rbp-138h] BYREF

  GetSystemTime(&SystemTime);
  result = UtcToTzTime(a1, &SystemTime, v6);
  if ( (int)result >= 0 )
    return GetTzObservanceInfo(v6, a2);
  return result;
}
