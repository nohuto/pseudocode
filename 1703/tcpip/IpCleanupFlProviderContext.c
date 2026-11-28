/*
 * XREFs of IpCleanupFlProviderContext @ 0x1C015B0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IpCleanupFlProviderContext(_QWORD *a1)
{
  FsbDestroyPool(a1[7]);
  ExFreePoolWithTag(a1, 0);
}
