/*
 * XREFs of PciIoArbiter_BacktrackAllocation @ 0x1C0046C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall PciIoArbiter_BacktrackAllocation(__int64 a1, __int64 a2)
{
  return PciAddOrBacktrackIoAllocation(a1, a2, (void (*)(void))ArbBacktrackAllocation);
}
