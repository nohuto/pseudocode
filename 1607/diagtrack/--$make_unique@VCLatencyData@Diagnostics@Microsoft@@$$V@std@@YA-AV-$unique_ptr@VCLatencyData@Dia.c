/*
 * XREFs of ??$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCLatencyData@Diagnostics@Microsoft@@U?$default_delete@VCLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FCFC
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015068 (--0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CLatencyData **__fastcall std::make_unique<Microsoft::Diagnostics::CLatencyData,>(
        Microsoft::Diagnostics::CLatencyData **a1)
{
  Microsoft::Diagnostics::CLatencyData *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CLatencyData *)operator new(0x88uLL);
  *a1 = Microsoft::Diagnostics::CLatencyData::CLatencyData(v3);
  return a1;
}
