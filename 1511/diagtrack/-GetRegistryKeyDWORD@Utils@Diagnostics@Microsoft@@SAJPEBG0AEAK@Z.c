/*
 * XREFs of ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570
 * Callers:
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001BE8 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180006210 (-CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18000A6C4 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000ABC0 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18000B1EC (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTraceBufferBudget@CTracer@Diagnostics@Microsoft@@CA_KXZ @ 0x180014FE0 (-GetTraceBufferBudget@CTracer@Diagnostics@Microsoft@@CA_KXZ.c)
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800155BC (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015C68 (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180015EC4 (-GetAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180016250 (-GetAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180016D2C (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180028C18 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002FAF0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800428AC (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C020 (-BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTraceProperties@23@@Z @ 0x18006C780 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@CAXAEAULoggerEventTracePrope.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18007EB44 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18007F208 (-IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18007F2D4 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?IsTestMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18007F608 (-IsTestMachine@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800859B4 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180086A38 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?GetEventStoreSize@CRingBufferEventStore@Diagnostics@Microsoft@@SAKXZ @ 0x1800875AC (-GetEventStoreSize@CRingBufferEventStore@Diagnostics@Microsoft@@SAKXZ.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 *     ?GetRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z @ 0x1800BCFD4 (-GetRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z.c)
 *     ?PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@XZ @ 0x1800BE0A0 (-PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@XZ.c)
 *     ?IsConsentLevelEverything@CWERLoggerPhone@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800FEBA0 (-IsConsentLevelEverything@CWERLoggerPhone@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@details@0@$$QEAV_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@Z @ 0x180015574 (--$ScopeExit@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_eaa32.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     _lambda_70d6e72523836c7dfa77ac8d61a76b36_::operator() @ 0x1800807E4 (_lambda_70d6e72523836c7dfa77ac8d61a76b36_--operator().c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
        unsigned __int16 *Src,
        const WCHAR *a2,
        unsigned int *a3)
{
  __int128 *v4; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  __int128 *p_Srca; // rax
  __int128 *v8; // rax
  LSTATUS ValueW; // eax
  signed int v10; // ebx
  int v12; // [rsp+40h] [rbp-108h] BYREF
  signed int v13; // [rsp+44h] [rbp-104h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-100h] BYREF
  LPCWSTR lpValue; // [rsp+50h] [rbp-F8h] BYREF
  const unsigned __int16 *v16; // [rsp+58h] [rbp-F0h] BYREF
  _QWORD v17[4]; // [rsp+60h] [rbp-E8h] BYREF
  char v18; // [rsp+80h] [rbp-C8h]
  __int64 v19; // [rsp+88h] [rbp-C0h]
  __int128 Srca; // [rsp+90h] [rbp-B8h] BYREF
  unsigned int *v21; // [rsp+A0h] [rbp-A8h]
  unsigned __int64 v22; // [rsp+A8h] [rbp-A0h]
  _BYTE v23[32]; // [rsp+B0h] [rbp-98h] BYREF
  int *v24; // [rsp+D0h] [rbp-78h]
  __int64 v25; // [rsp+D8h] [rbp-70h]
  _BYTE v26[16]; // [rsp+E0h] [rbp-68h] BYREF
  _BYTE v27[16]; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+100h] [rbp-48h]
  __int64 v29; // [rsp+108h] [rbp-40h]
  __int64 v30; // [rsp+110h] [rbp-38h]
  __int64 v31; // [rsp+118h] [rbp-30h]

  v19 = -2LL;
  v4 = (__int128 *)Src;
  v16 = Src;
  lpValue = a2;
  v13 = 0;
  pcbData = 4;
  *(_QWORD *)&Srca = &v16;
  *((_QWORD *)&Srca + 1) = &lpValue;
  v21 = a3;
  v22 = (unsigned __int64)&v13;
  wil::ScopeExit<_lambda_eaa32c3521fa8bb4d92d4828015af3ae_>((__int64)v17, &Srca);
  v5 = 7LL;
  v22 = 7LL;
  v21 = 0LL;
  LOWORD(Srca) = 0;
  if ( *(_WORD *)v4 != 37 )
    goto LABEL_20;
  v6 = -1LL;
  do
    ++v6;
  while ( *((_WORD *)v4 + v6) );
  if ( v6 > 0x7FFFFFFFFFFFFFFELL )
    std::wstring::_Xlen(&Srca);
  if ( v6 > 7 )
  {
    std::wstring::_Copy((const void **)&Srca, v6, 0LL);
    v5 = v22;
LABEL_10:
    p_Srca = &Srca;
    if ( v5 >= 8 )
      p_Srca = (__int128 *)Srca;
    memcpy_0(p_Srca, v4, 2 * v6);
    v21 = (unsigned int *)v6;
    v8 = &Srca;
    if ( v22 >= 8 )
      v8 = (__int128 *)Srca;
    *((_WORD *)v8 + v6) = 0;
    goto LABEL_15;
  }
  if ( v6 )
    goto LABEL_10;
  v21 = 0LL;
  LOWORD(Srca) = 0;
LABEL_15:
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(&Srca);
  if ( v21 )
  {
    v4 = &Srca;
    if ( v22 >= 8 )
      v4 = (__int128 *)Srca;
  }
  else
  {
    v4 = (__int128 *)v16;
  }
LABEL_20:
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, (LPCWSTR)v4, lpValue, 0x18u, 0LL, a3, &pcbData);
  v10 = ValueW;
  if ( ValueW > 0 )
  {
    v10 = (unsigned __int16)ValueW | 0x80070000;
    v13 = v10;
  }
  else
  {
    v13 = ValueW;
  }
  if ( v10 >= 0 )
  {
    std::wstring::_Tidy((void **)&Srca, 1, 0LL);
    if ( v18 )
    {
      v18 = 0;
      lambda_70d6e72523836c7dfa77ac8d61a76b36_::operator()(v17);
    }
    return 0LL;
  }
  else
  {
    if ( v22 >= 8 )
      operator delete((void *)Srca);
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(Srca) = 0;
    if ( v18 )
    {
      v18 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v12 = 4;
          v24 = &v12;
          v25 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, *(LPCWSTR *)v17[0]);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, *(LPCWSTR *)v17[1]);
          v28 = v17[2];
          v29 = 4LL;
          v30 = v17[3];
          v31 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129236, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v23);
        }
      }
    }
    return (unsigned int)v10;
  }
}
