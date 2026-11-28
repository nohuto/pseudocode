/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C0141088
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0140BA0 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C0140F54 (FsLibCleanupPeriodicPerfData.c)
 */

char FsLibPrepareToSendPerfData()
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v3; // esi
  int v4; // ebp
  unsigned int v5; // edi
  PVOID v6; // rax

  if ( byte_1C0083A4A )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C0083A28 < qword_1C0083A18 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)NumberOfBytes, 0x6554744Eu);
  v3 = dword_1C0083A08 + dword_1C0083A04;
  v4 = (unsigned __int16)dword_1C008396C;
  qword_1C0083970 = (__int64)PoolWithTag;
  v5 = 8 * (dword_1C0083A08 + dword_1C0083A04);
  qword_1C0083980 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00839C0 = qword_1C0083980 + 8LL * (unsigned int)dword_1C0083A04;
  qword_1C0083988 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00839C8 = qword_1C0083988 + 8LL * (unsigned int)dword_1C0083A04;
  qword_1C0083990 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00839D0 = qword_1C0083990 + 8LL * (unsigned int)dword_1C0083A04;
  qword_1C0083998 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, v5, 0x6554744Eu);
  qword_1C00839D8 = qword_1C0083998 + 8LL * (unsigned int)dword_1C0083A04;
  qword_1C00839A8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)(2 * v3), 0x6554744Eu);
  qword_1C00839E8 = qword_1C00839A8 + 2LL * (unsigned int)dword_1C0083A04;
  qword_1C00839B8 = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)(4 * v4), 0x6554744Eu);
  qword_1C00839F8 = qword_1C00839B8 + 2LL * (unsigned __int16)dword_1C008396C;
  v6 = ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)dword_1C0083A10, 0x6554744Eu);
  qword_1C0083978 = (__int64)v6;
  if ( !qword_1C0083970
    || !v6
    || !qword_1C0083980
    || !qword_1C0083988
    || !qword_1C0083990
    || !qword_1C0083998
    || !qword_1C00839A8
    || !qword_1C00839B8 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C0083A28 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C0083A30 >= qword_1C0083A20 )
  {
    qword_1C0083A30 = PerformanceCounter.QuadPart;
    byte_1C0083A38 = 1;
  }
  return 1;
}
