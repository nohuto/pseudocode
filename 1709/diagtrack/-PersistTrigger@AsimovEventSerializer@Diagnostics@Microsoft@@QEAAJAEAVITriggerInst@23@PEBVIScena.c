/*
 * XREFs of ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18003CC48
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18003BF24 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBA3C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180121204 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x18003A80C (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18003B248 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetHeartBeat@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAPEAVHeartBeat@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B3D8 (-GetHeartBeat@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAPEAVHeartBeat@23@AEBV-$basic_stri.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVHeartBeat@23@AEAVRingBufferEventStore@23@@Z @ 0x18003B940 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004CD78 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180051AE4 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVRingBufferEventStore@23@W4StorageBufferType@@@Z @ 0x18013F8E4 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVRingBufferEventStore@23@W4Storag.c)
 *     ?UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18015F0F8 (-UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180168640 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
        Microsoft::Diagnostics::AsimovEventSerializer *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3)
{
  Microsoft::Diagnostics::UtcWatchdog *v5; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v10; // rbx
  _OWORD *v11; // rax
  char *GuidString; // rsi
  _FILETIME v13; // rsi
  __int64 v14; // rcx
  Microsoft::Diagnostics::HeartBeat *HeartBeat; // r12
  unsigned __int64 v16; // r14
  char v17; // r13
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v22; // rbx
  const struct Microsoft::Diagnostics::IScenarioDef *v23; // [rsp+58h] [rbp-120h] BYREF
  ULONGLONG v24; // [rsp+60h] [rbp-118h]
  ULONGLONG v25[2]; // [rsp+70h] [rbp-108h] BYREF
  char v26; // [rsp+80h] [rbp-F8h]
  ULONGLONG UnbiasedTime; // [rsp+88h] [rbp-F0h] BYREF
  ULONGLONG v28; // [rsp+90h] [rbp-E8h] BYREF
  _Mtx_t v29; // [rsp+98h] [rbp-E0h] BYREF
  char v30; // [rsp+A0h] [rbp-D8h]
  __int64 v31; // [rsp+A8h] [rbp-D0h]
  _OWORD v32[2]; // [rsp+B0h] [rbp-C8h] BYREF
  char v33[32]; // [rsp+D0h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+F0h] [rbp-88h] BYREF
  __m128i si128; // [rsp+100h] [rbp-78h]
  _BYTE v36[16]; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int64 v37; // [rsp+120h] [rbp-58h]

  v31 = -2LL;
  v23 = a3;
  v25[1] = (ULONGLONG)&v23;
  v26 = 1;
  if ( (*((_BYTE *)a2 + 325) & 0x20) != 0 )
  {
    v26 = 0;
    if ( !a3 )
    {
      v5 = xmmword_18026EB88;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      *((_QWORD *)v5 + 29) = UnbiasedTime;
    }
    return 0LL;
  }
  else
  {
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
    v9 = *v7 - *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1;
    if ( *v7 == *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1 )
      v9 = v7[1] - *(_QWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4;
    if ( v9 )
    {
      if ( v23 )
      {
        v11 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v23 + 16LL))(v23);
        std::vector<_GUID>::emplace_back<_GUID const &>((__int64)a2 + 384, v11);
      }
      if ( (*((_BYTE *)a2 + 325) & 0x10) != 0 )
        Microsoft::Diagnostics::LatencyData::UpdateTriggerLatency(xmmword_18026EB18, *((_QWORD *)a2 + 47));
      if ( (*((_BYTE *)a2 + 325) & 0x40) != 0 )
      {
        GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString(v33, 1);
        std::wstring::operator=((struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 328), (__int64)GuidString);
        std::wstring::_Tidy_deallocate((__int64)GuidString);
      }
      LOBYTE(v8) = *((_BYTE *)a2 + 47);
      v13 = (_FILETIME)Microsoft::Diagnostics::TenantManager::ResolveEventStore(xmmword_18026EB58, v8);
      HeartBeat = Microsoft::Diagnostics::AsimovEventSerializer::GetHeartBeat(v14, (const unsigned __int16 *)a2 + 60);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v29,
        (struct _Mtx_internal_imp_t *)(*(_QWORD *)&v13 + 40LL));
      Microsoft::Diagnostics::IAsimovEvent::Render(a2);
      v16 = v37;
      if ( (*((_BYTE *)a2 + 325) & 2) != 0 )
        Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
      std::wstring::wstring((__int64)&v34);
      v25[0] = (ULONGLONG)v32;
      v32[0] = v34;
      v32[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v34) = 0;
      v17 = *((_BYTE *)a2 + 47);
      v24 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
      v18 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        (volatile __int64 *)this,
        (__int64)v36,
        (__int64)a2,
        v18,
        v24,
        (__int64)v32,
        v17,
        (__int64)HeartBeat,
        v13);
      std::wstring::_Tidy_deallocate((__int64)&v34);
      std::string::_Tidy_deallocate((__int64)v36);
      if ( v30 )
      {
        v19 = _Mtx_unlock(v29);
        if ( v19 )
          std::_Throw_C_error(v19);
      }
      Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(xmmword_18026EB38, a2, v16);
      *((_BYTE *)a2 + 325) |= 0x20u;
      LOBYTE(v20) = *((_BYTE *)a2 + 45);
      Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v21, v20);
      v26 = 0;
      if ( !v23 )
      {
        v22 = xmmword_18026EB88;
        v25[0] = 0LL;
        QueryUnbiasedInterruptTime(v25);
        *((_QWORD *)v22 + 29) = v25[0];
      }
      return 0LL;
    }
    else
    {
      v26 = 0;
      if ( !v23 )
      {
        v10 = xmmword_18026EB88;
        v28 = 0LL;
        QueryUnbiasedInterruptTime(&v28);
        *((_QWORD *)v10 + 29) = v28;
      }
      return 0LL;
    }
  }
}
