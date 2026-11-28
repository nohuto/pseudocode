/*
 * XREFs of ??$make_unique@VCEscalationEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VCEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180002DE0
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002EB0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CEscalationEngine,>(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax

  v2 = 0LL;
  v3 = operator new(0xD8uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine(v3);
  *a1 = v2;
  return a1;
}
