/*
 * XREFs of RngUninitializeRngPool @ 0x1C00BB7D8
 * Callers:
 *     TcpCleanupPartitionModule @ 0x1C012A0A8 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x1C0169370 (IppCleanupRouteManager.c)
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
