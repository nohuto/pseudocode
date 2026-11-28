/*
 * XREFs of ??$make_unique@VCMatchEngine@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMatchEngine@Diagnostics@Microsoft@@U?$default_delete@VCMatchEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800778DC
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001F834 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CMatchEngine **__fastcall std::make_unique<Microsoft::Diagnostics::CMatchEngine,>(
        Microsoft::Diagnostics::CMatchEngine **a1)
{
  __int64 v2; // rdx
  Microsoft::Diagnostics::CMatchEngine *v4; // [rsp+40h] [rbp+8h]

  v4 = (Microsoft::Diagnostics::CMatchEngine *)operator new(0xE0uLL);
  *a1 = Microsoft::Diagnostics::CMatchEngine::CMatchEngine(v4, v2);
  return a1;
}
