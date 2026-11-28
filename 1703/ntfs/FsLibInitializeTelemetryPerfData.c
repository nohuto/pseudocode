/*
 * XREFs of FsLibInitializeTelemetryPerfData @ 0x1C013420C
 * Callers:
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C0134134 (FsLibInitializeTelemetryVolumeIoPerfData.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C021575C (FsLibFreeTelemetryPerfData.c)
 */

char __fastcall FsLibInitializeTelemetryPerfData(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  PVOID PoolWithTag; // rax
  void *v6; // rcx
  char result; // al

  v2 = *(_DWORD *)(a2 + 44);
  if ( v2 && *(_DWORD *)(a2 + 40) )
  {
    *(_QWORD *)a1 = ExAllocatePoolWithTag((POOL_TYPE)516, v2, 0x6554744Eu);
    *(_QWORD *)(a1 + 8) = ExAllocatePoolWithTag(PagedPoolCacheAligned, *(unsigned int *)(a2 + 40), 0x6554744Eu);
    PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned, *(unsigned int *)(a2 + 40), 0x6554744Eu);
    v6 = *(void **)a1;
    *(_QWORD *)(a1 + 16) = PoolWithTag;
    if ( v6 && *(_QWORD *)(a1 + 8) && PoolWithTag )
    {
      memset(v6, 0, *(unsigned int *)(a2 + 44));
      memset(*(void **)(a1 + 8), 0, *(unsigned int *)(a2 + 40));
      memset(*(void **)(a1 + 16), 0, *(unsigned int *)(a2 + 40));
      result = 1;
      *(_QWORD *)(a1 + 24) = a2;
      return result;
    }
    FsLibFreeTelemetryPerfData(a1);
  }
  return 0;
}
