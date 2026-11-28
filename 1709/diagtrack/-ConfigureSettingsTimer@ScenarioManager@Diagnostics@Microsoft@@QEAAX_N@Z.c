/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C36F0
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081168 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800862E4 (-OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x180086848 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_json@Vmap@std@@Vvecto.c)
 *     ?ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18008B12C (-ProcessPushNotification@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$char.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008DD84 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C3A18 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800C7160 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18004D364 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180077114 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x180082278 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18008F29C (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18009C58C (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(
        Microsoft::Diagnostics::ScenarioManager *this,
        char a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  int Dword; // ebx
  __int64 v7; // r8
  const GUID *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-98h]
  char v23[32]; // [rsp+78h] [rbp-90h] BYREF
  char v24[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v26; // [rsp+D8h] [rbp-30h]
  int v27; // [rsp+E0h] [rbp-28h]
  int v28; // [rsp+E4h] [rbp-24h]
  char *v29; // [rsp+E8h] [rbp-20h]
  int v30; // [rsp+F0h] [rbp-18h]
  int v31; // [rsp+F4h] [rbp-14h]
  __int64 *v32; // [rsp+F8h] [rbp-10h]
  int v33; // [rsp+100h] [rbp-8h]
  int v34; // [rsp+104h] [rbp-4h]
  char *v35; // [rsp+108h] [rbp+0h]
  int v36; // [rsp+110h] [rbp+8h]
  int v37; // [rsp+114h] [rbp+Ch]
  __int64 *v38; // [rsp+118h] [rbp+10h]
  int v39; // [rsp+120h] [rbp+18h]
  int v40; // [rsp+124h] [rbp+1Ch]
  char *v41; // [rsp+128h] [rbp+20h]
  int v42; // [rsp+130h] [rbp+28h]
  int v43; // [rsp+134h] [rbp+2Ch]
  _BYTE pData[32]; // [rsp+138h] [rbp+30h] BYREF
  int *v45; // [rsp+158h] [rbp+50h]
  int v46; // [rsp+160h] [rbp+58h]
  int v47; // [rsp+164h] [rbp+5Ch]
  _BYTE v48[32]; // [rsp+168h] [rbp+60h] BYREF
  unsigned int *v49; // [rsp+188h] [rbp+80h]
  int v50; // [rsp+190h] [rbp+88h]
  int v51; // [rsp+194h] [rbp+8Ch]

  v22 = -2LL;
  v17 = -1LL;
  v18 = -1LL;
  v19 = -1LL;
  v20 = -1LL;
  LODWORD(v21) = 0;
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    xmmword_18026EA80,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v17);
  if ( (dword_18026EB98 & 4) == 0 )
  {
    v15 = 259200000;
    std::wstring::wstring(v23, L"CoreTelOptedOutSettingsTimerMillis");
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_18026EA80, (__int64)v23, &v15);
    std::wstring::_Tidy_deallocate((__int64)v23);
    LODWORD(v17) = v15;
    HIDWORD(v17) = v15;
    LODWORD(v18) = v15;
    HIDWORD(v18) = v15;
    LODWORD(v19) = v15;
    HIDWORD(v20) = v15;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v45 = &v15;
        v46 = 4;
        v47 = 0;
        TlgWrite(v3, &unk_1801E4D4A, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    L"SettingsDownload",
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v17);
  if ( a2 )
  {
    v14 = 0;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"InitialSettingsDownloadDelay",
              &v14);
    if ( Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() && Dword < 0 )
    {
      LODWORD(v16) = 300000;
      std::wstring::wstring(v24, L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis");
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_18026EA80, (__int64)v24, &v16);
      std::wstring::_Tidy_deallocate((__int64)v24);
      LODWORD(v8) = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                      0,
                      v16,
                      v7);
      v14 = (unsigned int)v8;
    }
    else
    {
      LODWORD(v8) = v14;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v49 = &v14;
      v50 = 4;
      v51 = 0;
      TlgWrite(v9, &unk_1801E4CF4, v10, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v48);
      LODWORD(v8) = v14;
    }
    LODWORD(v17) = (_DWORD)v8;
    HIDWORD(v17) = (_DWORD)v8;
    LODWORD(v18) = (_DWORD)v8;
    HIDWORD(v18) = (_DWORD)v8;
    HIDWORD(v20) = (_DWORD)v8;
  }
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
    (__int64)Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName,
    (__int64)&v17);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v26 = &v17;
      v27 = 4;
      v28 = 0;
      v29 = (char *)&v17 + 4;
      v30 = 4;
      v31 = 0;
      v32 = &v18;
      v33 = 4;
      v34 = 0;
      v35 = (char *)&v18 + 4;
      v36 = 4;
      v37 = 0;
      v38 = &v19;
      v39 = 4;
      v40 = 0;
      v41 = (char *)&v20 + 4;
      v42 = 4;
      v43 = 0;
      TlgWrite(v11, &unk_1801E4C3A, v12, v13, 8u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
  }
}
