/*
 * XREFs of ??$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAotSlot@Diagnostics@Microsoft@@U?$default_delete@VCAotSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007795C
 * Callers:
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F328 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000E318 (--0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAotSlot **__fastcall std::make_unique<Microsoft::Diagnostics::CAotSlot,>(
        Microsoft::Diagnostics::CAotSlot **a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  Microsoft::Diagnostics::CAotSlot *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CAotSlot *)operator new(0x428uLL);
  *a1 = Microsoft::Diagnostics::CAotSlot::CAotSlot(v5, v2, v3);
  return a1;
}
