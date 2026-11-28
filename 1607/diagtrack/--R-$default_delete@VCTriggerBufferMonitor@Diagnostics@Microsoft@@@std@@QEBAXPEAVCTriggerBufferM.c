/*
 * XREFs of ??R?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVCTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x18009457C
 * Callers:
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x1800213A0 (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ??1?$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004F7F0 (--1-$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U-$default_delete@VCTriggerBufferM.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093E40 (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093EA0 (--1CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::CTriggerBufferMonitor>::operator()(__int64 a1, char **a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::CTriggerBufferMonitor::~CTriggerBufferMonitor(a2, a2);
    operator delete(a2);
  }
}
