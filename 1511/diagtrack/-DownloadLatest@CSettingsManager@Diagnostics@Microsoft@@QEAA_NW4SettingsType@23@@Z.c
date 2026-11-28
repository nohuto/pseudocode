/*
 * XREFs of ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000323C (-LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015270 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetLastDownloadAttemptTime@CSettingsManager@Diagnostics@Microsoft@@CAXW4SettingsType@23@@Z @ 0x180016C9C (-SetLastDownloadAttemptTime@CSettingsManager@Diagnostics@Microsoft@@CAXW4SettingsType@23@@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x18001F59C (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18001F620 (-GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001FD84 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180065DF4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180066444 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800691E0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800BDF38 (-GetRingInfoFromFlightSettingsBroker@CAuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEA.c)
 */

// Hidden C++ exception states: #wind=8
char __fastcall Microsoft::Diagnostics::CSettingsManager::DownloadLatest(__int64 a1, int a2)
{
  _QWORD *v4; // rax
  int Ticket; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  _QWORD **v10; // rdi
  _QWORD *i; // rbx
  _QWORD *j; // rbx
  _QWORD *v13; // r8
  int v14; // eax
  _QWORD *v15; // rdi
  _QWORD *k; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r13
  __int64 v19; // r9
  _QWORD *v20; // r8
  _QWORD *v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v26; // [rsp+20h] [rbp-E0h]
  bool v27; // [rsp+51h] [rbp-AFh] BYREF
  bool v28; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v29; // [rsp+58h] [rbp-A8h] BYREF
  int v30[2]; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+80h] [rbp-80h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-78h] BYREF
  __int128 v33; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h] BYREF
  char v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  _WORD v38[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  _QWORD v41[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v42[4]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v43[48]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v37 = -2LL;
  Microsoft::Diagnostics::CSettingsManager::SetLastDownloadAttemptTime(a2);
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v43,
    qword_180176D68,
    L"SettingsManager",
    1);
  v4 = (_QWORD *)(a1 + 272);
  *(_QWORD *)(a1 + 288) = 0LL;
  if ( *(_QWORD *)(a1 + 296) >= 8uLL )
    v4 = (_QWORD *)*v4;
  *(_WORD *)v4 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)v30 = SystemTimeAsFileTime;
  v40 = 7LL;
  v39 = 0LL;
  v38[0] = 0;
  Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket(a1 + 328, v38);
  if ( Ticket < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)Ticket,
      v26);
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    *(_QWORD *)(a1 + 304) = -1LL;
    v7 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(a1, L"utc", L"app", 0LL);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7F,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v7,
        (int)v30);
    v8 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(
           a1,
           L"telemetry",
           L"ASM-WindowsDefault",
           0LL);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x82,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v8,
        (int)v30);
  }
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 312), -1LL);
    v27 = 0;
    v28 = 0;
    Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo(&v27, &v28);
    if ( v27 || v28 )
    {
      v9 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(a1, L"cfc", L"flights", 0LL);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC0,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v9,
          (int)v30);
    }
    Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient((char *)a1);
    v33 = 0LL;
    v34 = 0LL;
    v35 = a1 + 200;
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 200));
    v36 = 1;
    v10 = *(_QWORD ***)(a1 + 56);
    for ( i = *v10; i != v10; i = (_QWORD *)*i )
      std::vector<std::wstring>::push_back(&v33, i + 2);
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v35);
    for ( j = (_QWORD *)v33; j != *((_QWORD **)&v33 + 1); j += 4 )
    {
      if ( j[3] < 8uLL )
        v13 = j;
      else
        v13 = (_QWORD *)*j;
      v14 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(a1, L"telemetry", v13, 0LL);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD5,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v14,
          (int)v30);
    }
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v31, 0LL);
    if ( (v31 & 0x10) != 0 || (v31 & 0x40) != 0 || (v31 & 0x80u) != 0 || (v31 & 0x100) != 0 )
    {
      v15 = *(_QWORD **)(a1 + 472);
      for ( k = (_QWORD *)*v15; k != v15; k = (_QWORD *)*k )
      {
        v29 = 46;
        v17 = std::wstring::find(k + 2, &v29, 0LL, 1LL);
        v18 = v17;
        if ( v17 < k[4] )
        {
          std::wstring::substr(k + 2, v42, 0LL, v17);
          std::wstring::substr(k + 2, v41, v18 + 1, -1LL);
          v20 = v41;
          if ( v41[3] >= 8uLL )
            v20 = (_QWORD *)v41[0];
          v21 = v42;
          if ( v42[3] >= 8uLL )
            v21 = (_QWORD *)v42[0];
          LOBYTE(v19) = 1;
          v22 = Microsoft::Diagnostics::CSettingsManager::DownloadSettingsForNamespace(a1, v21, v20, v19);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xE8,
              (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v22,
              (int)v30);
          LOBYTE(v23) = 1;
          std::wstring::_Tidy(v41, v23, 0LL);
          LOBYTE(v24) = 1;
          std::wstring::_Tidy(v42, v24, 0LL);
        }
      }
    }
    std::vector<std::wstring>::_Tidy(&v33);
  }
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v38, v6, 0LL);
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v43);
  return 0;
}
