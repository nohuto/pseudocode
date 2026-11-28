/*
 * XREFs of ??$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VCTriggerListener@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007781C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTriggerListener **__fastcall std::make_unique<Microsoft::Diagnostics::CTriggerListener,>(
        Microsoft::Diagnostics::CTriggerListener **a1)
{
  std::_Ref_count_base **v3; // [rsp+40h] [rbp+8h]

  v3 = (std::_Ref_count_base **)operator new(0x3A0uLL);
  *a1 = Microsoft::Diagnostics::CTriggerListener::CTriggerListener(v3);
  return a1;
}
