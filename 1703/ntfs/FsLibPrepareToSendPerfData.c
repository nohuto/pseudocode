/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C0113DF4
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0113900 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C0113C90 (FsLibCleanupPeriodicPerfData.c)
 */

char FsLibPrepareToSendPerfData()
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v3; // esi
  unsigned int v4; // ebp
  unsigned int v5; // edi
  PVOID v6; // rax

  if ( byte_1C007E9EA )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C007E9C8 < qword_1C007E9B8 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)NumberOfBytes, 0x6554744Eu);
  v3 = HIDWORD(qword_1C007E9A4) + qword_1C007E9A4;
  v4 = (unsigned __int16)dword_1C007E90C;
  P = PoolWithTag;
  v5 = 8 * (HIDWORD(qword_1C007E9A4) + qword_1C007E9A4);
  qword_1C007E920 = ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C007E960 = (__int64)qword_1C007E920 + 8 * (unsigned int)qword_1C007E9A4;
  qword_1C007E928 = ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C007E968 = (__int64)qword_1C007E928 + 8 * (unsigned int)qword_1C007E9A4;
  qword_1C007E930 = ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C007E970 = (__int64)qword_1C007E930 + 8 * (unsigned int)qword_1C007E9A4;
  qword_1C007E938 = ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C007E978 = (__int64)qword_1C007E938 + 8 * (unsigned int)qword_1C007E9A4;
  qword_1C007E948 = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)(2 * v3), 0x6554744Eu);
  qword_1C007E988 = (__int64)qword_1C007E948 + 2 * (unsigned int)qword_1C007E9A4;
  qword_1C007E958 = ExAllocatePoolWithTag(PagedPoolCacheAligned, 4LL * v4, 0x6554744Eu);
  qword_1C007E998 = (__int64)qword_1C007E958 + 2 * (unsigned __int16)dword_1C007E90C;
  v6 = ExAllocatePoolWithTag(PagedPoolCacheAligned, HIDWORD(NumberOfBytes), 0x6554744Eu);
  qword_1C007E918 = v6;
  if ( !P
    || !v6
    || !qword_1C007E920
    || !qword_1C007E928
    || !qword_1C007E930
    || !qword_1C007E938
    || !qword_1C007E948
    || !qword_1C007E958 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C007E9C8 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C007E9D0 >= qword_1C007E9C0 )
  {
    qword_1C007E9D0 = PerformanceCounter.QuadPart;
    byte_1C007E9D8 = 1;
  }
  return 1;
}
