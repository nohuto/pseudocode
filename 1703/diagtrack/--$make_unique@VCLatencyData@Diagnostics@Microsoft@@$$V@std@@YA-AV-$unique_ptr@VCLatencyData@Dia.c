/*
 * XREFs of ??$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCLatencyData@Diagnostics@Microsoft@@U?$default_delete@VCLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006EC04
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EC30 (--0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CLatencyData,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CLatencyData *v2; // rax

  v2 = (Microsoft::Diagnostics::CLatencyData *)operator new(0x88uLL);
  *a1 = Microsoft::Diagnostics::CLatencyData::CLatencyData(v2);
  return a1;
}
