/*
 * XREFs of ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x180173C8C
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801742B0 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@@_N@Z @ 0x1800667A8 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180069338 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x18007AE54 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137A4C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180137AB4 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
bool Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn()
{
  __int64 *v1; // rax
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  bool IsSampledIn; // bl
  __int64 v6; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v7; // [rsp+48h] [rbp-C0h]
  __int64 v8; // [rsp+50h] [rbp-B8h] BYREF
  std::_Ref_count_base *v9; // [rsp+58h] [rbp-B0h]
  double v10[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v11[3]; // [rsp+78h] [rbp-90h] BYREF
  char v12[40]; // [rsp+90h] [rbp-78h] BYREF
  LARGE_INTEGER v13[66]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v14; // [rsp+2C8h] [rbp+1C0h]
  __int64 v15; // [rsp+2D0h] [rbp+1C8h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
    return 0;
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v13);
  *(struct _GUID *)&v11[1] = s_MicrosoftTelemetryGroupId;
  std::wstring::wstring(v12, L"MicrosoftTelemetry");
  v1 = std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
         &v8,
         (__int64)&v11[1]);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v6,
    v1);
  v3 = v2[1];
  v2[1] = v15;
  v15 = v3;
  v4 = *v2;
  *v2 = v14;
  v14 = v4;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  std::wstring::_Tidy_deallocate((__int64)v12);
  v13[59].QuadPart = 0x400000000000LL;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings((__int64)&gs_lifetimeManager, v10, (__int64)v13, 0LL);
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v10[0]);
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v13);
  return IsSampledIn;
}
