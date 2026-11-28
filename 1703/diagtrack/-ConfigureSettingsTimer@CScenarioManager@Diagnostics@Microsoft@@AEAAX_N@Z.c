/*
 * XREFs of ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4
 * Callers:
 *     ?TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002CAF8 (-TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x18003A600 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003B22C (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18002CBAC (-UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditio.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18006D8C0 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800753B8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800D11B8 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer(void **this, char a2)
{
  int Dword; // ebx
  int Qword; // eax
  unsigned int all_bits; // eax
  const GUID *v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  unsigned int v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h]
  __int64 v24; // [rsp+70h] [rbp-98h]
  _QWORD Src[2]; // [rsp+78h] [rbp-90h] BYREF
  int v26; // [rsp+88h] [rbp-80h]
  unsigned int *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  _BYTE pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v30; // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  char *v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  __int64 *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  char *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  __int64 *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  char *v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v24 = -2LL;
  v19 = -1LL;
  v20 = -1LL;
  v21 = -1LL;
  v22 = -1LL;
  LODWORD(v23) = 0;
  Microsoft::Diagnostics::CSettingsManager::UpdateNextDownloadTimerConfig(
    xmmword_18024C4B0,
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v19);
  if ( (*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                    (__int64)&gs_lifetimeManager,
                    (unsigned int *)&v18,
                    0) & 4) == 0 )
  {
    v17[0] = 259200000;
    std::wstring::wstring(Src, L"CoreTelOptedOutSettingsTimerMillis");
    Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)xmmword_18024C4B0, Src, v17);
    std::wstring::_Tidy_deallocate_only(Src);
    LODWORD(v19) = v17[0];
    HIDWORD(v19) = v17[0];
    LODWORD(v20) = v17[0];
    HIDWORD(v20) = v17[0];
    LODWORD(v21) = v17[0];
    HIDWORD(v22) = v17[0];
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v27 = v17;
        v28 = 4LL;
        TlgWrite(v8, &unk_1801CE63C, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      }
    }
  }
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"SettingsDownload",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v19);
  if ( a2 )
  {
    v17[0] = 0;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"InitialSettingsDownloadDelay",
              v17);
    v18 = 0LL;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\SettingsRequests",
              (const WCHAR *)L"LastDownloadTime",
              &v18);
    if ( Qword < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA20,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)Qword,
        cData);
    if ( v18 && Dword < 0 )
    {
      LODWORD(v18) = 300000;
      std::wstring::wstring(Src, L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis");
      Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)xmmword_18024C4B0, Src, &v18);
      std::wstring::_Tidy_deallocate_only(Src);
      std::string::string((__int64)Src, byte_1801A5432);
      std::_Random_device();
      std::string::_Tidy_deallocate_only((__int64)Src);
      Src[0] = &v17[1];
      Src[1] = 32LL;
      v26 = -1;
      if ( (_DWORD)v18 == -1 )
        all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(Src);
      else
        all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(Src, (unsigned int)(v18 + 1));
      LODWORD(v7) = all_bits;
      v17[0] = all_bits;
    }
    else
    {
      LODWORD(v7) = v17[0];
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v27 = v17;
      v28 = 4LL;
      TlgWrite(v11, &unk_1801CE5E6, v12, v7, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
      LODWORD(v7) = v17[0];
    }
    LODWORD(v19) = (_DWORD)v7;
    HIDWORD(v19) = (_DWORD)v7;
    LODWORD(v20) = (_DWORD)v7;
    HIDWORD(v20) = (_DWORD)v7;
    HIDWORD(v22) = (_DWORD)v7;
  }
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
    this[71],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v19);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v30 = &v19;
      v31 = 4LL;
      v32 = (char *)&v19 + 4;
      v33 = 4LL;
      v34 = &v20;
      v35 = 4LL;
      v36 = (char *)&v20 + 4;
      v37 = 4LL;
      v38 = &v21;
      v39 = 4LL;
      v40 = (char *)&v22 + 4;
      v41 = 4LL;
      TlgWrite(v13, &unk_1801CE52C, v14, v15, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
