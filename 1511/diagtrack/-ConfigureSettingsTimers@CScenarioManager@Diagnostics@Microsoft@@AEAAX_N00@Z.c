/*
 * XREFs of ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C
 * Callers:
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x18000B430 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C5E8 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerNormalSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C5CBC (-TriggerNormalSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetLastDownloadAttemptTime@CSettingsManager@Diagnostics@Microsoft@@SA_KW4SettingsType@23@@Z @ 0x180014EF4 (-GetLastDownloadAttemptTime@CSettingsManager@Diagnostics@Microsoft@@SA_KW4SettingsType@23@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?GetMillisToNextDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAKW4SettingsType@23@@Z @ 0x18001DC78 (-GetMillisToNextDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAKW4SettingsType@23@@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18001F44C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180030F0C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180033168 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x1800343CC (-GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x180084194 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x18008B0A4 (-_Random_device@std@@YAIXZ.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800C0BE0 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimers(
        void **this,
        char a2,
        char a3,
        char a4)
{
  int v8; // edi
  __int64 v9; // rdx
  unsigned int MillisToNextDownload; // eax
  __int64 v11; // rdx
  char v12; // bl
  int all_bits; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned int v17; // eax
  char IsTestHookEnabled; // bl
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  char v22; // bl
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  _BYTE v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+44h] [rbp-BCh]
  __int64 v33; // [rsp+4Ch] [rbp-B4h]
  int v34; // [rsp+54h] [rbp-ACh]
  unsigned int v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h]
  _BYTE *v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h]
  int v39; // [rsp+78h] [rbp-88h]
  unsigned __int16 v40[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v41; // [rsp+98h] [rbp-68h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  _BYTE v43[144]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE Src[32]; // [rsp+140h] [rbp+40h] BYREF
  int *v45; // [rsp+160h] [rbp+60h]
  __int64 v46; // [rsp+168h] [rbp+68h]

  v36 = -2LL;
  v8 = 0;
  v29 = 0;
  std::wstring::wstring(Src, L"MinimumRefreshIntervalMinutes");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v43);
  if ( (dword_180176FDC & 1) == 0 )
  {
    dword_180176FDC |= 1u;
    dword_180176FE0 = 60000 * *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v43);
  }
  std::string::string((__int64)v40);
  std::_Random_device();
  LOBYTE(v9) = 1;
  std::string::_Tidy(v40, v9, 0LL);
  if ( a3 )
  {
    MillisToNextDownload = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownload(pv, 1LL);
    if ( MillisToNextDownload < dword_180176FE0 )
      MillisToNextDownload = dword_180176FE0;
    v35 = MillisToNextDownload;
    v31 = MillisToNextDownload;
    v32 = 371085174392400000LL;
    v33 = -1LL;
    v34 = 900000;
    if ( (*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v29, 0LL) & 4) == 0 )
    {
      v31 = 259200000;
      v32 = 1113255523382400000LL;
    }
    Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
      L"CriticalSettingsDownload",
      (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v31,
      0);
    if ( !a2
      || (std::wstring::wstring(v40, L"SkipInitialSettingsDownloadDelay"),
          v8 = 1,
          v29 = 1,
          v12 = 1,
          (unsigned __int8)Microsoft::Diagnostics::Utils::IsTestHookEnabled(v40)) )
    {
      v12 = 0;
    }
    if ( (v8 & 1) != 0 )
    {
      v8 &= ~1u;
      LOBYTE(v11) = 1;
      std::wstring::_Tidy(v40, v11, 0LL);
    }
    if ( v12 )
    {
      if ( Microsoft::Diagnostics::CSettingsManager::GetLastDownloadAttemptTime(1) )
      {
        v30 = 300000;
        std::wstring::wstring(&v37, L"MaxInitialRandomDelayMs");
        std::wstring::wstring(v40, (void *)L"CriticalSettingsDownload");
        Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v14, v40, &v37, &v30);
        LOBYTE(v15) = 1;
        std::wstring::_Tidy(v40, v15, 0LL);
        LOBYTE(v16) = 1;
        std::wstring::_Tidy(&v37, v16, 0LL);
        v37 = v28;
        v38 = 32LL;
        v39 = -1;
        if ( v30 == -1 )
          all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(&v37);
        else
          all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(&v37, (unsigned int)(v30 + 1));
      }
      else
      {
        all_bits = 0;
      }
      v31 = all_bits;
      LODWORD(v32) = all_bits;
    }
    Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      this[91],
      (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v31);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v45 = (int *)&v35;
      v46 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129EB5, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
  }
  if ( a4 )
  {
    v17 = Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownload(pv, 0LL);
    if ( v17 < dword_180176FE0 )
      v17 = dword_180176FE0;
    v30 = v17;
    v42 = 7LL;
    v41 = 0LL;
    v40[0] = 0;
    std::wstring::wstring(&v37, L"ManifestRefreshIntervalMilliseconds");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(&v37, v40);
    LOBYTE(v19) = 1;
    std::wstring::_Tidy(&v37, v19, 0LL);
    if ( IsTestHookEnabled )
    {
      v20 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v40);
      v30 = v20;
    }
    else
    {
      v20 = v30;
    }
    v31 = v20;
    v32 = -1LL;
    v33 = -1LL;
    v34 = 900000;
    Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
      L"NormalSettingsDownload",
      (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v31,
      0);
    if ( !a2
      || (std::wstring::wstring(&v37, L"SkipInitialSettingsDownloadDelay"),
          v8 |= 2u,
          v29 = v8,
          v22 = 1,
          (unsigned __int8)Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)&v37)) )
    {
      v22 = 0;
    }
    if ( (v8 & 2) != 0 )
    {
      LOBYTE(v21) = 1;
      std::wstring::_Tidy(&v37, v21, 0LL);
    }
    if ( v22 )
    {
      if ( Microsoft::Diagnostics::CSettingsManager::GetLastDownloadAttemptTime(0) )
      {
        v29 = 300000;
        std::wstring::wstring(Src, L"MaxInitialRandomDelayMs");
        std::wstring::wstring(&v37, (void *)L"NormalSettingsDownload");
        Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v24, &v37, Src, &v29);
        LOBYTE(v25) = 1;
        std::wstring::_Tidy(&v37, v25, 0LL);
        LOBYTE(v26) = 1;
        std::wstring::_Tidy(Src, v26, 0LL);
        v37 = v28;
        v38 = 32LL;
        v39 = -1;
        if ( v29 == -1 )
          v23 = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(&v37);
        else
          v23 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(&v37, (unsigned int)(v29 + 1));
      }
      else
      {
        v23 = 0;
      }
      v31 = v23;
      LODWORD(v32) = v23;
    }
    Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      this[89],
      (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v31);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v45 = &v30;
      v46 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129E5A, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    LOBYTE(v27) = 1;
    std::wstring::_Tidy(v40, v27, 0LL);
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v43);
}
