/*
 * XREFs of ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08
 * Callers:
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CB70 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EA44 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x180012758 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180014D98 (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@JW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18001668C (-LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV-$basic_string@GU.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800172EC (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002FEFC (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x180033DB4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180038100 (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180044788 (-GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18004C3A0 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     _lambda_a5f91f2b7914502164ba8afb1a74fede_::operator() @ 0x18008F8AC (_lambda_a5f91f2b7914502164ba8afb1a74fede_--operator().c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091328 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIInspectable@@PEAK@Z @ 0x180098B88 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Utils@Diagnostics@Microsoft@.c)
 *     _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398 (_lambda_b3ad34f39449116b95c97d810dd44b72_--operator().c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@5@PEAK@Z @ 0x18009D24C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C78F8 (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800C91F0 (-IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenar.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@6@@Z @ 0x1800FD668 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800FE4E0 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18010CBC0 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011151C (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@PEAU1234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@45@PEAK@Z @ 0x180112208 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@PEAUIGetDefaultSignInAccountResult@23456@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@5@PEAK@Z @ 0x180112514 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebAccount@Credentials@Security@5@PEAK@Z @ 0x180112820 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebAccountProvider@Credentials@Security@5@PEAK@Z @ 0x180112B2C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@5@PEAK@Z @ 0x180112E38 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801389A0 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180017B84 (-AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18001AD6C (-UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA.c)
 *     ?IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001AE78 (-IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18002AEB0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?push_back@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18004CFC8 (-push_back@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthetic.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004F5CC (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x18007C808 (-SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@AEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x18007C83C (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180091C6C (-ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a1,
        char a2)
{
  char v2; // r8
  __int64 v4; // rdi
  bool v5; // zf
  unsigned int v7; // eax
  Microsoft::Diagnostics::CRingBufferEventStore *v8; // rsi
  Microsoft::Diagnostics::CHeartBeat *v9; // r14
  char v10; // r15
  char v11; // al
  int v12; // r9d
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // [rsp+20h] [rbp-78h]
  void *v17; // [rsp+38h] [rbp-60h] BYREF
  char v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+48h] [rbp-50h]
  _BYTE v20[16]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = -2LL;
  v2 = a2;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF000 + 1, 0LL, 0LL) )
    goto LABEL_14;
  v4 = (__int64)*(&xmmword_1801CF000 + 1);
  if ( *((_BYTE *)*(&xmmword_1801CF000 + 1) + 7667) )
    goto LABEL_5;
  if ( !Microsoft::Diagnostics::CLifetimeManager::AreInitialSettingsReady((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager) )
  {
LABEL_14:
    if ( !v2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x718,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
               (const char *)0x15,
               v16);
    v17 = &unk_1801CED78;
    v7 = _Mtx_lock((_Mtx_t)&unk_1801CED78);
    std::_Check_C_return(v7);
    v18 = 1;
    std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::push_back(&qword_1801CEDC8, a1);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v17);
    return 0LL;
  }
  v4 = (__int64)*(&xmmword_1801CF000 + 1);
LABEL_5:
  if ( !*(_QWORD *)(v4 + 16) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x721,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
             (const char *)0x45B,
             v16);
  if ( *((char *)a1 + 36) < 0 )
    v5 = (*((_BYTE *)a1 + 32) & 4) == 0;
  else
    v5 = (*((_BYTE *)a1 + 32) & 8) == 0;
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x726,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
             (const char *)0x510,
             v16);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings(
    a1,
    *(_BYTE *)(v4 + 7667));
  if ( !*(_BYTE *)(v4 + 7667) && !Microsoft::Diagnostics::CAsimovSyntheticEvent::IsSampledIn(a1) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x72D,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
             (const char *)0x510,
             v16);
  Microsoft::Diagnostics::IAsimovEvent::Render(
    a1,
    v20,
    (struct Microsoft::Diagnostics::CAsimovSharedPartAState *)(v4 + 376));
  Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingSynthetic(*(&xmmword_1801CF040 + 1), a1, v21);
  v8 = qword_1801CEFD8;
  v9 = qword_1801CF018;
  v10 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a1 + 88LL))(a1);
  v11 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a1 + 80LL))(a1);
  LOBYTE(v12) = v10;
  LOBYTE(v13) = v11;
  Microsoft::Diagnostics::CAsimovUploader::PersistEvent(v4, (unsigned int)v20, v13, v12, (__int64)v9, v8);
  LOBYTE(v14) = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a1 + 80LL))(a1);
  Microsoft::Diagnostics::CAsimovUploader::SetTimers(v4, v14);
  LOBYTE(v15) = 1;
  std::string::_Tidy(v20, v15, 0LL);
  return 0LL;
}
