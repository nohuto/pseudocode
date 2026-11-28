/*
 * XREFs of RngUninitializeRngPool @ 0x1C00C0DB4
 * Callers:
 *     TcpCleanupPartitionModule @ 0x1C012716C (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x1C0160F40 (IppCleanupRouteManager.c)
 * Callees:
 *     <none>
 */

void __fastcall RngUninitializeRngPool(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *a1 = 0LL;
  }
}
