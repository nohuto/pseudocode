/*
 * XREFs of ??$make_unique@VCUsageAnalyzer@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUsageAnalyzer@Diagnostics@Microsoft@@U?$default_delete@VCUsageAnalyzer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800775D8
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180026AF4 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CUsageAnalyzer **__fastcall std::make_unique<Microsoft::Diagnostics::CUsageAnalyzer,>(
        Microsoft::Diagnostics::CUsageAnalyzer **a1)
{
  Microsoft::Diagnostics::CUsageAnalyzer *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CUsageAnalyzer *)operator new(0x320uLL);
  *a1 = Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer(v3);
  return a1;
}
