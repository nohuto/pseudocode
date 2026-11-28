/*
 * XREFs of ??_GCEventRateMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800FD41C
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCThrottleMonitor@12@@Z @ 0x18002A444 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ??1?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004F804 (--1-$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VCEventRateMonitor@D.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180050804 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CEventRateMonitor *__fastcall Microsoft::Diagnostics::CEventRateMonitor::`scalar deleting destructor'(
        Microsoft::Diagnostics::CEventRateMonitor *this,
        void *a2)
{
  void *v3; // rdx

  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 280),
    a2);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 136),
    v3);
  `eh vector destructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::~EventRateInfo);
  operator delete(this);
  return this;
}
