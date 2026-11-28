/*
 * XREFs of PciBus_CancelRemove @ 0x1C0048E20
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0034820 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciBus_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 2LL, a3);
  return 0LL;
}
