/*
 * XREFs of ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C
 * Callers:
 *     ?SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008F64 (-SetUserSid@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18000D2B0 (-CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@.c)
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18000E6C4 (-IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027DF8 (-RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18002C64C (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180030510 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003141C (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180034CA8 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_stri.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003F3D4 (-FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 *     ?FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4SettingState@PrivacySettings@CreativeFramework@@@Z @ 0x18003F520 (-FirePersonalizationSynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180042424 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18006C360 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1800E42DC (-CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010079C (-InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801010A0 (-SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 *     ?UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z @ 0x18010EC6C (-UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x18011B254 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCSc.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180155D60 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x180002C2C (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180073A48 (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     _Init_thread_footer @ 0x180079358 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800793B8 (_Init_thread_header.c)
 */

unsigned int *__fastcall Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
        __int64 a1,
        unsigned int *a2,
        char a3)
{
  unsigned int v5; // edi
  unsigned int v7; // eax
  __int64 v8; // r8
  BOOL v9; // eax
  int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+10h]
  unsigned int v15; // [rsp+70h] [rbp+18h]

  v5 = *(_DWORD *)(a1 + 816);
  v15 = v5;
  *a2 = v5;
  if ( a3 && !*(_BYTE *)(a1 + 820) )
  {
    v7 = *(_DWORD *)Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOs((__int64)&v13);
    *a2 = v7;
    v14 = v7;
    *(_DWORD *)(a1 + 816) = v7;
    v8 = 12LL;
    if ( __TSS0__4__GetAuthorizationInfo_CLifetimeManager_Diagnostics_Microsoft__QEAA_AVCAuthorizationInfo_34__N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
    {
      Init_thread_header(&__TSS0__4__GetAuthorizationInfo_CLifetimeManager_Diagnostics_Microsoft__QEAA_AVCAuthorizationInfo_34__N_Z_4HA);
      if ( __TSS0__4__GetAuthorizationInfo_CLifetimeManager_Diagnostics_Microsoft__QEAA_AVCAuthorizationInfo_34__N_Z_4HA == -1 )
      {
        `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker = 1;
        Init_thread_footer(&__TSS0__4__GetAuthorizationInfo_CLifetimeManager_Diagnostics_Microsoft__QEAA_AVCAuthorizationInfo_34__N_Z_4HA);
      }
    }
    v9 = _InterlockedCompareExchange8(
           &`Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker,
           0,
           1) == 1;
    if ( *a2 != v5 || v9 )
    {
      LOBYTE(v8) = v9;
      Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic(a2, v5, v8);
      if ( *a2 != v5 )
      {
        v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                L"%DiagtrackRegistryRoot%",
                L"DiagTrackAuthorization",
                *a2,
                0);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB0,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v10,
            v11);
      }
    }
  }
  return a2;
}
