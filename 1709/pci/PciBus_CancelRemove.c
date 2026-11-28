/*
 * XREFs of PciBus_CancelRemove @ 0x1C004E950
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0034104 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciBus_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 2);
  return 0LL;
}
