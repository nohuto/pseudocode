/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C00A88F8
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *a1)
{
  ExFreePoolWithTag(a1[1], 0);
  ExFreePoolWithTag(a1, 0);
}
