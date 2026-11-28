/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C0173BFC
 * Callers:
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
