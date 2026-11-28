/*
 * XREFs of ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EDA00
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800E6CA0 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800E9764 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E9800 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CheckDstDisabledSetting @ 0x180235300 (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x18023566C (GetCurrentTimeZoneId.c)
 *     GetCurrentTzObservanceInfo @ 0x180235F74 (GetCurrentTzObservanceInfo.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_UpdateTimeZone(CTimeZoneLogicSingleton *this)
{
  __int64 result; // rax
  _DWORD v2[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v3[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v4; // [rsp+24Eh] [rbp-12Ah]
  size_t pszDest[32]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  result = GetCurrentTimeZoneId((STRSAFE_LPWSTR)pszDest, 0x80uLL);
  if ( (int)result < 0 )
  {
    word_180405CCA[0] = 0;
  }
  else
  {
    result = StringCchCopyW((unsigned __int16 *)word_180405CCA, 0x80uLL, pszDest);
    if ( (int)result >= 0 )
    {
      result = GetCurrentTzObservanceInfo((STRSAFE_LPCWSTR)pszDest, v3);
      if ( (int)result >= 0 )
      {
        *(&word_180405CC8 + 1) = v4 != 0;
        result = CheckDstDisabledSetting(v2);
        if ( (int)result >= 0 )
          word_180405CC8 = v2[0] == 0;
      }
    }
  }
  return result;
}
