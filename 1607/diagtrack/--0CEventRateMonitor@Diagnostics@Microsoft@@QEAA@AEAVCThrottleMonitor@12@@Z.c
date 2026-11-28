/*
 * XREFs of ??0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z @ 0x18003D27C
 * Callers:
 *     ??$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVCThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x18004FAC0 (--$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA-AV-$un.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18003D948 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800522EC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::CEventRateMonitor *__fastcall Microsoft::Diagnostics::CEventRateMonitor::CEventRateMonitor(
        Microsoft::Diagnostics::CEventRateMonitor *this,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2)
{
  char *v4; // rax
  char *v5; // rax
  char v7[32]; // [rsp+60h] [rbp-A8h] BYREF
  char v8[32]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v9[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v10[4]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v11[4]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+100h] [rbp-8h] BYREF

  `eh vector constructor iterator'(
    this,
    0x18uLL,
    5uLL,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::EventRateInfo,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::~EventRateInfo);
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  std::wstring::wstring((char *)v10, (char *)L"EventRateThreshold");
  std::wstring::wstring((char *)v9, (char *)L"%DiagtrackRegistryRoot%\\ThrottleManager");
  v4 = std::wstring::wstring(v7, (char *)L"EventRateThresholdPerSecond");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (_DWORD)this + 136,
    (unsigned int)&Microsoft::Diagnostics::CEventRateMonitor::k_eventRateThreshold,
    (unsigned int)v9,
    (unsigned int)v10,
    (__int64)v4,
    0,
    0);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::wstring((char *)v12, (char *)L"EventPerProviderThreshold");
  std::wstring::wstring((char *)v11, (char *)L"%DiagtrackRegistryRoot%\\ThrottleManager");
  v5 = std::wstring::wstring(v8, (char *)L"EventThresholdPerProvider");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (_DWORD)this + 280,
    (unsigned int)&Microsoft::Diagnostics::CEventRateMonitor::k_eventPerProviderThreshold,
    (unsigned int)v11,
    (unsigned int)v12,
    (__int64)v5,
    0,
    0);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  *((_QWORD *)this + 53) = a2;
  return this;
}
