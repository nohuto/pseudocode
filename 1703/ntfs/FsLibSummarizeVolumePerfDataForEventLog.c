/*
 * XREFs of FsLibSummarizeVolumePerfDataForEventLog @ 0x1C0215970
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C0108964 (NtfsLogIoLatencySummary.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfDataForEventLog @ 0x1C02157B8 (FsLibSummarizeVolumeIoTypeGroupPerfDataForEventLog.c)
 */

void *__fastcall FsLibSummarizeVolumePerfDataForEventLog(__int64 a1, __int64 a2, __int64 a3, LONGLONG *a4, _DWORD *a5)
{
  LARGE_INTEGER PerformanceCounter; // r10
  __int64 v10; // rbp
  int v11; // eax
  unsigned int v12; // edi
  size_t v13; // rbx
  void *result; // rax
  unsigned int v15; // ebx

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v10 = 0LL;
  *a4 = 1000000 * (PerformanceCounter.QuadPart - *(_QWORD *)(a2 + 16)) / a3;
  *(LARGE_INTEGER *)(a2 + 16) = PerformanceCounter;
  *a5 = _InterlockedExchange((volatile __int32 *)(a2 + 108), 0);
  v11 = *(_DWORD *)(a1 + 152);
  v12 = 2 * v11;
  v13 = (unsigned int)(8 * v11);
  memset(*(void **)(a1 + 80), 0, v13);
  memset(*(void **)(a1 + 88), 0, (unsigned int)v13);
  memset(*(void **)(a1 + 96), 0, (unsigned int)v13);
  memset(*(void **)(a1 + 104), 0, (unsigned int)v13);
  result = memset(*(void **)(a1 + 120), 0, v12);
  *(_DWORD *)(a1 + 114) = 0;
  v15 = 0;
  *(_WORD *)(a1 + 112) = 0;
  *(_WORD *)(a1 + 118) = 0;
  *(_WORD *)(a1 + 128) = 0;
  if ( *(_WORD *)(a2 + 8) )
  {
    do
    {
      FsLibSummarizeVolumeIoTypeGroupPerfDataForEventLog(
        a1,
        *(_QWORD *)a2 + 32LL * v15,
        (_WORD *)(*(_QWORD *)(a1 + 136) + 2LL * v15));
      result = (void *)*(unsigned __int16 *)(a2 + 8);
      ++v15;
    }
    while ( v15 < (unsigned int)result );
  }
  if ( *(_WORD *)(a1 + 112) )
  {
    do
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v10) = 1000000000LL * *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v10) / a3;
      v10 = (unsigned int)(v10 + 1);
      result = (void *)*(unsigned __int16 *)(a1 + 112);
    }
    while ( (unsigned int)v10 < (unsigned int)result );
  }
  return result;
}
