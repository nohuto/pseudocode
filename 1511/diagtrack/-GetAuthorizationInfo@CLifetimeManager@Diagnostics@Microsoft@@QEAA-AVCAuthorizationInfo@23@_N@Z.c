/*
 * XREFs of ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994
 * Callers:
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180006B50 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180015708 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180016A20 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsPermitted@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18002D08C (-IsPermitted@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180030F0C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800853D4 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800C20A0 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCIn.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800072CC (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18007F25C (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(__int64 a1, _BYTE *a2, char a3)
{
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  signed __int32 v7; // esi
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  int v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v15; // [rsp+40h] [rbp+18h] BYREF

  _m_prefetchw((const void *)(a1 + 528));
  v5 = *(_DWORD *)(a1 + 528);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 528), v5, v5);
  }
  while ( v6 != v5 );
  *(_DWORD *)a2 = v5;
  v7 = v5;
  if ( a3 && !*(_BYTE *)(a1 + 532) )
  {
    *(_DWORD *)a2 = *(_DWORD *)Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOs(&v15);
    if ( (`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::`local static guard' & 1) == 0 )
    {
      `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::`local static guard' |= 1u;
      _InterlockedExchange(&`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime, 1);
    }
    if ( *(_DWORD *)a2 != v7 )
      goto LABEL_9;
    _m_prefetchw(&`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime);
    v12 = `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime;
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange(
              &`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime,
              v12,
              v12);
    }
    while ( v13 != v12 );
    if ( v12 )
    {
LABEL_9:
      _m_prefetchw(&`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime);
      v9 = `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime;
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(
               &`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime,
               v9,
               v9);
      }
      while ( v10 != v9 );
      Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic(a2, v7, v9 != 0);
      _InterlockedExchange(&`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime, 0);
      if ( *(_DWORD *)a2 != v7 )
      {
        v11 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
                L"%DiagtrackRegistryRoot%",
                (const WCHAR *)L"DiagTrackAuthorization",
                *(_DWORD *)a2);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7F,
            (__int64)"base\\diagnosis\\diagtrack\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v11);
      }
    }
    *(_DWORD *)(a1 + 528) = *(_DWORD *)a2;
  }
  return a2;
}
