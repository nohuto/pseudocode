/*
 * XREFs of ??$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAotSlot@Diagnostics@Microsoft@@U?$default_delete@VCAotSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004D8F8
 * Callers:
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180005A40 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004D9D4 (--0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAotSlot,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CAotSlot *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CAotSlot *)operator new(0x218uLL);
  *a1 = Microsoft::Diagnostics::CAotSlot::CAotSlot(v3);
  return a1;
}
