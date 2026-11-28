/*
 * XREFs of ExpressRootPortDisablePmeInterrupt @ 0x1C0016CF8
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C00020C8 (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C0016FBC (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002400 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortDisablePmeInterrupt(__int64 a1)
{
  *(_WORD *)(a1 + 1356) &= ~8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           a1 + 1356,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
           2);
}
