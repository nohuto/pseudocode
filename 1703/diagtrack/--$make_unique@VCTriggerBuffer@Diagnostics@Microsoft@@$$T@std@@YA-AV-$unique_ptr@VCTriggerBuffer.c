/*
 * XREFs of ??$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA?AV?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x180077448
 * Callers:
 *     ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064 (--0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18002928C (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTriggerBuffer **__fastcall std::make_unique<Microsoft::Diagnostics::CTriggerBuffer,std::nullptr_t>(
        Microsoft::Diagnostics::CTriggerBuffer **a1,
        struct Microsoft::Diagnostics::CThrottleMonitor **a2)
{
  bool v4; // r8
  Microsoft::Diagnostics::CTriggerBuffer *v6; // [rsp+40h] [rbp+8h]

  v6 = (Microsoft::Diagnostics::CTriggerBuffer *)operator new(0xA0uLL);
  *a1 = Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(v6, *a2, v4);
  return a1;
}
