/*
 * XREFs of ??$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioCacheLRU@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180041280
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040E18 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CScenarioCacheLRU **__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioCacheLRU,>(
        Microsoft::Diagnostics::CScenarioCacheLRU **a1)
{
  Microsoft::Diagnostics::CScenarioCacheLRU *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CScenarioCacheLRU *)operator new(0x110uLL);
  *a1 = Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU(v3);
  return a1;
}
