/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C01115B8
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0111230 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C01117BC (FsLibCleanupPeriodicPerfData.c)
 */

char FsLibPrepareToSendPerfData()
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v3; // r14d
  unsigned int v4; // edi
  unsigned int v5; // esi
  PVOID v6; // rax

  if ( byte_1C00794C2 )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C0079438 < qword_1C0079428 )
    return 0;
  qword_1C0079450 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)NumberOfBytes, 0x6554744Eu);
  qword_1C0079458 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)dword_1C00793C4, 0x6554744Eu);
  PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)dword_1C007940C, 0x6554744Eu);
  v3 = dword_1C0079424 + dword_1C0079420;
  v4 = 8 * (dword_1C0079424 + dword_1C0079420);
  qword_1C0079460 = (__int64)PoolWithTag;
  v5 = 8 * (dword_1C0079390 + dword_1C007938C);
  qword_1C0079468 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v4, 0x6554744Eu);
  qword_1C0079498 = qword_1C0079468 + 8LL * (unsigned int)dword_1C0079420;
  qword_1C0079470 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v4, 0x6554744Eu);
  qword_1C00794A0 = qword_1C0079470 + 8LL * (unsigned int)dword_1C0079420;
  qword_1C0079478 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v4, 0x6554744Eu);
  qword_1C00794A8 = qword_1C0079478 + 8LL * (unsigned int)dword_1C0079420;
  qword_1C0079480 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00794B0 = qword_1C0079480 + 8LL * (unsigned int)dword_1C007938C;
  v6 = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)(2 * v3), 0x6554744Eu);
  qword_1C0079488 = (__int64)v6;
  qword_1C0079490 = (__int64)v6 + 2 * (unsigned int)dword_1C0079420;
  if ( !qword_1C0079450
    || !qword_1C0079458
    || !qword_1C0079460
    || !qword_1C0079468
    || !qword_1C0079470
    || !qword_1C0079478
    || !qword_1C0079480
    || !v6 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C0079438 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C0079440 >= qword_1C0079430 )
  {
    qword_1C0079440 = PerformanceCounter.QuadPart;
    byte_1C0079448 = 1;
  }
  return 1;
}
