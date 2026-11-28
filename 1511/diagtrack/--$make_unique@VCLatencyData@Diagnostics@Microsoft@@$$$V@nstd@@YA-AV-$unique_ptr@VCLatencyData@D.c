/*
 * XREFs of ??$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCLatencyData@Diagnostics@Microsoft@@U?$default_delete@VCLatencyData@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087660
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800165B0 (--0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CLatencyData **__fastcall nstd::make_unique<Microsoft::Diagnostics::CLatencyData,>(
        Microsoft::Diagnostics::CLatencyData **a1)
{
  Microsoft::Diagnostics::CLatencyData *v2; // rbx
  Microsoft::Diagnostics::CLatencyData *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CLatencyData *)operator new(0xE0uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CLatencyData::CLatencyData(v3);
  *a1 = v2;
  return a1;
}
