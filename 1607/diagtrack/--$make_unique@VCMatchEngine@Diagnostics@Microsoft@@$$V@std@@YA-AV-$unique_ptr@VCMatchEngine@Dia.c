/*
 * XREFs of ??$make_unique@VCMatchEngine@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMatchEngine@Diagnostics@Microsoft@@U?$default_delete@VCMatchEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FD44
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000A1E0 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CMatchEngine **__fastcall std::make_unique<Microsoft::Diagnostics::CMatchEngine,>(
        Microsoft::Diagnostics::CMatchEngine **a1)
{
  Microsoft::Diagnostics::CMatchEngine *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CMatchEngine *)operator new(0x68uLL);
  *a1 = Microsoft::Diagnostics::CMatchEngine::CMatchEngine(v3);
  return a1;
}
