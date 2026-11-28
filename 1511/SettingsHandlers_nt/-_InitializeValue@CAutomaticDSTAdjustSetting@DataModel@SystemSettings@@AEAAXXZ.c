/*
 * XREFs of ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800F4DC0
 * Callers:
 *     ?DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F3A30 (-DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800F4070 (-HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800F4144 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800F4B2C (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     CheckDstDisabledSetting @ 0x18021E6B8 (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x18021EA54 (GetCurrentTimeZoneId.c)
 *     GetCurrentTzObservanceInfo @ 0x18021F338 (GetCurrentTzObservanceInfo.c)
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int CurrentTzObservanceInfo; // edi
  _DWORD v4[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v5[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v6; // [rsp+24Eh] [rbp-12Ah]
  unsigned __int16 v7[128]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(v7, 0, sizeof(v7));
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
  if ( (int)GetCurrentTimeZoneId(v7, 0x80uLL) >= 0 )
  {
    CurrentTzObservanceInfo = GetCurrentTzObservanceInfo(v7, v5);
    if ( CurrentTzObservanceInfo >= 0 )
      *((_BYTE *)this + 225) = v6 != 0;
    if ( *((_BYTE *)this + 225) )
    {
      if ( (int)CheckDstDisabledSetting(v4) >= 0 )
        *((_BYTE *)this + 224) = v4[0] == 0;
    }
    else
    {
      *((_BYTE *)this + 224) = 0;
    }
    if ( CurrentTzObservanceInfo >= 0 )
      *((_BYTE *)this + 226) = 1;
  }
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals((CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton);
}
