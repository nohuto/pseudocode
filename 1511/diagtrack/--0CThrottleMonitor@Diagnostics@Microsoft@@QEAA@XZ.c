/*
 * XREFs of ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084A10
 * Callers:
 *     ??$make_unique@VCThrottleMonitor@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800849B8 (--$make_unique@VCThrottleMonitor@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCThrottleM.c)
 * Callees:
 *     ??0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AC0 (--0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x18008B374 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_WORD *__fastcall Microsoft::Diagnostics::CThrottleMonitor::CThrottleMonitor(_WORD *pv)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  _FILETIME pftDueTime; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)pv = 0LL;
  utl::recursive_mutex::recursive_mutex((utl::recursive_mutex *)(pv + 4));
  pv[24] = 0;
  `eh vector constructor iterator'(
    pv + 32,
    0xA38uLL,
    2,
    (void (*)(void *))Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::EventStoreThrottleData,
    (void (*)(void *))Microsoft::Diagnostics::CThrottleMonitor::EventStoreThrottleData::~EventStoreThrottleData);
  Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::TriggerBufferThrottleData((Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *)(pv + 2648));
  pftDueTime = (_FILETIME)-9000000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::CThrottleMonitor::ThrottleMonitorCallBackStatic,
                      pv,
                      0LL);
  *((_QWORD *)pv + 7) = ThreadpoolTimer;
  SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
  return pv;
}
