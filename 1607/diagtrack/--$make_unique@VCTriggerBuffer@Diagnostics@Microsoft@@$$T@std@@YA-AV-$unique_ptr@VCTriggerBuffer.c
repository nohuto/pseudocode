/*
 * XREFs of ??$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA?AV?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x18004FB18
 * Callers:
 *     ??0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009F74 (--0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x1800213A0 (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTriggerBuffer **__fastcall std::make_unique<Microsoft::Diagnostics::CTriggerBuffer,std::nullptr_t>(
        Microsoft::Diagnostics::CTriggerBuffer **a1,
        struct Microsoft::Diagnostics::CThrottleMonitor **a2)
{
  bool v4; // r8
  wil::details **v6; // [rsp+40h] [rbp+8h]

  v6 = (wil::details **)operator new(0x98uLL);
  *a1 = Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(v6, *a2, v4);
  return a1;
}
