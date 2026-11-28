/*
 * XREFs of ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528
 * Callers:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x180005F00 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180007A70 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017938 (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18006618C (--$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA-.c)
 *     ??0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067394 (--0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EC30 (--0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateRegistryValue@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006F8B8 (-UpdateRegistryValue@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?Execute@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083910 (-Execute@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@.c)
 *     ?DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18011CBB4 (-DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NA.c)
 *     ?MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148DC8 (-MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x180150314 (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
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
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetQword(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int64 *a4)
{
  unsigned __int16 *v5; // r10
  __int64 v6; // r8
  LSTATUS ValueW; // eax
  signed int v8; // edi
  const char *v9; // r9
  __int64 v11; // r10
  __int64 v12; // r10
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  __int64 v15; // r10
  __int64 v16; // r10
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // r10
  __int64 v20; // r10
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  int v23; // [rsp+40h] [rbp-148h] BYREF
  int v24; // [rsp+44h] [rbp-144h] BYREF
  signed int v25; // [rsp+48h] [rbp-140h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-13Ch] BYREF
  unsigned int v27; // [rsp+50h] [rbp-138h]
  int *v28; // [rsp+58h] [rbp-130h] BYREF
  LPCWSTR *v29; // [rsp+60h] [rbp-128h]
  LPCWSTR *v30; // [rsp+68h] [rbp-120h]
  __int64 v31; // [rsp+70h] [rbp-118h]
  __int64 v32; // [rsp+78h] [rbp-110h]
  char v33; // [rsp+80h] [rbp-108h]
  const unsigned __int16 *v34; // [rsp+88h] [rbp-100h] BYREF
  LPCWSTR lpValue; // [rsp+90h] [rbp-F8h] BYREF
  HKEY hkey[2]; // [rsp+98h] [rbp-F0h] BYREF
  _QWORD Src[2]; // [rsp+A8h] [rbp-E0h] BYREF
  LPCWSTR *p_lpValue; // [rsp+B8h] [rbp-D0h]
  unsigned __int64 v39; // [rsp+C0h] [rbp-C8h]
  signed int *v40; // [rsp+C8h] [rbp-C0h]
  _BYTE v41[32]; // [rsp+D0h] [rbp-B8h] BYREF
  int *v42; // [rsp+F0h] [rbp-98h]
  __int64 v43; // [rsp+F8h] [rbp-90h]
  int *v44; // [rsp+100h] [rbp-88h]
  __int64 v45; // [rsp+108h] [rbp-80h]
  _BYTE v46[16]; // [rsp+110h] [rbp-78h] BYREF
  _BYTE v47[16]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v48; // [rsp+130h] [rbp-58h]
  __int64 v49; // [rsp+138h] [rbp-50h]
  __int64 v50; // [rsp+140h] [rbp-48h]
  __int64 v51; // [rsp+148h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hkey[0] = a1;
  v34 = a2;
  lpValue = a3;
  v25 = 0;
  pcbData = 8;
  Src[0] = hkey;
  Src[1] = &v34;
  p_lpValue = &lpValue;
  v39 = (unsigned __int64)a4;
  v40 = &v25;
  wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___(&v28, Src);
  try
  {
    p_lpValue = 0LL;
    v39 = 7LL;
    LOWORD(Src[0]) = 0;
    if ( v5 && *v5 == 37 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v5[v6] );
      std::wstring::assign(Src, v5);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
      if ( p_lpValue )
      {
        v5 = (unsigned __int16 *)Src;
        if ( v39 >= 8 )
          v5 = (unsigned __int16 *)Src[0];
      }
      else
      {
        v5 = (unsigned __int16 *)v34;
      }
    }
    ValueW = RegGetValueW(hkey[0], (LPCWSTR)v5, lpValue, 0x48u, 0LL, a4, &pcbData);
    v8 = ValueW;
    if ( ValueW > 0 )
    {
      v8 = (unsigned __int16)ValueW | 0x80070000;
      v25 = v8;
    }
    else
    {
      v25 = ValueW;
    }
    std::wstring::_Tidy_deallocate_only(Src);
  }
  catch ( ... )
  {
    v27 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x320,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v9);
    if ( v33 && hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v24 = *v28;
        v42 = &v24;
        v43 = v19;
        v23 = v19;
        v44 = &v23;
        v45 = v19;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, *v29);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *v30);
        v48 = v31;
        v49 = 8LL;
        v50 = v32;
        v51 = v20;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7B08, v21, v22, 8u, (EVENT_DATA_DESCRIPTOR *)v41);
      }
    }
    return v27;
  }
  if ( v8 < 0 )
  {
    if ( v33 )
    {
      v33 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v23 = *v28;
          v42 = &v23;
          v43 = v11;
          v24 = v11;
          v44 = &v24;
          v45 = v11;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, *v29);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *v30);
          v48 = v31;
          v49 = 8LL;
          v50 = v32;
          v51 = v12;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7B08, v13, v14, 8u, (EVENT_DATA_DESCRIPTOR *)v41);
        }
      }
    }
    return (unsigned int)v8;
  }
  else
  {
    if ( v33 )
    {
      v33 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v24 = *v28;
          v42 = &v24;
          v43 = v15;
          v23 = v15;
          v44 = &v23;
          v45 = v15;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, *v29);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, *v30);
          v48 = v31;
          v49 = 8LL;
          v50 = v32;
          v51 = v16;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7B08, v17, v18, 8u, (EVENT_DATA_DESCRIPTOR *)v41);
        }
      }
    }
    return 0LL;
  }
}
