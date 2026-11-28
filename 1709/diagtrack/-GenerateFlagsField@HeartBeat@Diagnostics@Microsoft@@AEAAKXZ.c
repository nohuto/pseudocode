/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015C4AC
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18015D300 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@@_N@Z @ 0x1800667A8 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180069338 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077990 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077AB4 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x18007AE54 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137A4C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180137AB4 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(Microsoft::Diagnostics::HeartBeat *this)
{
  __int64 *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rdx
  BOOL IsSampledIn; // ebx
  __int64 v5; // rcx
  int v6; // edi
  Microsoft::Diagnostics::SystemStateManager *v7; // rbx
  const char *v8; // r9
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  std::_Ref_count_base *v16; // [rsp+58h] [rbp-B0h]
  double v17[4]; // [rsp+60h] [rbp-A8h] BYREF
  double v18[4]; // [rsp+80h] [rbp-88h] BYREF
  struct _GUID v19; // [rsp+A0h] [rbp-68h] BYREF
  char v20[40]; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER v21[59]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v22; // [rsp+2B0h] [rbp+1A8h]
  __int64 v23; // [rsp+2E8h] [rbp+1E0h]
  __int64 v24; // [rsp+2F0h] [rbp+1E8h]
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  v14 = -2LL;
  v19 = s_MicrosoftTelemetryGroupId;
  std::wstring::wstring(v20, L"MicrosoftTelemetry");
  std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
    &v12,
    (__int64)&v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v21);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v15,
    &v12);
  v2 = v1[1];
  v1[1] = v24;
  v24 = v2;
  v3 = *v1;
  *v1 = v23;
  v23 = v3;
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  v22 = 0x400000000000LL;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings((__int64)&gs_lifetimeManager, v17, (__int64)v21, 0LL);
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v17[0]);
  v22 = 0x200000000000LL;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(v5, v18, (__int64)v21, 0LL);
  v6 = IsSampledIn | 2;
  if ( !Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v18[0]) )
    v6 = IsSampledIn;
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v21);
  v7 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_18026EB28 + 1);
  if ( Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                    + 1)) )
    v6 |= 4u;
  if ( Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v7) )
    v6 |= 8u;
  if ( Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(v7) )
    v6 |= 0x10u;
  v9 = *((_DWORD *)v7 + 36);
  if ( v9 > 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      599LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v8);
    __debugbreak();
  }
  v10 = v6 | (32 * v9);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return v10;
}
