/*
 * XREFs of ??0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017EA44
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x18011F80C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800077F0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180093414 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ConsumerDropRateMonitor *__fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::ConsumerDropRateMonitor(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  char *v2; // rax
  char v4[32]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v5[4]; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v6[4]; // [rsp+98h] [rbp-30h] BYREF

  `eh vector constructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::ConsumerEventRateInfo::ConsumerEventRateInfo);
  std::wstring::wstring((char *)v6, L"ConsumerDropRatePerProviderKeyword");
  std::wstring::wstring((char *)v5, L"%DiagtrackRegistryRoot%\\ThrottleManager");
  v2 = std::wstring::wstring(v4, L"ConsumerDropRatePerProviderKeyword");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120),
    Microsoft::Diagnostics::ConsumerDropRateMonitor::k_eventRateThresholdDefault,
    v5,
    v6,
    (__int64)v2,
    0,
    1);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::_Tidy_deallocate((__int64)v6);
  *((_QWORD *)this + 43) = 0LL;
  *((_DWORD *)this + 88) = 0;
  return this;
}
