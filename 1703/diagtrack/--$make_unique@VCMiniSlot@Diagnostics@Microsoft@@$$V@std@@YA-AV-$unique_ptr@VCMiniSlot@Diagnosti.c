/*
 * XREFs of ??$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMiniSlot@Diagnostics@Microsoft@@U?$default_delete@VCMiniSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007791C
 * Callers:
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F328 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000E978 (--0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CMiniSlot **__fastcall std::make_unique<Microsoft::Diagnostics::CMiniSlot,>(
        Microsoft::Diagnostics::CMiniSlot **a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  Microsoft::Diagnostics::CMiniSlot *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CMiniSlot *)operator new(0x3B0uLL);
  *a1 = Microsoft::Diagnostics::CMiniSlot::CMiniSlot(v5, v2, v3);
  return a1;
}
