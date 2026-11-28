/*
 * XREFs of ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CE24C
 * Callers:
 *     ?DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800CADF0 (-DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800CBC90 (-HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800CBD4C (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800CCE54 (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     CheckDstDisabledSetting @ 0x1801F2060 (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x1801F23CC (GetCurrentTimeZoneId.c)
 *     GetCurrentTzObservanceInfo @ 0x1801F2CD4 (GetCurrentTzObservanceInfo.c)
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int CurrentTzObservanceInfo; // edi
  _DWORD v4[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v5[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v6; // [rsp+24Eh] [rbp-12Ah]
  wchar_t pszDest[128]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
  if ( (int)GetCurrentTimeZoneId(pszDest, 0x80uLL) >= 0 )
  {
    CurrentTzObservanceInfo = GetCurrentTzObservanceInfo(pszDest, v5);
    if ( CurrentTzObservanceInfo >= 0 )
      *((_BYTE *)this + 257) = v6 != 0;
    if ( *((_BYTE *)this + 257) )
    {
      if ( (int)CheckDstDisabledSetting(v4) >= 0 )
        *((_BYTE *)this + 256) = v4[0] == 0;
    }
    else
    {
      *((_BYTE *)this + 256) = 0;
    }
    if ( CurrentTzObservanceInfo >= 0 )
      *((_BYTE *)this + 258) = 1;
  }
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals((CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton);
}
