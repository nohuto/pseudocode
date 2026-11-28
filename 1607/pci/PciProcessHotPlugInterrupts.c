/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C001568C
 * Callers:
 *     ExpressRootPortInterruptDpc @ 0x1C0008BA0 (ExpressRootPortInterruptDpc.c)
 *     PciHotPlugCommandTimer @ 0x1C0014E70 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0016AD0 (ExpressDownstreamSwitchPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1C0014EF8 (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessSlotInterrupts @ 0x1C00156CC (PciProcessSlotInterrupts.c)
 */

void __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  PciProcessHotPlugQueues(a1);
}
