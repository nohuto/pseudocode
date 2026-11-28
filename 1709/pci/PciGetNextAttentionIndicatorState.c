/*
 * XREFs of PciGetNextAttentionIndicatorState @ 0x1C00181D8
 * Callers:
 *     PciProcessEventInDisabledState @ 0x1C0018424 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C00188B8 (PciProcessEventInWaitingWhileDisabledState.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PciGetNextAttentionIndicatorState(__int64 a1)
{
  *(_BYTE *)(a1 + 214) &= ~2u;
  return (*(_BYTE *)(a1 + 214) & 1) != 0;
}
