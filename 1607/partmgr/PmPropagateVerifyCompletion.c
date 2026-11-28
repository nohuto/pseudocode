/*
 * XREFs of PmPropagateVerifyCompletion @ 0x1C0008B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPropagateVerifyCompletion(__int64 a1, _IRP *a2)
{
  IoFreeIrp(a2);
  return 3221225494LL;
}
