/*
 * XREFs of NtfsPostCorruptionWorkItem @ 0x1C01911D4
 * Callers:
 *     NtfsDecideCorruption @ 0x1C018F390 (NtfsDecideCorruption.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01904E8 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0192904 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsPostCorruptionWorkItem(__int64 a1, int a2, __int64 a3, int a4, int a5, int a6)
{
  int v9; // esi
  __int64 v10; // rbx
  PVOID PoolWithTag; // rax
  __int64 v12; // rdi

  v9 = 0;
  v10 = MEMORY[0xFFFFF78000000014];
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x30uLL, 0x6346744Eu);
  v12 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x30uLL);
  if ( a3
    && (v9 = NtfsInitializeCorruptionReference(
               v12,
               *(_DWORD **)a3,
               *(_DWORD *)(a3 + 8),
               *(_DWORD *)(a3 + 12),
               (*(_DWORD *)(a3 + 8) & 2) == 0),
        v9 < 0) )
  {
    ExFreePoolWithTag((PVOID)v12, 0);
  }
  else
  {
    *(_DWORD *)(v12 + 16) = a2;
    *(_DWORD *)(v12 + 20) = a4;
    *(_DWORD *)(v12 + 24) = a5;
    *(_QWORD *)(v12 + 32) = v10;
    *(_DWORD *)(v12 + 40) = a6;
    NtfsPostSpecial(a1, *(_QWORD *)(a1 + 64), (__int64 (__fastcall *)(int))NtfsCorruptionWorker, (_QWORD *)v12, 18);
    if ( a3 )
    {
      *(_QWORD *)a3 = 0LL;
      *(_QWORD *)(a3 + 8) = 0LL;
    }
  }
  return (unsigned int)v9;
}
