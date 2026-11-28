/*
 * XREFs of ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104
 * Callers:
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800072CC (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0 (-WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB70 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800686FC (-LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006973C (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x18007D524 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083FF4 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800853D4 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800C40C8 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x180006D44 (--1-$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18002D048 (-AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?IsPermitted@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18002D08C (-IsPermitted@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18002D2F8 (-IsSampledIn@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18002D7B8 (-UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QE.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18003ECA0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18004003C (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040454 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?push_back@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1800830F0 (-push_back@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthetic.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086ED8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        struct Microsoft::Diagnostics::CAsimovSyntheticEvent *this,
        char a2)
{
  char v2; // r10
  Microsoft::Diagnostics::CAsimovUploader *v4; // rdi
  RTL_SRWLOCK *v5; // r9
  char v7; // r14
  char v8; // al
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-60h] BYREF
  char v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  _BYTE v15[32]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  v2 = a2;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180176D10, 0LL, 0LL) )
  {
    v5 = &gs_lifetimeManager;
    goto LABEL_14;
  }
  v4 = xmmword_180176D10;
  if ( *((_BYTE *)xmmword_180176D10 + 6754) )
    goto LABEL_5;
  if ( !Microsoft::Diagnostics::CLifetimeManager::AreInitialSettingsReady((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager) )
  {
LABEL_14:
    if ( !v2 )
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0x62A,
               (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
               (const char *)0x15);
    v12 = v5;
    AcquireSRWLockExclusive(v5);
    v13 = 1;
    std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::push_back(&qword_180176B68, this);
    utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>((__int64)&v12);
    return 0LL;
  }
  v4 = xmmword_180176D10;
LABEL_5:
  if ( !*((_QWORD *)v4 + 4) )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x633,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)0x45B);
  if ( !(unsigned __int8)Microsoft::Diagnostics::CAsimovSyntheticEvent::IsPermitted(this) )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x638,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)0x510);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::UpdateSamplingPersistenceAndLatencyFromSettings(
    this,
    *((_BYTE *)v4 + 6754));
  if ( !Microsoft::Diagnostics::CAsimovSyntheticEvent::IsSampledIn(this) )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x63F,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
             (const char *)0x510);
  Microsoft::Diagnostics::IAsimovEvent::Render(this);
  v7 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)this + 88LL))(this);
  v8 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)this + 80LL))(this);
  LOBYTE(v9) = v7;
  LOBYTE(v10) = v8;
  Microsoft::Diagnostics::CAsimovUploader::PersistEvent(v4, v15, v10, v9);
  if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)this + 80LL))(this) )
    Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(v4);
  else
    Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(v4);
  LOBYTE(v11) = 1;
  std::string::_Tidy(v15, v11, 0LL);
  return 0LL;
}
