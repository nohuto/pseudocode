/*
 * XREFs of ??$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTriggerBuffer@23@@std@@YA?AV?$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVCThrottleMonitor@Diagnostics@Microsoft@@$$QEBQEAVCTriggerBuffer@34@@Z @ 0x18004F9C8
 * Callers:
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x1800213A0 (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 * Callees:
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x18003D4B0 (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTriggerBufferMonitor **__fastcall std::make_unique<Microsoft::Diagnostics::CTriggerBufferMonitor,Microsoft::Diagnostics::CThrottleMonitor * &,Microsoft::Diagnostics::CTriggerBuffer * const>(
        Microsoft::Diagnostics::CTriggerBufferMonitor **a1,
        struct Microsoft::Diagnostics::CThrottleMonitor **a2,
        struct Microsoft::Diagnostics::CTriggerBuffer **a3)
{
  Microsoft::Diagnostics::CTriggerBufferMonitor *v7; // [rsp+40h] [rbp+8h]

  v7 = (Microsoft::Diagnostics::CTriggerBufferMonitor *)operator new(0x1D0uLL);
  *a1 = Microsoft::Diagnostics::CTriggerBufferMonitor::CTriggerBufferMonitor(v7, *a2, *a3);
  return a1;
}
