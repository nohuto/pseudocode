/*
 * XREFs of ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10
 * Callers:
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180003CD4 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG@Z @ 0x180006468 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@std@@YA-AV.c)
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z @ 0x180008C58 (--0-$shared_ptr@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@AEBV01@.c)
 *     ?IsSampledIn@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180009A2C (-IsSampledIn@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180009A54 (-GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C1A0 (-InConnectedStandby@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180025D50 (--0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x180040888 (-SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$basic_string@GU-$char_tr.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800408E0 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::GenerateFlagsField(Microsoft::Diagnostics::CHeartBeat *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  Microsoft::Diagnostics::CSystemStateManager *v3; // rcx
  int v4; // edx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  _BYTE v10[16]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v12; // [rsp+50h] [rbp-B8h]
  __int64 v13; // [rsp+58h] [rbp-B0h]
  double v14[3]; // [rsp+60h] [rbp-A8h] BYREF
  double v15[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v16[456]; // [rsp+98h] [rbp-70h] BYREF
  void **v17; // [rsp+260h] [rbp+158h]
  _BYTE v18[56]; // [rsp+268h] [rbp+160h] BYREF
  __int64 v19; // [rsp+2A0h] [rbp+198h]
  _BYTE v20[56]; // [rsp+2B0h] [rbp+1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v13 = -2LL;
  std::make_shared<std::wstring const,unsigned short const *>(&v11, &off_18019B128);
  Microsoft::Diagnostics::CETWTriggerInst::CETWTriggerInst((Microsoft::Diagnostics::CETWTriggerInst *)v16);
  v1 = std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v10, &v11);
  Microsoft::Diagnostics::ITriggerInst::SetGroupName(v16, v1);
  v19 = 0x400000000000LL;
  Microsoft::Diagnostics::CLifetimeManager::GetTriggerSettings(&gs_lifetimeManager, v14, v16, 0LL);
  Microsoft::Diagnostics::CLifetimeManager::IsSampledIn(
    (Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager,
    v14[0]);
  v19 = 0x200000000000LL;
  Microsoft::Diagnostics::CLifetimeManager::GetTriggerSettings(v2, v15, v16, 0LL);
  Microsoft::Diagnostics::CLifetimeManager::IsSampledIn(
    (Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager,
    v15[0]);
  std::wstring::_Tidy_deallocate_only(v20);
  v17 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only(v18);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v16);
  Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                    + 1));
  if ( Microsoft::Diagnostics::CSystemStateManager::InConnectedStandby(v3) )
    v4 |= 0x10u;
  v7 = *(_DWORD *)(v5 + 192);
  if ( v7 > 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x255,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\heartbeat.cpp",
      v6);
    __debugbreak();
  }
  v8 = v4 | (32 * v7);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v8;
}
