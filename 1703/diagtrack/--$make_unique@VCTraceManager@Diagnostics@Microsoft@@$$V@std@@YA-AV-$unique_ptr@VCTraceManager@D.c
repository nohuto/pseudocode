/*
 * XREFs of ??$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTraceManager@Diagnostics@Microsoft@@U?$default_delete@VCTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007799C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F328 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTraceManager **__fastcall std::make_unique<Microsoft::Diagnostics::CTraceManager,>(
        Microsoft::Diagnostics::CTraceManager **a1)
{
  Microsoft::Diagnostics::CTraceManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CTraceManager *)operator new(0x120uLL);
  *a1 = Microsoft::Diagnostics::CTraceManager::CTraceManager(v3);
  return a1;
}
