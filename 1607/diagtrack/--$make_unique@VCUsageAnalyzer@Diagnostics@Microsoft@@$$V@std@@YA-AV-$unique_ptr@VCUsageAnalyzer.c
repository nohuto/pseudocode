/*
 * XREFs of ??$make_unique@VCUsageAnalyzer@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUsageAnalyzer@Diagnostics@Microsoft@@U?$default_delete@VCUsageAnalyzer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FC24
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
PTP_TIMER **__fastcall std::make_unique<Microsoft::Diagnostics::CUsageAnalyzer,>(PTP_TIMER **a1)
{
  PTP_TIMER *v3; // [rsp+40h] [rbp+8h]

  v3 = (PTP_TIMER *)operator new(0x350uLL);
  *a1 = Microsoft::Diagnostics::CUsageAnalyzer::CUsageAnalyzer(v3);
  return a1;
}
