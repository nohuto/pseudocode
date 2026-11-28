/*
 * XREFs of PciDevice_CancelRemove @ 0x1C004D220
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0039248 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 0);
  return 0LL;
}
