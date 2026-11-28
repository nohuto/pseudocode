/*
 * XREFs of FsLibCleanupBucketsInfo @ 0x1C0211800
 * Callers:
 *     FsLibInitializeIoPerfTelemetry @ 0x1C020FDA8 (FsLibInitializeIoPerfTelemetry.c)
 * Callees:
 *     <none>
 */

void *__fastcall FsLibCleanupBucketsInfo(volatile __int64 *a1)
{
  void *v2; // rcx

  v2 = (void *)_InterlockedExchange64(a1 + 6, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return memset((void *)a1, 0, 0x48uLL);
}
