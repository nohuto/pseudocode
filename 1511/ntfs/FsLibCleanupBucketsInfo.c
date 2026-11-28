/*
 * XREFs of FsLibCleanupBucketsInfo @ 0x1C01F7648
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C01F5694 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     <none>
 */

void *__fastcall FsLibCleanupBucketsInfo(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[4];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return memset(a1, 0, 0x48uLL);
}
