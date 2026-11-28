/*
 * XREFs of NtfsRepairCleanupChangeContext @ 0x1C01BBBF8
 * Callers:
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsRepairCleanupChangeContext(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 56);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = *(void **)(a1 + 32);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
}
