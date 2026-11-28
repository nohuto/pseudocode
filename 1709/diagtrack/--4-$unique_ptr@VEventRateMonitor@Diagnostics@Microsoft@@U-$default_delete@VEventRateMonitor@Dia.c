/*
 * XREFs of ??4?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180120AC8
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x18011F80C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18012C778 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120808 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::EventRateMonitor **__fastcall std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::operator=(
        Microsoft::Diagnostics::EventRateMonitor **a1,
        Microsoft::Diagnostics::EventRateMonitor **a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EventRateMonitor *v5; // rax
  Microsoft::Diagnostics::EventRateMonitor *v6; // rdi

  if ( a1 != a2 )
  {
    v5 = *a2;
    *a2 = 0LL;
    v6 = *a1;
    *a1 = v5;
    if ( v6 )
    {
      Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(v6, (__int64)a2, a3, a4);
      operator delete(v6);
    }
  }
  return a1;
}
