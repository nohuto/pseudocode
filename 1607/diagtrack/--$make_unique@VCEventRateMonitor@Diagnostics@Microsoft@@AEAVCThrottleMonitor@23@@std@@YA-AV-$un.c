/*
 * XREFs of ??$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVCThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x18004FAC0
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCThrottleMonitor@12@@Z @ 0x18002A444 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ??0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z @ 0x18003D27C (--0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CEventRateMonitor **__fastcall std::make_unique<Microsoft::Diagnostics::CEventRateMonitor,Microsoft::Diagnostics::CThrottleMonitor &>(
        Microsoft::Diagnostics::CEventRateMonitor **a1,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2)
{
  Microsoft::Diagnostics::CEventRateMonitor *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CEventRateMonitor *)operator new(0x1B0uLL);
  *a1 = Microsoft::Diagnostics::CEventRateMonitor::CEventRateMonitor(v5, a2);
  return a1;
}
