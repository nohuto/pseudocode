/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C0018C58
 * Callers:
 *     PciHotPlugCommandTimer @ 0x1C00182B0 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C001A2F0 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInterruptDpc @ 0x1C001AA80 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C0006B64 (PciProcessHotPlugQueues.c)
 *     PciProcessCommandCompleteInterrupt @ 0x1C00183BC (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessSlotInterrupts @ 0x1C0018C9C (PciProcessSlotInterrupts.c)
 */

void __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  PciProcessHotPlugQueues(a1);
}
