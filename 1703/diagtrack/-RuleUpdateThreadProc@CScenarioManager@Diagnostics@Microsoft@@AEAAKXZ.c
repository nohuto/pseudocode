/*
 * XREFs of ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488
 * Callers:
 *     ?StaticRuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180077BD0 (-StaticRuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@SAXXZ @ 0x180002008 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@SAXXZ.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004BA0 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424 (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6D8 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000F4F8 (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180017A88 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180020350 (-FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?SetUploadPermissionReceived@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022ABC (-SetUploadPermissionReceived@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?LogSentinels@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180037E88 (-LogSentinels@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003A7F0 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003B22C (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003B904 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944 (-DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVCTenant@Diagno.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAXAEBQEAX@Z @ 0x18006E66C (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAXAEBQEAX@Z.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18006E854 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180076A94 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 *     ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x180076F6C (--0WinRtInitializeWrapper@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800773C4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FA69C (-SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010BCC8 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010BE1C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z @ 0x18010EC6C (-UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z.c)
 *     ?OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180143AE0 (-OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  DWORD active; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  const GUID *v5; // r9
  unsigned __int64 i; // rbx
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  _QWORD *v12; // rdx
  int v13; // eax
  int v14; // eax
  void *v15; // rdx
  __int64 v16; // rcx
  bool updated; // al
  Microsoft::Diagnostics::CSystemStateManager *v18; // rcx
  char v19; // al
  char v20; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v21; // r9
  Microsoft::Diagnostics::CRingBufferEventStore *v22; // rbx
  unsigned int v23; // eax
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  const struct _TlgProvider_t *v27; // rcx
  const GUID *v28; // r8
  const GUID *v29; // r9
  const struct _TlgProvider_t *v30; // rcx
  const GUID *v31; // r8
  const GUID *v32; // r9
  unsigned int v33; // eax
  __int64 v34; // rax
  const struct _TlgProvider_t *v35; // rcx
  const GUID *v36; // r8
  const GUID *v37; // r9
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r8
  const GUID *v40; // r9
  const struct _TlgProvider_t *v41; // rcx
  const GUID *v42; // r8
  const GUID *v43; // r9
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  const struct _TlgProvider_t *v48; // rcx
  const GUID *v49; // r8
  const GUID *v50; // r9
  int v51; // eax
  int v52; // eax
  int v53; // eax
  const struct _TlgProvider_t *v54; // rcx
  const GUID *v55; // r8
  const GUID *v56; // r9
  int v57; // eax
  int v58; // eax
  const struct _TlgProvider_t *v59; // rcx
  const GUID *v60; // r8
  const GUID *v61; // r9
  const struct _TlgProvider_t *v62; // rcx
  const GUID *v63; // r8
  const GUID *v64; // r9
  int v65; // eax
  const struct _TlgProvider_t *v66; // rcx
  const GUID *v67; // r8
  const GUID *v68; // r9
  int v69; // eax
  const struct _TlgProvider_t *v70; // rcx
  const GUID *v71; // r8
  const GUID *v72; // r9
  void *v73; // rdx
  wil *v74; // rcx
  DWORD LastError; // eax
  UINT32 cData; // [rsp+20h] [rbp-278h]
  UINT32 cDataa; // [rsp+20h] [rbp-278h]
  bool v78; // [rsp+30h] [rbp-268h] BYREF
  char v79; // [rsp+31h] [rbp-267h] BYREF
  unsigned int v80; // [rsp+34h] [rbp-264h] BYREF
  _BYTE v81[8]; // [rsp+38h] [rbp-260h] BYREF
  HANDLE *lpHandles[2]; // [rsp+40h] [rbp-258h] BYREF
  __int64 v83; // [rsp+50h] [rbp-248h]
  ULONGLONG UnbiasedTime[3]; // [rsp+58h] [rbp-240h] BYREF
  _QWORD v85[8]; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v86[32]; // [rsp+B0h] [rbp-1E8h] BYREF
  char *v87; // [rsp+D0h] [rbp-1C8h]
  __int64 v88; // [rsp+D8h] [rbp-1C0h]
  bool *v89; // [rsp+E0h] [rbp-1B8h]
  __int64 v90; // [rsp+E8h] [rbp-1B0h]
  _BYTE pData[32]; // [rsp+100h] [rbp-198h] BYREF
  _BYTE v92[32]; // [rsp+120h] [rbp-178h] BYREF
  _BYTE v93[32]; // [rsp+140h] [rbp-158h] BYREF
  _BYTE v94[32]; // [rsp+160h] [rbp-138h] BYREF
  _BYTE v95[32]; // [rsp+180h] [rbp-118h] BYREF
  _BYTE v96[32]; // [rsp+1A0h] [rbp-F8h] BYREF
  _BYTE v97[32]; // [rsp+1C0h] [rbp-D8h] BYREF
  _BYTE v98[32]; // [rsp+1E0h] [rbp-B8h] BYREF
  _BYTE v99[32]; // [rsp+200h] [rbp-98h] BYREF
  _BYTE v100[32]; // [rsp+220h] [rbp-78h] BYREF
  _BYTE v101[32]; // [rsp+240h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  UnbiasedTime[1] = -2LL;
  try
  {
    WinRtInitializeWrapper::WinRtInitializeWrapper((WinRtInitializeWrapper *)v81);
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v80, 0);
    if ( *((_BYTE *)this + 544) )
      Microsoft::Diagnostics::CSettingsManager::DownloadLatest(xmmword_18024C4B0, *((void **)this + 2));
    active = WTSGetActiveConsoleSessionId();
    if ( active != -1 )
    {
      _InterlockedExchange((volatile __int32 *)this + 177, active);
      Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(this);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v24, &unk_1801CF333, v25, v26, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    Microsoft::Diagnostics::CScenarioManager::UpdateRules(this, 1);
    LOBYTE(word_18024C5CD) = 1;
    Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents();
    if ( (_BYTE)dword_18024C5C8 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v30, &unk_1801CF2B6, v31, v32, 2u, (EVENT_DATA_DESCRIPTOR *)v93);
    }
    else if ( (v80 & 0x40) != 0 )
    {
      Microsoft::Diagnostics::CTraceManager::OnServiceStartup(*(&xmmword_18024C508 + 1));
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v27, &unk_1801CF302, v28, v29, 2u, (EVENT_DATA_DESCRIPTOR *)v92);
    }
    else
    {
      Microsoft::Diagnostics::CTraceManager::CancelAllTraces(
        (Microsoft::Diagnostics::CTraceSlot **)*(&xmmword_18024C508 + 1),
        v3,
        v4,
        v5);
    }
    Microsoft::Diagnostics::CScenarioManager::ConstructThreadWaitHandles(this);
    while ( 1 )
    {
      *(_OWORD *)lpHandles = 0LL;
      v83 = 0LL;
      std::vector<void *>::reserve(lpHandles);
      for ( i = 0LL; i < (__int64)(*((_QWORD *)this + 94) - *((_QWORD *)this + 93)) >> 3; ++i )
      {
        v7 = (_QWORD *)(*((_QWORD *)this + 93) + 8 * i);
        if ( *v7 )
          std::vector<void *>::emplace_back<void * const &>(lpHandles, v7);
      }
      _InterlockedExchange64((volatile __int64 *)*(&xmmword_18024C5A8 + 1) + 10, 0LL);
      v8 = lpHandles[1] - lpHandles[0];
      v9 = WaitForMultipleObjects(v8, lpHandles[0], 0, 0xFFFFFFFF);
      v10 = (__int64)*(&xmmword_18024C5A8 + 1);
      UnbiasedTime[0] = 0LL;
      QueryUnbiasedInterruptTime(UnbiasedTime);
      v11 = _InterlockedExchange64((volatile __int64 *)(v10 + 80), UnbiasedTime[0]);
      if ( v9 < v8 )
      {
        v11 = (unsigned int)v9;
        v9 = 0LL;
        if ( (__int64)(*((_QWORD *)this + 94) - *((_QWORD *)this + 93)) >> 3 )
        {
          v12 = (_QWORD *)*((_QWORD *)this + 93);
          do
          {
            if ( *v12 )
            {
              if ( !(_DWORD)v11 )
                goto LABEL_24;
              v11 = (unsigned int)(v11 - 1);
            }
            ++v9;
            ++v12;
          }
          while ( v9 < (__int64)(*((_QWORD *)this + 94) - *((_QWORD *)this + 93)) >> 3 );
        }
        LODWORD(v9) = 0;
      }
LABEL_24:
      v13 = *((_DWORD *)this + 201);
      if ( v13 && v13 == (_DWORD)v9 )
      {
        do
        {
          if ( !FindNextChangeNotification(*((HANDLE *)this + 18)) )
          {
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
              (char *)this + 144,
              -1LL);
            v33 = *((_DWORD *)this + 201);
            if ( !v33 )
              break;
            *(_QWORD *)(*((_QWORD *)this + 93) + 8LL * v33) = 0LL;
            *((_DWORD *)this + 201) = 0;
          }
          v34 = *((unsigned int *)this + 201);
        }
        while ( (_DWORD)v34 && WaitForSingleObject(*(HANDLE *)(*((_QWORD *)this + 93) + 8 * v34), 0x7D0u) != 258 );
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite(v35, &unk_1801CF251, v36, v37, 2u, (EVENT_DATA_DESCRIPTOR *)v94);
        goto LABEL_107;
      }
      if ( (_DWORD)v9 == *((_DWORD *)this + 202) )
      {
        Microsoft::Diagnostics::CHeartBeat::Fire(xmmword_18024C538);
        v85[0] = off_18019C4C0;
        v85[7] = v85;
        Microsoft::Diagnostics::CTenantManager::DoForEachTenant(*(&xmmword_18024C578 + 1), v85);
        Microsoft::Diagnostics::CScenarioManager::ResetHeartBeatInterval(this);
        Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                          + 1));
        v19 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(v18);
        Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v21, v19, v20);
        v22 = xmmword_18024C4F8;
        Microsoft::Diagnostics::CRingBufferEventStore::FlushAll((__int64)xmmword_18024C4F8, 3u);
        Microsoft::Diagnostics::CRingBufferEventStore::FlushAll((__int64)v22, 2u);
        Microsoft::Diagnostics::CRingBufferEventStore::FlushAll((__int64)v22, 1u);
        if ( !BYTE2(dword_18024C5C8) )
          Microsoft::Diagnostics::CEventMonitorManager::LogSentinels(*((Microsoft::Diagnostics::CEventMonitorManager **)&xmmword_18024C588
                                                                     + 1));
        goto LABEL_38;
      }
      v14 = *((_DWORD *)this + 203);
      if ( v14 && (_DWORD)v9 == v14 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          TlgWrite(v38, &unk_1801CF284, v39, v40, 2u, (EVENT_DATA_DESCRIPTOR *)v95);
        v79 = Microsoft::Diagnostics::CSettingsManager::DownloadLatest(xmmword_18024C4B0, *((void **)this + 2));
        v78 = 0;
        if ( Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                          + 1))
          && Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                               + 1)) )
        {
          updated = Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(this);
          v78 = updated;
        }
        else
        {
          updated = v78;
        }
        if ( v79 || updated )
        {
          LOBYTE(v16) = 3;
          Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(v16);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          {
            v87 = &v79;
            v88 = 1LL;
            v89 = &v78;
            v90 = 1LL;
            TlgWrite(v41, &unk_1801CF1C7, v42, v43, 4u, (EVENT_DATA_DESCRIPTOR *)v86);
          }
          Microsoft::Diagnostics::CScenarioManager::UpdateRules(this, 0);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568 + 1, 0LL, 0LL) )
          wil::details::SetEvent(*((wil::details **)*(&xmmword_18024C568 + 1) + 55), v15);
        Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer(this, 0);
        Microsoft::Diagnostics::CSystemStateManager::SetTimer(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
          *((void **)this + 71),
          1);
        goto LABEL_38;
      }
      v44 = *((_DWORD *)this + 204);
      if ( v44 && (_DWORD)v9 == v44 )
      {
        LOBYTE(v11) = 3;
        Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(v11);
        v45 = *((_QWORD *)this + 6);
        v46 = *((unsigned int *)this + 207);
        v47 = *((_QWORD *)this + 93);
        if ( v45 )
          *(_QWORD *)(v47 + 8 * v46) = v45;
        else
          *(_QWORD *)(v47 + 8 * v46) = 0LL;
        if ( !Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(this) )
          goto LABEL_38;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite(v48, &unk_1801CF21F, v49, v50, 2u, (EVENT_DATA_DESCRIPTOR *)v96);
        goto LABEL_107;
      }
      v51 = *((_DWORD *)this + 205);
      if ( v51 && (_DWORD)v9 == v51 )
        goto LABEL_80;
      v52 = *((_DWORD *)this + 206);
      if ( v52 && (_DWORD)v9 == v52 )
      {
        Microsoft::Diagnostics::CAsimovUploader::SetUploadPermissionReceived(xmmword_18024C528);
LABEL_80:
        Microsoft::Diagnostics::CScenarioManager::UpdateAuthorization(
          this,
          (struct Microsoft::Diagnostics::CAuthorizationInfo *)&v80);
        goto LABEL_38;
      }
      v53 = *((_DWORD *)this + 207);
      if ( !v53 || (_DWORD)v9 != v53 )
        break;
      LOBYTE(v11) = 3;
      Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(v11);
      if ( Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(this) )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite(v54, &unk_1801CF183, v55, v56, 2u, (EVENT_DATA_DESCRIPTOR *)v97);
LABEL_107:
        Microsoft::Diagnostics::CScenarioManager::UpdateRules(this, 0);
      }
LABEL_38:
      if ( lpHandles[0] )
        std::_Deallocate(lpHandles[0], (signed __int64)(v83 - (unsigned __int64)lpHandles[0]) >> 3, 8uLL);
    }
    v57 = *((_DWORD *)this + 208);
    if ( v57 && (_DWORD)v9 == v57 )
    {
      Microsoft::Diagnostics::CScenarioManager::ExpireTraces((Microsoft::Diagnostics::CScenarioManager *)v11);
      goto LABEL_38;
    }
    v58 = *((_DWORD *)this + 209);
    if ( v58 && (_DWORD)v9 == v58 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568 + 1, 0LL, 0LL) )
      {
        if ( Microsoft::Diagnostics::CUtcApiManager::OnDownloadLatestSettingsEvent(*(&xmmword_18024C568 + 1)) )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            TlgWrite(v59, &unk_1801CF0F9, v60, v61, 2u, (EVENT_DATA_DESCRIPTOR *)v98);
          Microsoft::Diagnostics::CScenarioManager::UpdateRules(this, 0);
        }
        Microsoft::Diagnostics::CUtcApiManager::SetDownloadLatestSettingsCompletionEvent(*(&xmmword_18024C568 + 1));
      }
      else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      {
        TlgWrite(v62, &unk_1801CF13D, v63, v64, 2u, (EVENT_DATA_DESCRIPTOR *)v99);
      }
      goto LABEL_38;
    }
    v65 = *((_DWORD *)this + 210);
    if ( v65 && (_DWORD)v9 == v65 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v66, &unk_1801CF092, v67, v68, 2u, (EVENT_DATA_DESCRIPTOR *)v100);
      goto LABEL_107;
    }
    v69 = *((_DWORD *)this + 211);
    if ( v69 && (_DWORD)v9 == v69 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v70, &unk_1801CF0CB, v71, v72, 2u, (EVENT_DATA_DESCRIPTOR *)v101);
      Microsoft::Diagnostics::CScenarioManager::UpdateRules(this, 0);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568 + 1, 0LL, 0LL) )
        wil::details::SetEvent(*((wil::details **)*(&xmmword_18024C568 + 1) + 54), v73);
      goto LABEL_38;
    }
    if ( (_DWORD)v9 == *((_DWORD *)this + 200) )
    {
      if ( lpHandles[0] )
        std::_Deallocate(lpHandles[0], (signed __int64)(v83 - (unsigned __int64)lpHandles[0]) >> 3, 8uLL);
      RoUninitialize();
    }
    else
    {
      if ( (_DWORD)v9 == -1 )
      {
        LastError = GetLastError();
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x312,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)LastError,
          cDataa);
      }
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x316,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)0x8000FFFFLL,
        cDataa);
    }
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v74);
    v80 = v23;
    if ( v23 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x31E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v23,
        cData);
  }
}
