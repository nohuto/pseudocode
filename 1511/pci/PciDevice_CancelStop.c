/*
 * XREFs of PciDevice_CancelStop @ 0x1C00497A0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0034820 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 3LL, a3);
  return 0LL;
}
