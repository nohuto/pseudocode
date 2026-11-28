/*
 * XREFs of ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180030F0C
 * Callers:
 *     ?ReadPhaseShiftTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180009294 (-ReadPhaseShiftTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTi.c)
 *     ?ReadRealtimeUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18000AD8C (-ReadRealtimeUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CCondition.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800859B4 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReadNormalUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18008748C (-ReadNormalUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditional.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x1800343CC (-GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
        unsigned __int16 *a1,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a2,
        char a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  char TimerParameter; // bl
  __int64 v26; // rdx
  __int64 v27; // rdx
  int v28; // eax
  int v29; // [rsp+20h] [rbp-60h] BYREF
  __int64 v30; // [rsp+28h] [rbp-58h]
  _BYTE Src[32]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v32[32]; // [rsp+50h] [rbp-30h] BYREF

  v30 = -2LL;
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v29, 0LL);
  if ( (v29 & 4) != 0 )
  {
    if ( a3 )
    {
      std::wstring::wstring(Src, L"OnAcTimeoutMs");
      std::wstring::wstring(v32, a1);
      Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v21, v32, Src, a2);
      LOBYTE(v22) = 1;
      std::wstring::_Tidy(v32, v22, 0LL);
      LOBYTE(v23) = 1;
      std::wstring::_Tidy(Src, v23, 0LL);
    }
    std::wstring::wstring(Src, L"OnBatteryMs");
    std::wstring::wstring(v32, a1);
    Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v6, v32, Src, (char *)a2 + 4);
    LOBYTE(v7) = 1;
    std::wstring::_Tidy(v32, v7, 0LL);
    LOBYTE(v8) = 1;
    std::wstring::_Tidy(Src, v8, 0LL);
    std::wstring::wstring(Src, L"OnCostedNetworkMs");
    std::wstring::wstring(v32, a1);
    Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v9, v32, Src, (char *)a2 + 8);
    LOBYTE(v10) = 1;
    std::wstring::_Tidy(v32, v10, 0LL);
    LOBYTE(v11) = 1;
    std::wstring::_Tidy(Src, v11, 0LL);
  }
  else
  {
    v29 = 0;
    std::wstring::wstring(v32, L"CoreTelOptedOutMs");
    std::wstring::wstring(Src, a1);
    TimerParameter = Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v24, Src, v32, &v29);
    LOBYTE(v26) = 1;
    std::wstring::_Tidy(Src, v26, 0LL);
    LOBYTE(v27) = 1;
    std::wstring::_Tidy(v32, v27, 0LL);
    if ( TimerParameter )
    {
      v28 = v29;
      *(_DWORD *)a2 = v29;
      *((_DWORD *)a2 + 1) = v28;
      *((_DWORD *)a2 + 2) = v28;
    }
  }
  std::wstring::wstring(Src, L"OnBatterySaverMs");
  std::wstring::wstring(v32, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v12, v32, Src, (char *)a2 + 12);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(v32, v13, 0LL);
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(Src, v14, 0LL);
  std::wstring::wstring(Src, L"FuzzWindowMs");
  std::wstring::wstring(v32, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v15, v32, Src, (char *)a2 + 20);
  LOBYTE(v16) = 1;
  std::wstring::_Tidy(v32, v16, 0LL);
  LOBYTE(v17) = 1;
  std::wstring::_Tidy(Src, v17, 0LL);
  std::wstring::wstring(Src, L"overBatteryThresholdMs");
  std::wstring::wstring(v32, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v18, v32, Src, (char *)a2 + 16);
  LOBYTE(v19) = 1;
  std::wstring::_Tidy(v32, v19, 0LL);
  LOBYTE(v20) = 1;
  std::wstring::_Tidy(Src, v20, 0LL);
}
