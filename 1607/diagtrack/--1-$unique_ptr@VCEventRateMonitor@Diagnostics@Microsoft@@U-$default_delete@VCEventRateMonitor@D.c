/*
 * XREFs of ??1?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004F804
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCThrottleMonitor@12@@Z @ 0x18002A444 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$10 @ 0x180057F01 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$10.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FCDF4 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??_GCEventRateMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800FD41C (--_GCEventRateMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall std::unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>(
        Microsoft::Diagnostics::CEventRateMonitor **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::CEventRateMonitor *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::CEventRateMonitor::`scalar deleting destructor'(v2, a2);
  return result;
}
