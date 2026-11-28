/*
 * XREFs of ??$make_unique@VCEscalationEngine@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VCEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18003DDC8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F1D0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CEscalationEngine,>(_QWORD *a1)
{
  void *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x130uLL);
  *a1 = Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine(v3);
  return a1;
}
