/*
 * XREFs of ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C
 * Callers:
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800072CC (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB70 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800686FC (-LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006973C (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x18007D524 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800853D4 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@nstd@@YA?AV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAY0CE@$$CBG$$QEA_J@Z @ 0x1800BF6F8 (--$make_unique@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CBG_J@nstd@@YA-AV-$unique.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800C40C8 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18002D4F8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K1@Z @ 0x18002D518 (-InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002FAF0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180036624 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036624.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18003F150 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        __int64 a1,
        void *a2,
        __int64 a3,
        char a4,
        char a5,
        int a6,
        __int64 a7)
{
  __int64 v9; // rbp
  int BuildString; // eax
  unsigned int v11; // edx
  __int64 NewCapacity; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  _BYTE v19[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v20[32]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  *(_QWORD *)(a1 + 32) = 0x4059000000000000LL;
  *(_BYTE *)(a1 + 40) = a5;
  *(_BYTE *)(a1 + 41) = a4;
  *(_QWORD *)(a1 + 48) = a3;
  *(_DWORD *)(a1 + 56) = a6;
  *(_QWORD *)(a1 + 88) = 7LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_WORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  v9 = a1 + 144;
  std::wstring::wstring((void *)(a1 + 144), a2);
  *(_QWORD *)(a1 + 24) = a7;
  BuildString = Microsoft::Diagnostics::Utils::GetBuildString((void *)(a1 + 64));
  if ( BuildString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x24,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovsyntheticevent.cpp",
      (const char *)(unsigned int)BuildString);
  if ( *(_DWORD *)(a1 + 20) < 0x200u )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(0x200u, v11);
    *(_QWORD *)(a1 + 8) = JsonInternal::PodVectorBase::Reallocate(*(void **)(a1 + 8), 4 * NewCapacity);
    *(_DWORD *)(a1 + 20) = NewCapacity;
  }
  v13 = std::operator+<unsigned short>(
          v20,
          &Microsoft::Diagnostics::CAsimovSyntheticEvent::k_telClientSyntheticProviderName,
          L".");
  v14 = std::operator+<unsigned short>(v19, v13, v9);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::InitializeJsonState(a1, v14, a3, a7, a1, -2LL);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(v19, v15, 0LL);
  LOBYTE(v16) = 1;
  std::wstring::_Tidy(v20, v16, 0LL);
  return a1;
}
