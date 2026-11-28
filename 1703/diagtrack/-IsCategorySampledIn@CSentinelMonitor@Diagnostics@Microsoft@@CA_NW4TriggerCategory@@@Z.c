/*
 * XREFs of ?IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x18000DE34
 * Callers:
 *     ?LogSentinel@CSentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000567C (-LogSentinel@CSentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG@Z @ 0x180006468 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@std@@YA-AV.c)
 *     ?IsSampledIn@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180009A2C (-IsSampledIn@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x180009A54 (-GetTriggerSettings@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180025D50 (--0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x180040888 (-SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$basic_string@GU-$char_tr.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800408E0 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool Microsoft::Diagnostics::CSentinelMonitor::IsCategorySampledIn()
{
  _QWORD *v0; // rax
  bool IsSampledIn; // bl
  __int64 v3; // [rsp+48h] [rbp-C0h] BYREF
  double v4; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v5[456]; // [rsp+78h] [rbp-90h] BYREF
  void **v6; // [rsp+240h] [rbp+138h]
  _BYTE v7[56]; // [rsp+248h] [rbp+140h] BYREF
  __int64 v8; // [rsp+280h] [rbp+178h]
  _BYTE v9[56]; // [rsp+290h] [rbp+188h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
    return 0;
  Microsoft::Diagnostics::CETWTriggerInst::CETWTriggerInst((Microsoft::Diagnostics::CETWTriggerInst *)v5);
  v0 = std::make_shared<std::wstring const,unsigned short const *>(&v3, (void **)&off_18019B270);
  Microsoft::Diagnostics::ITriggerInst::SetGroupName(v5, v0);
  v8 = 0x400000000000LL;
  Microsoft::Diagnostics::CLifetimeManager::GetTriggerSettings((__int64)&gs_lifetimeManager, (__int64)&v4);
  IsSampledIn = Microsoft::Diagnostics::CLifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager,
                  v4);
  std::wstring::_Tidy_deallocate_only(v9);
  v6 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only(v7);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v5);
  return IsSampledIn;
}
