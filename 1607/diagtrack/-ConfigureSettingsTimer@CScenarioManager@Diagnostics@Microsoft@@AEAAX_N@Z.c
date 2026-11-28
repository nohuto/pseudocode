/*
 * XREFs of ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800301EC
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180030440 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030AB4 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A73C0 (-TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180016FAC (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180033638 (-UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditio.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x180036A6C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18004DC4C (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x180084544 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer(void **this, char a2)
{
  HKEY v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int RegistryKeyQWORD; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  char v10; // bl
  char v11; // di
  int all_bits; // eax
  int v13; // edx
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  int v18; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+44h] [rbp-C4h]
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+54h] [rbp-B4h] BYREF
  _DWORD v23[3]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v24[3]; // [rsp+64h] [rbp-A4h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-90h] BYREF
  int v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  _QWORD v29[4]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v30[16]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v31[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v32[4]; // [rsp+F8h] [rbp-10h] BYREF
  char v33[32]; // [rsp+118h] [rbp+10h] BYREF
  int *v34; // [rsp+138h] [rbp+30h]
  int v35; // [rsp+140h] [rbp+38h]
  int v36; // [rsp+144h] [rbp+3Ch]
  int *v37; // [rsp+148h] [rbp+40h]
  int v38; // [rsp+150h] [rbp+48h]
  int v39; // [rsp+154h] [rbp+4Ch]
  _DWORD *v40; // [rsp+158h] [rbp+50h]
  int v41; // [rsp+160h] [rbp+58h]
  int v42; // [rsp+164h] [rbp+5Ch]
  _DWORD *v43; // [rsp+168h] [rbp+60h]
  int v44; // [rsp+170h] [rbp+68h]
  int v45; // [rsp+174h] [rbp+6Ch]
  char pData[32]; // [rsp+178h] [rbp+70h] BYREF
  int *v47; // [rsp+198h] [rbp+90h]
  int v48; // [rsp+1A0h] [rbp+98h]
  int v49; // [rsp+1A4h] [rbp+9Ch]
  char v50[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  int *v51; // [rsp+1C8h] [rbp+C0h]
  int v52; // [rsp+1D0h] [rbp+C8h]
  int v53; // [rsp+1D4h] [rbp+CCh]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v28 = -2LL;
  v19 = 0;
  v21 = -1;
  v22 = -1;
  v23[0] = -1;
  v23[1] = -1;
  v23[2] = -1;
  v24[0] = -1;
  v24[1] = 0;
  Microsoft::Diagnostics::CSettingsManager::UpdateNextDownloadTimerConfig(
    xmmword_1801CEF90,
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v21);
  if ( (dword_1801CF070 & 4) == 0 )
  {
    v18 = 259200000;
    std::wstring::wstring((char *)v29, (char *)L"CoreTelOptedOutSettingsTimerMillis");
    Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_1801CEF90, v29, &v18);
    std::wstring::_Tidy(v29, 1, 0LL);
    v21 = v18;
    v22 = v18;
    v23[0] = v18;
    v24[0] = v18;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v47 = &v18;
      v48 = 4;
      v49 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E9F3, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"SettingsDownload",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v21);
  if ( a2 )
  {
    v16 = 0;
    v25 = 0LL;
    RegistryKeyQWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
                         v4,
                         L"%DiagtrackRegistryRoot%\\SettingsRequests",
                         (const WCHAR *)L"LastDownloadTime",
                         &v25);
    if ( RegistryKeyQWORD < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x963,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)RegistryKeyQWORD);
    if ( v25 )
    {
      std::wstring::wstring((char *)v30, (char *)L"SkipInitialSettingsDownloadDelay");
      v10 = 1;
      v19 = 1;
      if ( !Microsoft::Diagnostics::Utils::IsTestHookEnabled(v30) )
      {
        v11 = 1;
LABEL_10:
        if ( (v10 & 1) != 0 )
          std::wstring::_Tidy(v30, 1, 0LL);
        if ( v11 )
        {
          v20 = 300000;
          std::wstring::wstring((char *)v31, (char *)L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis");
          Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_1801CEF90, v31, &v20);
          std::wstring::_Tidy(v31, 1, 0LL);
          std::string::string((__int64)v32, byte_18014C3CA);
          std::_Random_device();
          std::string::_Tidy(v32, 1, 0LL);
          v26[0] = &v17;
          v26[1] = 32LL;
          v27 = -1;
          if ( v20 == -1 )
            all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(v26);
          else
            all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(v26, (unsigned int)(v20 + 1));
          v13 = all_bits;
          v16 = all_bits;
        }
        else
        {
          v13 = v16;
        }
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v51 = &v16;
          v52 = 4;
          v53 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E8CA, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v50);
          v13 = v16;
        }
        v21 = v13;
        v22 = v13;
        v24[0] = v13;
        goto LABEL_3;
      }
    }
    else
    {
      v10 = v19;
    }
    v11 = 0;
    goto LABEL_10;
  }
LABEL_3:
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    xmmword_1801CF040,
    this[66],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v21);
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v34 = &v21;
    v35 = 4;
    v36 = 0;
    v37 = &v22;
    v38 = 4;
    v39 = 0;
    v40 = v23;
    v41 = 4;
    v42 = 0;
    v43 = v24;
    v44 = 4;
    v45 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E920, v5, v6, 6u, (EVENT_DATA_DESCRIPTOR *)v33);
  }
}
