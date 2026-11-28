/*
 * XREFs of ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4
 * Callers:
 *     ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800135A0 (-Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004560C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18004D1F0 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x180082278 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180084AB8 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093F40 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B790C (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x1800DF4BC (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111C64 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVTraceSlot@23@@Z @ 0x18011BF90 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVTraceSlot@23@@Z.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180140BC8 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18015C704 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015EC14 (--0LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016FFE4 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator() @ 0x1800467C0 (_lambda_e26f5617a3b07404bb16ce49129a6f7e_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetQword(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v5; // r8
  LSTATUS ValueW; // eax
  signed int v7; // edi
  const char *v8; // r9
  signed int v10; // [rsp+40h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-A4h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-A0h]
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-98h] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-90h] BYREF
  HKEY hkey; // [rsp+60h] [rbp-88h] BYREF
  __int128 v16; // [rsp+68h] [rbp-80h]
  __int128 v17; // [rsp+78h] [rbp-70h]
  signed int *v18; // [rsp+88h] [rbp-60h]
  char v19; // [rsp+90h] [rbp-58h]
  __int64 v20; // [rsp+98h] [rbp-50h]
  __int128 v21; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v22; // [rsp+B0h] [rbp-38h]
  signed int *v23; // [rsp+C0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v20 = -2LL;
  hkey = a1;
  lpSubKey = a2;
  lpValue = a3;
  v10 = 0;
  pcbData = 8;
  *(_QWORD *)&v21 = &hkey;
  *((_QWORD *)&v21 + 1) = &lpSubKey;
  *(_QWORD *)&v22 = &lpValue;
  *((_QWORD *)&v22 + 1) = a4;
  v23 = &v10;
  v16 = v21;
  v17 = v22;
  v18 = &v10;
  v19 = 1;
  try
  {
    *(_QWORD *)&v22 = 0LL;
    *((_QWORD *)&v22 + 1) = 7LL;
    LOWORD(v21) = 0;
    if ( a2 && *a2 == 37 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( a2[v5] );
      std::wstring::assign((char *)&v21, a2, v5);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v21, 0LL);
      if ( (_QWORD)v22 )
      {
        a2 = (const WCHAR *)&v21;
        if ( *((_QWORD *)&v22 + 1) >= 8uLL )
          a2 = (const WCHAR *)v21;
      }
      else
      {
        a2 = lpSubKey;
      }
    }
    ValueW = RegGetValueW(hkey, a2, lpValue, 0x48u, 0LL, a4, &pcbData);
    v7 = ValueW;
    if ( ValueW > 0 )
    {
      v7 = (unsigned __int16)ValueW | 0x80070000;
      v10 = v7;
    }
    else
    {
      v10 = ValueW;
    }
    std::wstring::_Tidy_deallocate((__int64)&v21);
  }
  catch ( ... )
  {
    v12 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x315,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v8);
    if ( v19 )
    {
      v19 = 0;
      lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator()();
    }
    return v12;
  }
  v19 = 0;
  lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator()();
  if ( v7 >= 0 )
    return 0LL;
  else
    return (unsigned int)v7;
}
