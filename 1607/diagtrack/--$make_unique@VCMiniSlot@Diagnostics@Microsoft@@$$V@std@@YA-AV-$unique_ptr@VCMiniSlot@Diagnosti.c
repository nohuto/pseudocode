/*
 * XREFs of ??$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMiniSlot@Diagnostics@Microsoft@@U?$default_delete@VCMiniSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180047AA0
 * Callers:
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180005A40 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047BA8 (--0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CMiniSlot,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CMiniSlot *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CMiniSlot *)operator new(0x280uLL);
  *a1 = Microsoft::Diagnostics::CMiniSlot::CMiniSlot(v3);
  return a1;
}
