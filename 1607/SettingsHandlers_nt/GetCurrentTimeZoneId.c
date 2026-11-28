/*
 * XREFs of GetCurrentTimeZoneId @ 0x180291970
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FC1E0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800FC544 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     CheckDstDisabledSetting @ 0x1802915D8 (CheckDstDisabledSetting.c)
 *     ExtractTimeZoneId @ 0x1802918BC (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     memcmp_0 @ 0x18003EB44 (memcmp_0.c)
 *     DTZIEqual @ 0x1802917BC (DTZIEqual.c)
 *     GetTimeZoneKey @ 0x180291F94 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x180291FC8 (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x18029212C (StringCchCopyW.c)
 *     FindMatchingTimeZone @ 0x1802931F8 (FindMatchingTimeZone.c)
 */

__int64 __fastcall GetCurrentTimeZoneId(STRSAFE_LPWSTR pszDest, size_t cchDest)
{
  size_t v2; // r14
  HRESULT TimeZonesRoot; // ebx
  int v5; // edi
  const wchar_t *TimeZoneKeyName; // r8
  _TIME_DYNAMIC_ZONE_INFORMATION *p_pTimeZoneInformation; // rdx
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  signed int LastError; // eax
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-D8h] BYREF
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszSrc[128]; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = (unsigned int)cchDest;
  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  *pszDest = 0;
  if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
  {
    LastError = GetLastError();
    TimeZonesRoot = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    TimeZonesRoot = GetTimeZonesRoot(&v21);
    if ( TimeZonesRoot >= 0 )
    {
      EnterCriticalSection(&stru_1804579E0);
      if ( memcmp_0(&pTimeZoneInformation, &unk_180457A08, 0x1B0uLL)
        && !DTZIEqual((__int64)&pTimeZoneInformation, (__int64)&unk_180457A08) )
      {
        memset_0(pszSrc, 0, sizeof(pszSrc));
        v5 = 0;
        if ( pTimeZoneInformation.TimeZoneKeyName[0]
          && (TimeZonesRoot = GetTimeZoneKey(v21, pTimeZoneInformation.TimeZoneKeyName, &hKey), TimeZonesRoot >= 0) )
        {
          v5 = 1;
          RegCloseKey(hKey);
        }
        else
        {
          TimeZonesRoot = FindMatchingTimeZone(v21, pszSrc);
        }
        if ( TimeZonesRoot < 0 )
          goto LABEL_19;
        TimeZoneKeyName = (const wchar_t *)pTimeZoneInformation.TimeZoneKeyName;
        if ( !v5 )
          TimeZoneKeyName = pszSrc;
        TimeZonesRoot = StringCchCopyW(&::pszDest, 0x80uLL, TimeZoneKeyName);
        p_pTimeZoneInformation = &pTimeZoneInformation;
        v8 = 3LL;
        dword_180457CB8 = v5 == 0;
        v9 = &unk_180457A08;
        do
        {
          v10 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
          *v9 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
          v11 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
          v9[1] = v10;
          v12 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[22];
          v9[2] = v11;
          v13 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[30];
          v9[3] = v12;
          v14 = *(_OWORD *)&p_pTimeZoneInformation->StandardDate.wSecond;
          v9[4] = v13;
          v15 = *(_OWORD *)&p_pTimeZoneInformation->DaylightName[4];
          v9[5] = v14;
          v16 = *(_OWORD *)&p_pTimeZoneInformation->DaylightName[12];
          p_pTimeZoneInformation = (_TIME_DYNAMIC_ZONE_INFORMATION *)((char *)p_pTimeZoneInformation + 128);
          v9[6] = v15;
          v9 += 8;
          *(v9 - 1) = v16;
          --v8;
        }
        while ( v8 );
        v17 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
        *v9 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
        v18 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
        v9[1] = v17;
        v9[2] = v18;
      }
      if ( TimeZonesRoot >= 0 )
      {
        TimeZonesRoot = StringCchCopyW(pszDest, v2, &::pszDest);
        if ( TimeZonesRoot >= 0 )
        {
          if ( dword_180457CB8 )
            TimeZonesRoot = 262660;
        }
      }
LABEL_19:
      LeaveCriticalSection(&stru_1804579E0);
    }
  }
  return (unsigned int)TimeZonesRoot;
}
