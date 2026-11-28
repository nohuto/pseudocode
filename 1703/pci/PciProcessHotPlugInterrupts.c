/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C0016FA0
 * Callers:
 *     ExpressRootPortInterruptDpc @ 0x1C000A090 (ExpressRootPortInterruptDpc.c)
 *     PciHotPlugCommandTimer @ 0x1C0016740 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0018530 (ExpressDownstreamSwitchPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1C00167CC (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessSlotInterrupts @ 0x1C0016FE4 (PciProcessSlotInterrupts.c)
 */

void __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  PciProcessHotPlugQueues(a1);
}
