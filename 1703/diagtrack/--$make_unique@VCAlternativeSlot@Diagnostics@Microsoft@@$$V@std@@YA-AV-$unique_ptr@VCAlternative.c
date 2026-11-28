/*
 * XREFs of ??$make_unique@VCAlternativeSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAlternativeSlot@Diagnostics@Microsoft@@U?$default_delete@VCAlternativeSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800774E8
 * Callers:
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F328 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x18000F9A0 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAlternativeSlot,>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x268uLL);
  Microsoft::Diagnostics::CTraceSlot::CTraceSlot((__int64)v3, 0, 0);
  *v3 = &Microsoft::Diagnostics::CAlternativeSlot::`vftable';
  *a1 = v3;
  return a1;
}
