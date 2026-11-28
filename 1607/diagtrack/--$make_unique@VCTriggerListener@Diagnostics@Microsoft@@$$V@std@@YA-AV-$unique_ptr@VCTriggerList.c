/*
 * XREFs of ??$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VCTriggerListener@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FEAC
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020B70 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil::details ***__fastcall std::make_unique<Microsoft::Diagnostics::CTriggerListener,>(wil::details ***a1)
{
  wil::details **v3; // [rsp+40h] [rbp+8h]

  v3 = (wil::details **)operator new(0x288uLL);
  *a1 = Microsoft::Diagnostics::CTriggerListener::CTriggerListener(v3);
  return a1;
}
