/*
 * XREFs of NtfsUninitializeIrpContextExtension @ 0x1C004AE58
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeIrpContextExtension(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx
  __int64 v4; // rbx
  void *v5; // rcx

  v1 = *(_QWORD *)(a1 + 440);
  v3 = *(void **)(v1 + 24);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(v1 + 24) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 440);
  v5 = *(void **)(v4 + 96);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(v4 + 96) = 0LL;
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 440), 0);
  *(_QWORD *)(a1 + 440) = 0LL;
}
