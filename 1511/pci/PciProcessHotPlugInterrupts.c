/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C00153D0
 * Callers:
 *     ExpressRootPortInterruptDpc @ 0x1C00089B0 (ExpressRootPortInterruptDpc.c)
 *     PciHotPlugCommandTimer @ 0x1C0014BB0 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0016810 (ExpressDownstreamSwitchPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1C0014C38 (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessSlotInterrupts @ 0x1C0015410 (PciProcessSlotInterrupts.c)
 */

void __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  PciProcessHotPlugQueues(a1);
}
