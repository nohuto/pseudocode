/*
 * XREFs of ??$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTraceManager@Diagnostics@Microsoft@@U?$default_delete@VCTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FF3C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180005A40 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTraceManager **__fastcall std::make_unique<Microsoft::Diagnostics::CTraceManager,>(
        Microsoft::Diagnostics::CTraceManager **a1)
{
  Microsoft::Diagnostics::CTraceManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CTraceManager *)operator new(0x90uLL);
  *a1 = Microsoft::Diagnostics::CTraceManager::CTraceManager(v3);
  return a1;
}
