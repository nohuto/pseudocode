/*
 * XREFs of ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4
 * Callers:
 *     ?StaticRuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1800501B0 (-StaticRuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180005BA4 (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CB70 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18000D7F4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180013188 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z @ 0x180014CF0 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z.c)
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800153A0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180017030 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170C8 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170E8 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001785C (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180017BB4 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022EC0 (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030170 (-RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800301EC (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180030544 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030AB4 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180030D58 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003100C (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x180048B64 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x180048BB8 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x18004F1CC (--0WinRtInitializeWrapper@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004FA74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800840DC (-ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ADD28 (-SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9E9C (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF69C (-OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  Microsoft::Diagnostics::CScenarioManager *v1; // rsi
  char v2; // bl
  DWORD active; // eax
  const GUID *v4; // r8
  const GUID *v5; // r9
  Microsoft::Diagnostics::CAsimovUploader *v6; // rcx
  __int64 v7; // rdx
  const GUID *v8; // r8
  const GUID *v9; // r9
  unsigned __int64 i; // rbx
  _QWORD *v11; // rdx
  HANDLE *v12; // r15
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  const GUID *v17; // r9
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  HKEY v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  bool updated; // al
  _Mtx_t v25; // rbx
  Microsoft::Diagnostics::CSystemStateManager *v26; // rcx
  char v27; // al
  char v28; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v29; // r9
  Microsoft::Diagnostics::CRingBufferEventStore *v30; // rbx
  EVENT_DATA_DESCRIPTOR *v31; // rax
  const void *v32; // rdx
  const GUID *v33; // r8
  const GUID *v34; // r9
  unsigned int v35; // eax
  __int64 v36; // rax
  char v37; // al
  EVENT_DATA_DESCRIPTOR *v38; // rax
  const void *v39; // rdx
  char v40; // al
  const GUID *v41; // r8
  const GUID *v42; // r9
  char v43; // al
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  char v48; // al
  int v49; // eax
  unsigned int v50; // ebx
  const GUID *v51; // r8
  const char *v52; // r9
  char v53; // al
  const char *v54; // r9
  int v55; // eax
  char v56; // al
  int v57; // eax
  int v58; // eax
  const GUID *v59; // r8
  const GUID *v60; // r9
  char v61; // al
  char v62; // al
  int v63; // eax
  char v64; // al
  const char *v65; // r9
  __int64 result; // rax
  __int64 v67; // [rsp+0h] [rbp-238h] BYREF
  UINT32 cData; // [rsp+20h] [rbp-218h]
  bool v69; // [rsp+30h] [rbp-208h] BYREF
  bool v70; // [rsp+31h] [rbp-207h] BYREF
  _BYTE v71[2]; // [rsp+32h] [rbp-206h] BYREF
  int v72; // [rsp+34h] [rbp-204h]
  unsigned int v73; // [rsp+38h] [rbp-200h]
  HANDLE *lpHandles[2]; // [rsp+40h] [rbp-1F8h] BYREF
  __int64 v75; // [rsp+50h] [rbp-1E8h]
  unsigned int v76; // [rsp+58h] [rbp-1E0h] BYREF
  Microsoft::Diagnostics::CScenarioManager *v77; // [rsp+60h] [rbp-1D8h]
  __int64 v78; // [rsp+68h] [rbp-1D0h]
  _BYTE v79[32]; // [rsp+70h] [rbp-1C8h] BYREF
  bool *v80; // [rsp+90h] [rbp-1A8h]
  __int64 v81; // [rsp+98h] [rbp-1A0h]
  bool *v82; // [rsp+A0h] [rbp-198h]
  __int64 v83; // [rsp+A8h] [rbp-190h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-188h] BYREF
  char v85; // [rsp+D0h] [rbp-168h] BYREF
  char v86; // [rsp+F0h] [rbp-148h] BYREF
  char v87; // [rsp+110h] [rbp-128h] BYREF
  _BYTE v88[32]; // [rsp+130h] [rbp-108h] BYREF
  char v89; // [rsp+150h] [rbp-E8h] BYREF
  _BYTE v90[32]; // [rsp+170h] [rbp-C8h] BYREF
  char v91; // [rsp+190h] [rbp-A8h] BYREF
  _BYTE v92[32]; // [rsp+1B0h] [rbp-88h] BYREF
  _BYTE v93[32]; // [rsp+1D0h] [rbp-68h] BYREF
  _BYTE v94[32]; // [rsp+1F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v78 = -2LL;
  v1 = this;
  v77 = this;
  try
  {
    WinRtInitializeWrapper::WinRtInitializeWrapper((WinRtInitializeWrapper *)v71);
    v2 = dword_1801CF070;
    v72 = dword_1801CF070;
    if ( *((_BYTE *)v1 + 504) )
      Microsoft::Diagnostics::CSettingsManager::DownloadLatest(xmmword_1801CEF90, *((void **)v1 + 2));
    active = WTSGetActiveConsoleSessionId();
    if ( active != -1 )
    {
      _InterlockedExchange((volatile __int32 *)v1 + 167, active);
      Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(v1);
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F4D8, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 1);
    *((_BYTE *)v1 + 505) = 1;
    Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents(v6);
    if ( (_BYTE)word_1801CF078 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v31 = (EVENT_DATA_DESCRIPTOR *)&v86;
        v32 = &unk_18016F45B;
        goto LABEL_52;
      }
    }
    else
    {
      if ( (v2 & 0x40) == 0 )
      {
        Microsoft::Diagnostics::CTraceManager::CancelAllTraces(
          (Microsoft::Diagnostics::CTraceSlot **)xmmword_1801CEFF0,
          v7,
          v8,
          v9);
        goto LABEL_10;
      }
      Microsoft::Diagnostics::CTraceManager::OnServiceStartup(xmmword_1801CEFF0);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v31 = (EVENT_DATA_DESCRIPTOR *)&v85;
        v32 = &unk_18016F4A7;
LABEL_52:
        TlgWrite((TraceLoggingHProvider)&hProvider, v32, v8, v9, 2u, v31);
      }
    }
LABEL_10:
    Microsoft::Diagnostics::CScenarioManager::ConstructThreadWaitHandles(v1);
    while ( 1 )
    {
      *(_OWORD *)lpHandles = 0LL;
      v75 = 0LL;
      std::vector<void *>::reserve(lpHandles);
      for ( i = 0LL; i < (__int64)(*((_QWORD *)v1 + 89) - *((_QWORD *)v1 + 88)) >> 3; ++i )
      {
        v11 = (_QWORD *)(*((_QWORD *)v1 + 88) + 8 * i);
        if ( *v11 )
          std::vector<void *>::push_back(lpHandles, v11);
      }
      v12 = lpHandles[0];
      v13 = lpHandles[1] - lpHandles[0];
      v14 = WaitForMultipleObjects(v13, lpHandles[0], 0, 0xFFFFFFFF);
      if ( v14 < v13 )
      {
        v16 = (unsigned int)v14;
        v14 = 0LL;
        v15 = (__int64)(*((_QWORD *)v1 + 89) - *((_QWORD *)v1 + 88)) >> 3;
        if ( v15 )
        {
          v15 = *((_QWORD *)v1 + 88);
          do
          {
            if ( *(_QWORD *)v15 )
            {
              if ( !(_DWORD)v16 )
                goto LABEL_24;
              v16 = (unsigned int)(v16 - 1);
            }
            ++v14;
            v15 += 8LL;
          }
          while ( v14 < (__int64)(*((_QWORD *)v1 + 89) - *((_QWORD *)v1 + 88)) >> 3 );
        }
        v14 = 0LL;
      }
LABEL_24:
      v18 = *((_DWORD *)v1 + 190);
      if ( v18 && v18 == (_DWORD)v14 )
      {
        do
        {
          if ( !FindNextChangeNotification(*((HANDLE *)v1 + 16)) )
          {
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
              (char *)v1 + 128,
              -1LL);
            v35 = *((_DWORD *)v1 + 190);
            if ( !v35 )
              break;
            *(_QWORD *)(*((_QWORD *)v1 + 88) + 8LL * v35) = 0LL;
            *((_DWORD *)v1 + 190) = 0;
          }
          v36 = *((unsigned int *)v1 + 190);
        }
        while ( (_DWORD)v36 && WaitForSingleObject(*(HANDLE *)(*((_QWORD *)v1 + 88) + 8 * v36), 0x7D0u) != 258 );
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x10000) == 0 || (v37 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
            v37 = 0;
          if ( v37 )
          {
            v38 = (EVENT_DATA_DESCRIPTOR *)&v87;
            v39 = &unk_18016F3F6;
            goto LABEL_115;
          }
        }
        goto LABEL_147;
      }
      if ( (_DWORD)v14 == *((_DWORD *)v1 + 191) )
      {
        Microsoft::Diagnostics::CHeartBeat::Fire(qword_1801CF018);
        v25 = pv;
        if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(pv) )
          Microsoft::Diagnostics::CHeartBeat::Fire((_Mtx_t)((char *)v25 + 88));
        Microsoft::Diagnostics::CScenarioManager::ResetHeartBeatInterval(v1);
        Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(xmmword_1801CF040);
        v27 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(v26);
        Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v29, v27, v28);
        v30 = qword_1801CEFD8;
        Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers((__int64)qword_1801CEFD8, 3u);
        Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers((__int64)v30, 2u);
        Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers((__int64)v30, 1u);
        goto LABEL_36;
      }
      v19 = *((_DWORD *)v1 + 192);
      if ( v19 && (_DWORD)v14 == v19 )
      {
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x100000) == 0 || (v40 = 1, (qword_1801CD868 & 0x100000) != qword_1801CD868) )
            v40 = 0;
          if ( v40 )
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_18016F429,
              (LPCGUID)v16,
              v17,
              2u,
              (EVENT_DATA_DESCRIPTOR *)v88);
        }
        v70 = Microsoft::Diagnostics::CSettingsManager::DownloadLatest(xmmword_1801CEF90, *((void **)v1 + 2));
        v69 = 0;
        if ( Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(xmmword_1801CF040)
          && Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(xmmword_1801CF040) )
        {
          updated = Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(v1);
          v69 = updated;
        }
        else
        {
          updated = v69;
        }
        if ( v70 || updated )
        {
          LOBYTE(v21) = 3;
          Microsoft::Diagnostics::Utils::SetDiagTrackStatus(v21, v20, v22, v23, cData);
          if ( (unsigned int)hProvider > 4 )
          {
            if ( (qword_1801CD860 & 0x10000) == 0 || (v43 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
              v43 = 0;
            if ( v43 )
            {
              v80 = &v70;
              v81 = 1LL;
              v82 = &v69;
              v83 = 1LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F36C, v41, v42, 4u, (EVENT_DATA_DESCRIPTOR *)v79);
            }
          }
          Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 0);
        }
        Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer(v1, 0);
        Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, *((void **)v1 + 66), 1);
        goto LABEL_36;
      }
      v44 = *((_DWORD *)v1 + 193);
      if ( v44 && (_DWORD)v14 == v44 )
      {
        LOBYTE(v15) = 3;
        Microsoft::Diagnostics::Utils::SetDiagTrackStatus((HKEY)v15, v14, v16, (__int64)v17, cData);
        v45 = *((_QWORD *)v1 + 6);
        v46 = *((unsigned int *)v1 + 195);
        v47 = *((_QWORD *)v1 + 88);
        if ( v45 )
          *(_QWORD *)(v47 + 8 * v46) = v45;
        else
          *(_QWORD *)(v47 + 8 * v46) = 0LL;
        if ( !Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(v1) )
          goto LABEL_36;
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x10000) == 0 || (v48 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
            v48 = 0;
          if ( v48 )
          {
            v38 = (EVENT_DATA_DESCRIPTOR *)&v89;
            v39 = &unk_18016F3C4;
            goto LABEL_115;
          }
        }
        goto LABEL_147;
      }
      v49 = *((_DWORD *)v1 + 194);
      if ( !v49 || (_DWORD)v14 != v49 )
        break;
      try
      {
        Microsoft::Diagnostics::CScenarioManager::RegisterForTelemetryOptInRegKeyListeners(v1);
        v50 = *Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v76, 1);
        v73 = v50;
      }
      catch ( ... )
      {
        wil::details::in1diag3::FailFast_CaughtException(retaddr, &v67, (unsigned int)v51, v52);
        Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch_0();
        __eh34_caught_ellipsis(1);
      }
      if ( v50 != v72 )
      {
        try
        {
          if ( (unsigned int)hProvider > 4 )
          {
            if ( (qword_1801CD860 & 0x10000) == 0 || (v53 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
              v53 = 0;
            if ( v53 )
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_18016F2F0,
                v51,
                (LPCGUID)v52,
                2u,
                (EVENT_DATA_DESCRIPTOR *)v90);
          }
          Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 0);
          if ( (v50 & 8) == 0 && (v72 & 4) != 0 )
          {
            Microsoft::Diagnostics::CRingBufferEventStore::ClearAllEvents(qword_1801CEFD8);
            _InterlockedExchange64((volatile __int64 *)*(&xmmword_1801CF000 + 1) + 9, 0LL);
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x2EF,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
            v54);
          v50 = v73;
          v1 = v77;
        }
        v72 = v50;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040 + 1, 0LL, 0LL) )
          Microsoft::Diagnostics::CUsageAnalyzer::RefreshReportEnabled(*(&xmmword_1801CF040 + 1));
LABEL_138:
        v12 = lpHandles[0];
      }
LABEL_36:
      if ( v12 )
        std::_Deallocate(v12, (v75 - (__int64)v12) >> 3, 8uLL);
    }
    v55 = *((_DWORD *)v1 + 195);
    if ( v55 && (_DWORD)v14 == v55 )
    {
      LOBYTE(v15) = 3;
      Microsoft::Diagnostics::Utils::SetDiagTrackStatus((HKEY)v15, v14, v16, (__int64)v17, cData);
      if ( Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(v1) )
      {
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x10000) == 0 || (v56 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
            v56 = 0;
          if ( v56 )
          {
            v38 = (EVENT_DATA_DESCRIPTOR *)&v91;
            v39 = &unk_18016F328;
LABEL_115:
            TlgWrite((TraceLoggingHProvider)&hProvider, v39, v33, v34, 2u, v38);
          }
        }
LABEL_147:
        Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 0);
        goto LABEL_36;
      }
      goto LABEL_36;
    }
    v57 = *((_DWORD *)v1 + 196);
    if ( v57 && (_DWORD)v14 == v57 )
    {
      Microsoft::Diagnostics::CScenarioManager::ExpireTraces((Microsoft::Diagnostics::CScenarioManager *)v15);
      goto LABEL_36;
    }
    v58 = *((_DWORD *)v1 + 197);
    if ( v58 && (_DWORD)v14 == v58 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF050, 0LL, 0LL) )
      {
        if ( Microsoft::Diagnostics::CUtcApiManager::OnDownloadLatestSettingsEvent(xmmword_1801CF050) )
        {
          if ( (unsigned int)hProvider > 4 )
          {
            if ( (qword_1801CD860 & 0x10000) == 0 || (v61 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
              v61 = 0;
            if ( v61 )
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F266, v59, v60, 2u, (EVENT_DATA_DESCRIPTOR *)v92);
          }
          Microsoft::Diagnostics::CScenarioManager::UpdateRules(v1, 0);
        }
        Microsoft::Diagnostics::CUtcApiManager::SetDownloadLatestSettingsCompletionEvent(xmmword_1801CF050);
      }
      else if ( (unsigned int)hProvider > 3 )
      {
        if ( (qword_1801CD860 & 0x10001) == 0 || (v62 = 1, (qword_1801CD868 & 0x10001) != qword_1801CD868) )
          v62 = 0;
        if ( v62 )
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_18016F2AA,
            (LPCGUID)v16,
            v17,
            2u,
            (EVENT_DATA_DESCRIPTOR *)v93);
      }
      goto LABEL_138;
    }
    v63 = *((_DWORD *)v1 + 198);
    if ( v63 && (_DWORD)v14 == v63 )
    {
      if ( (unsigned int)hProvider > 4 )
      {
        if ( (qword_1801CD860 & 0x10000) == 0 || (v64 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
          v64 = 0;
        if ( v64 )
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_18016F22D,
            (LPCGUID)v16,
            v17,
            2u,
            (EVENT_DATA_DESCRIPTOR *)v94);
      }
      goto LABEL_147;
    }
    if ( v12 )
      std::_Deallocate(v12, (v75 - (__int64)v12) >> 3, 8uLL);
    RoUninitialize();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x335,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v65);
  }
  return result;
}
