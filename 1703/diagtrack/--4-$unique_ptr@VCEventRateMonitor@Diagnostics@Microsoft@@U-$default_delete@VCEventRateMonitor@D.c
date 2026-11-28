/*
 * XREFs of ??4?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180077384
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ??0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180159668 (--0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153C0C (--1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CEventRateMonitor **__fastcall std::unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>::operator=(
        Microsoft::Diagnostics::CEventRateMonitor **a1,
        Microsoft::Diagnostics::CEventRateMonitor **a2)
{
  Microsoft::Diagnostics::CEventRateMonitor *v3; // rax
  Microsoft::Diagnostics::CEventRateMonitor *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
    {
      Microsoft::Diagnostics::CEventRateMonitor::~CEventRateMonitor(v4);
      operator delete(v4);
    }
  }
  return a1;
}
