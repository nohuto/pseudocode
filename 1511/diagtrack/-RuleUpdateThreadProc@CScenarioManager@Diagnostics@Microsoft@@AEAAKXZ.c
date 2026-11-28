/*
 * XREFs of ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC
 * Callers:
 *     ?StaticRuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180087C70 (-StaticRuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20 (-Close@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?RegisterForValueChangeNotifications@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEAXPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@K@Z @ 0x18000AA28 (-RegisterForValueChangeNotifications@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEAXPEBGAEAV-$.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C5E8 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18000C924 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18000C978 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000D9E4 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180016A20 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180017224 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z @ 0x180017440 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z.c)
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800174F0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DAD0 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D33C (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083FF4 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800859B4 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  Microsoft::Diagnostics::CScenarioManager *v1; // rsi
  Microsoft::Diagnostics::CAsimovUploader *v2; // rcx
  unsigned int v3; // edi
  int started; // eax
  unsigned __int64 i; // rbx
  HANDLE *v6; // r12
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  int v11; // eax
  int v12; // eax
  wil *v13; // rcx
  BOOL v14; // ebx
  __int64 v15; // rcx
  char v16; // r15
  bool updated; // al
  void *v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  Microsoft::Diagnostics::CSystemStateManager *v23; // r9
  bool v24; // al
  bool v25; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v26; // r10
  int v27; // eax
  unsigned int v28; // ebx
  bool IsWinVerOrGreater; // al
  __int64 v30; // rcx
  __int64 v31; // r9
  void *v32; // rdx
  int v33; // eax
  int v34; // eax
  wil::details::in1diag3 *v35; // rcx
  wil *v36; // rcx
  int v37; // eax
  int v38; // eax
  __int64 result; // rax
  unsigned int v40; // eax
  const void *v41; // rdx
  unsigned int v42; // eax
  __int64 v43; // rax
  int v44; // eax
  wil::details::in1diag3 *v45; // rcx
  int v46; // eax
  UINT32 cData; // [rsp+20h] [rbp-D8h]
  UINT32 cDataa; // [rsp+20h] [rbp-D8h]
  UINT32 cDatab; // [rsp+20h] [rbp-D8h]
  UINT32 cDatac; // [rsp+20h] [rbp-D8h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D0h]
  bool v52[4]; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v53; // [rsp+34h] [rbp-C4h] BYREF
  HANDLE *lpHandles[2]; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+48h] [rbp-B0h]
  _BYTE v56[8]; // [rsp+50h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::CScenarioManager *v57; // [rsp+58h] [rbp-A0h]
  __int64 v58; // [rsp+60h] [rbp-98h]
  char v59; // [rsp+68h] [rbp-90h] BYREF
  bool *v60; // [rsp+88h] [rbp-70h]
  int v61; // [rsp+90h] [rbp-68h]
  int v62; // [rsp+94h] [rbp-64h]
  _BYTE v63[32]; // [rsp+98h] [rbp-60h] BYREF
  char v64; // [rsp+B8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v58 = -2LL;
  v1 = this;
  v57 = this;
  try
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v53, 0LL);
    if ( *((_BYTE *)v1 + 680) )
      Microsoft::Diagnostics::CSettingsManager::DownloadLatest(pv, 2LL);
    Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 1);
    _InterlockedExchange((volatile __int32 *)v1 + 171, 1);
    Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents(v2);
    if ( (_BYTE)word_180176D78 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A07F, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v63);
      v3 = v53;
    }
    else
    {
      v3 = v53;
      if ( (v53 & 0x40) != 0 )
      {
        Microsoft::Diagnostics::CTraceManager::RestartSavedTraces(*((_RTL_CRITICAL_SECTION **)&xmmword_180176CF0 + 1));
        v52[0] = 0;
        started = Microsoft::Diagnostics::CTraceManager::StartAOT(
                    *((_RTL_CRITICAL_SECTION **)&xmmword_180176CF0 + 1),
                    v52);
        if ( started < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1E3,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)(unsigned int)started,
            cDatab);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v60 = v52;
          v61 = 1;
          v62 = 0;
          pData = (EVENT_DATA_DESCRIPTOR *)&v59;
          cDatac = 3;
          v41 = &unk_18012A112;
LABEL_73:
          TlgWrite((TraceLoggingHProvider)&hProvider, v41, 0LL, 0LL, cDatac, pData);
        }
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        pData = (EVENT_DATA_DESCRIPTOR *)&v64;
        cDatac = 2;
        v41 = &unk_18012A0CB;
        goto LABEL_73;
      }
    }
    Microsoft::Diagnostics::CScenarioManager::ConstructThreadWaitHandles(v1);
    while ( 1 )
    {
      *(_OWORD *)lpHandles = 0LL;
      v55 = 0LL;
      std::vector<void *>::reserve(lpHandles);
      for ( i = 0LL; i < (__int64)(*((_QWORD *)v1 + 114) - *((_QWORD *)v1 + 113)) >> 3; ++i )
      {
        if ( *(_QWORD *)(*((_QWORD *)v1 + 113) + 8 * i) )
          std::vector<void *>::push_back(lpHandles);
      }
      v6 = lpHandles[0];
      v7 = lpHandles[1] - lpHandles[0];
      LODWORD(v8) = WaitForMultipleObjects(v7, lpHandles[0], 0, 0xFFFFFFFF);
      if ( (unsigned int)v8 < v7 )
      {
        v9 = (unsigned int)v8;
        v8 = 0LL;
        if ( (__int64)(*((_QWORD *)v1 + 114) - *((_QWORD *)v1 + 113)) >> 3 )
        {
          v10 = (_QWORD *)*((_QWORD *)v1 + 113);
          do
          {
            if ( *v10 )
            {
              if ( !(_DWORD)v9 )
                goto LABEL_23;
              v9 = (unsigned int)(v9 - 1);
            }
            ++v8;
            ++v10;
          }
          while ( v8 < (__int64)(*((_QWORD *)v1 + 114) - *((_QWORD *)v1 + 113)) >> 3 );
        }
        LODWORD(v8) = 0;
      }
LABEL_23:
      v11 = *((_DWORD *)v1 + 240);
      if ( v11 && v11 == (_DWORD)v8 )
      {
        do
        {
          if ( !FindNextChangeNotification(*((HANDLE *)v1 + 24)) )
          {
            Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)v1 + 184);
            v42 = *((_DWORD *)v1 + 240);
            if ( !v42 )
              break;
            *(_QWORD *)(*((_QWORD *)v1 + 113) + 8LL * v42) = 0LL;
            *((_DWORD *)v1 + 240) = 0;
          }
          v43 = *((unsigned int *)v1 + 240);
        }
        while ( (_DWORD)v43 && WaitForSingleObject(*(HANDLE *)(*((_QWORD *)v1 + 113) + 8 * v43), 0x7D0u) != 258 );
LABEL_93:
        Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 0);
        goto LABEL_40;
      }
      if ( (_DWORD)v8 == *((_DWORD *)v1 + 241) )
      {
        Microsoft::Diagnostics::CHeartBeat::Fire(xmmword_180176D20);
        Microsoft::Diagnostics::CScenarioManager::ResetHeartBeatInterval(v1);
        Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40
                                                                          + 1));
        v24 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(v23);
        Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v26, v24, v25);
        goto LABEL_40;
      }
      v12 = *((_DWORD *)v1 + 242);
      if ( v12 && (_DWORD)v8 == v12
        || (v13 = (wil *)*((unsigned int *)v1 + 243), (_DWORD)v13) && (_DWORD)v8 == (_DWORD)v13 )
      {
        v14 = !v12 || (_DWORD)v8 != v12;
        v16 = Microsoft::Diagnostics::CSettingsManager::DownloadLatest(pv, v14);
        updated = 0;
        if ( !v14 )
          updated = Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(v1);
        if ( v16 || updated )
        {
          LOBYTE(v15) = 3;
          Microsoft::Diagnostics::Utils::SetDiagTrackStatus(v15);
          Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 0);
        }
        Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimers(v1, 0, 1, 1);
        if ( v14 )
          v18 = (void *)*((_QWORD *)v1 + 91);
        else
          v18 = (void *)*((_QWORD *)v1 + 89);
        Microsoft::Diagnostics::CSystemStateManager::SetTimer(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
          v18,
          1);
        goto LABEL_40;
      }
      v19 = *((_DWORD *)v1 + 244);
      if ( v19 && (_DWORD)v8 == v19 )
      {
        LOBYTE(v13) = 3;
        Microsoft::Diagnostics::Utils::SetDiagTrackStatus(v13);
        v20 = *((_QWORD *)v1 + 10);
        v21 = *((unsigned int *)v1 + 246);
        v22 = *((_QWORD *)v1 + 113);
        if ( v20 )
          *(_QWORD *)(v22 + 8 * v21) = v20;
        else
          *(_QWORD *)(v22 + 8 * v21) = 0LL;
LABEL_58:
        if ( Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(v1) )
          goto LABEL_93;
        goto LABEL_40;
      }
      v27 = *((_DWORD *)v1 + 245);
      if ( !v27 || (_DWORD)v8 != v27 )
        break;
      LOBYTE(v9) = 1;
      v28 = *(_DWORD *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v56, v9);
      v53 = v28;
      IsWinVerOrGreater = Microsoft::Diagnostics::Utils::IsWinVerOrGreater(0xAu, 0);
      v31 = (__int64)v1 + 928;
      v32 = (void *)*((_QWORD *)v1 + 14);
      if ( !IsWinVerOrGreater )
        goto LABEL_87;
      v33 = Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
              v30,
              v32,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
              v31);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x274,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)(unsigned int)v33,
          cDatab);
LABEL_86:
        wil::details::in1diag3::Throw_Hr(
          v35,
          (void *)0x276,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)(unsigned int)v34,
          cDatab);
LABEL_87:
        v44 = Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
                v30,
                v32,
                L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
                v31);
        v45 = retaddr;
        if ( v44 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x27B,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)(unsigned int)v44,
            cDatab);
        v46 = Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
                (__int64)v45,
                *((void **)v1 + 14),
                (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\SQMClient\\Windows",
                (__int64)v1 + 944);
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x27D,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)(unsigned int)v46,
            cDatab);
LABEL_91:
          v6 = lpHandles[0];
          v28 = v53;
          v1 = v57;
LABEL_56:
          v3 = v28;
          goto LABEL_40;
        }
        goto LABEL_54;
      }
      v34 = Microsoft::Diagnostics::CScenarioManager::RegisterForValueChangeNotifications(
              (__int64)retaddr,
              *((void **)v1 + 14),
              (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
              (__int64)v1 + 944);
      v35 = retaddr;
      if ( v34 < 0 )
        goto LABEL_86;
LABEL_54:
      if ( v28 != v3 )
      {
        try
        {
          Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 0);
        }
        catch ( ... )
        {
          v40 = wil::ResultFromCaughtException(v36);
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x28C,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)v40,
            cDataa);
          goto LABEL_91;
        }
        goto LABEL_56;
      }
LABEL_40:
      if ( v6 )
        operator delete(v6);
    }
    v37 = *((_DWORD *)v1 + 246);
    if ( v37 && (_DWORD)v8 == v37 )
    {
      LOBYTE(v13) = 3;
      Microsoft::Diagnostics::Utils::SetDiagTrackStatus(v13);
      goto LABEL_58;
    }
    v38 = *((_DWORD *)v1 + 247);
    if ( v38 && (_DWORD)v8 == v38 )
    {
      Microsoft::Diagnostics::CScenarioManager::ExpireTraces(v1);
      goto LABEL_40;
    }
    if ( v6 )
      operator delete(v6);
    result = 0LL;
  }
  catch ( ... )
  {
    v53 = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A8,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v53,
      cData);
    return v53;
  }
  return result;
}
