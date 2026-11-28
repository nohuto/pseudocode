/*
 * XREFs of ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4
 * Callers:
 *     ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002534 (--0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180002C90 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000394C (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CalculateTimestamp@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ @ 0x180007728 (-CalculateTimestamp@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180007A70 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008174 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits_ea_180008174.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008538 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000BC14 (-BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B734 (-UpdateRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001F834 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18002B534 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180035CC0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003A0C0 (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003B904 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x18003BB54 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005A000 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005AB60 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x18005CCA4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005E9B0 (-ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@Z @ 0x180063408 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePrope.c)
 *     ??$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18006618C (--$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA-.c)
 *     ??0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067394 (--0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18006C2C8 (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18006C360 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180076244 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 *     _lambda_0b188fc84e3699ae47b28bb57906d975_::operator() @ 0x180077044 (_lambda_0b188fc84e3699ae47b28bb57906d975_--operator().c)
 *     UtcSysprepGeneralize @ 0x1800D0230 (UtcSysprepGeneralize.c)
 *     ?UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1800E599C (-UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_I.c)
 *     _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[13]_ @ 0x1800E8560 (_lambda_39d41d1f16c470c54086452815fbe975_--operator()_JsonIterator_Microsoft--Diagnostics--Regis.c)
 *     _lambda_39d41d1f16c470c54086452815fbe975_::operator()_JsonIterator_Microsoft::Diagnostics::Registry::Privacy::RegistryKeyPair_const_[15]_ @ 0x1800E87EC (_lambda_39d41d1f16c470c54086452815fbe975_--operator()_JsonIterator_Microsoft--Diagn_ea_1800E87EC.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B22C (-CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144554 (-UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x180150314 (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801559D0 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180162898 (--$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microso.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___ @ 0x180007708 (wil--ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetDword(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned int *a4)
{
  __int128 *p_Src; // r10
  LSTATUS ValueW; // eax
  signed int v7; // edi
  const char *v8; // r9
  __int64 v10; // r8
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  int v17; // [rsp+40h] [rbp-148h] BYREF
  int v18; // [rsp+44h] [rbp-144h] BYREF
  signed int v19; // [rsp+48h] [rbp-140h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-13Ch] BYREF
  unsigned int v21; // [rsp+50h] [rbp-138h]
  int *v22; // [rsp+58h] [rbp-130h] BYREF
  LPCWSTR *v23; // [rsp+60h] [rbp-128h]
  LPCWSTR *v24; // [rsp+68h] [rbp-120h]
  __int64 v25; // [rsp+70h] [rbp-118h]
  __int64 v26; // [rsp+78h] [rbp-110h]
  char v27; // [rsp+80h] [rbp-108h]
  const unsigned __int16 *v28; // [rsp+88h] [rbp-100h] BYREF
  LPCWSTR lpValue; // [rsp+90h] [rbp-F8h] BYREF
  HKEY hkey[2]; // [rsp+98h] [rbp-F0h] BYREF
  __int128 Src; // [rsp+A8h] [rbp-E0h] BYREF
  LPCWSTR *p_lpValue; // [rsp+B8h] [rbp-D0h]
  unsigned __int64 v33; // [rsp+C0h] [rbp-C8h]
  signed int *v34; // [rsp+C8h] [rbp-C0h]
  _BYTE v35[32]; // [rsp+D0h] [rbp-B8h] BYREF
  int *v36; // [rsp+F0h] [rbp-98h]
  __int64 v37; // [rsp+F8h] [rbp-90h]
  int *v38; // [rsp+100h] [rbp-88h]
  __int64 v39; // [rsp+108h] [rbp-80h]
  _BYTE v40[16]; // [rsp+110h] [rbp-78h] BYREF
  _BYTE v41[16]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v42; // [rsp+130h] [rbp-58h]
  __int64 v43; // [rsp+138h] [rbp-50h]
  __int64 v44; // [rsp+140h] [rbp-48h]
  __int64 v45; // [rsp+148h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hkey[0] = a1;
  v28 = a2;
  lpValue = a3;
  v19 = 0;
  pcbData = 4;
  *(_QWORD *)&Src = hkey;
  *((_QWORD *)&Src + 1) = &v28;
  p_lpValue = &lpValue;
  v33 = (unsigned __int64)a4;
  v34 = &v19;
  wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___((__int64)&v22, &Src);
  try
  {
    p_lpValue = 0LL;
    v33 = 7LL;
    LOWORD(Src) = 0;
    if ( p_Src && *(_WORD *)p_Src == 37 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)p_Src + v10) );
      std::wstring::assign(&Src, p_Src);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&Src);
      if ( p_lpValue )
      {
        p_Src = &Src;
        if ( v33 >= 8 )
          p_Src = (__int128 *)Src;
      }
      else
      {
        p_Src = (__int128 *)v28;
      }
    }
    ValueW = RegGetValueW(hkey[0], (LPCWSTR)p_Src, lpValue, 0x18u, 0LL, a4, &pcbData);
    v7 = ValueW;
    if ( ValueW > 0 )
    {
      v7 = (unsigned __int16)ValueW | 0x80070000;
      v19 = v7;
    }
    else
    {
      v19 = ValueW;
    }
    std::wstring::_Tidy_deallocate_only(&Src);
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x23F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v8);
    if ( v27 && hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v18 = *v22;
        v36 = &v18;
        v37 = 4LL;
        v17 = 4;
        v38 = &v17;
        v39 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, *v23);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, *v24);
        v42 = v25;
        v43 = 4LL;
        v44 = v26;
        v45 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6D64, v15, v16, 8u, (EVENT_DATA_DESCRIPTOR *)v35);
      }
    }
    return v21;
  }
  if ( v7 < 0 )
  {
    if ( v27 )
    {
      v27 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v17 = *v22;
          v36 = &v17;
          v37 = 4LL;
          v18 = 4;
          v38 = &v18;
          v39 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, *v23);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, *v24);
          v42 = v25;
          v43 = 4LL;
          v44 = v26;
          v45 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6D64, v11, v12, 8u, (EVENT_DATA_DESCRIPTOR *)v35);
        }
      }
    }
    return (unsigned int)v7;
  }
  else
  {
    if ( v27 )
    {
      v27 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v18 = *v22;
          v36 = &v18;
          v37 = 4LL;
          v17 = 4;
          v38 = &v17;
          v39 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, *v23);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, *v24);
          v42 = v25;
          v43 = 4LL;
          v44 = v26;
          v45 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6D64, v13, v14, 8u, (EVENT_DATA_DESCRIPTOR *)v35);
        }
      }
    }
    return 0LL;
  }
}
