/*
 * XREFs of FsLibTelemetrySummarizeIoFailureTableForEventLog @ 0x1C0215D50
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01E2898 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 */

void __fastcall FsLibTelemetrySummarizeIoFailureTableForEventLog(__int64 a1, char **a2)
{
  char *PoolWithTag; // rax
  char *v5; // rsi
  __int64 v6; // r10
  unsigned int i; // r8d
  __int64 v8; // r9
  __int32 v9; // eax
  unsigned int j; // r8d
  __int64 v11; // rax
  __int64 v12; // rdx

  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0xA18uLL, 0x6554744Eu);
  *a2 = PoolWithTag;
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xA18uLL);
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
    v6 = 0LL;
    for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
    {
      if ( (unsigned int)v6 >= 0x40 )
        break;
      v8 = 88LL * i;
      if ( *(_DWORD *)(*(_QWORD *)a1 + v8) == 1 )
      {
        *(_DWORD *)(*(_QWORD *)a1 + 88LL * i) = 3;
        *(_DWORD *)&v5[4 * v6 + 1024] = *(_DWORD *)(*(_QWORD *)a1 + v8 + 4);
        *(_DWORD *)&v5[4 * v6 + 1536] = *(_DWORD *)(*(_QWORD *)a1 + v8 + 72);
        *(_DWORD *)&v5[4 * v6 + 2048] = *(_DWORD *)(*(_QWORD *)a1 + v8 + 80);
        *(_DWORD *)&v5[4 * v6 + 1792] = *(_DWORD *)(*(_QWORD *)a1 + v8 + 76);
        *(_DWORD *)&v5[4 * v6 + 2304] = *(_DWORD *)(*(_QWORD *)a1 + v8 + 84);
        *(_DWORD *)&v5[4 * v6 + 1280] = i;
        v6 = (unsigned int)(v6 + 1);
      }
    }
    *((_DWORD *)v5 + 640) = v6;
    *((_DWORD *)v5 + 642) = _InterlockedExchange((volatile __int32 *)(a1 + 24), 0);
    *((_DWORD *)v5 + 644) = _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
    *((_DWORD *)v5 + 643) = _InterlockedExchange((volatile __int32 *)(a1 + 28), 0);
    v9 = _InterlockedExchange((volatile __int32 *)(a1 + 36), 0);
    *((_DWORD *)v5 + 645) = v9;
    if ( (_DWORD)v6 || *((_DWORD *)v5 + 642) || *(_QWORD *)(v5 + 2572) || v9 )
      v5[2564] = 1;
    for ( j = 0; j < *(_DWORD *)(a1 + 40); *(_DWORD *)(v12 + *(_QWORD *)a1) = 3 )
    {
      v11 = j++;
      v12 = 88 * v11;
      *(_DWORD *)(v12 + *(_QWORD *)a1 + 72) = 0;
      *(_DWORD *)(v12 + *(_QWORD *)a1 + 80) = 0;
      *(_DWORD *)(v12 + *(_QWORD *)a1 + 76) = 0;
      *(_DWORD *)(v12 + *(_QWORD *)a1 + 84) = 0;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
  }
}
