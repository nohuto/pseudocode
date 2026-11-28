/*
 * XREFs of FsLibSummarizeVolumePerfData @ 0x1C01089B4
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C010839C (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C0108C38 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 */

char *__fastcall FsLibSummarizeVolumePerfData(
        char **a1,
        __int64 *a2,
        int a3,
        __int64 a4,
        char *a5,
        __int64 *a6,
        _DWORD *a7,
        __int32 *a8)
{
  char *v9; // r15
  _DWORD *v11; // rax
  unsigned int v13; // edi
  char v14; // bp
  __int32 v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rbx
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONGLONG UnbiasedInterruptTime; // rdi
  __int64 v20; // rax
  __int64 v21; // r12
  signed __int64 v22; // r15
  __int64 v23; // rcx
  int v24; // edi
  size_t v25; // rbx
  char *v26; // r15
  unsigned int v27; // edi
  __int64 v28; // rdx
  __int64 v29; // rbx
  unsigned int i; // r9d
  __int64 v31; // r8
  char *result; // rax
  int v33; // [rsp+70h] [rbp+8h]
  int v34; // [rsp+80h] [rbp+18h] BYREF

  v34 = a3;
  v9 = *a1;
  v33 = NtfsNumberProcessors;
  v11 = a7;
  LOBYTE(v34) = 0;
  v13 = 0;
  v14 = 1;
  *v11 = _InterlockedExchange((volatile __int32 *)a1 + 36, 0);
  v15 = _InterlockedExchange((volatile __int32 *)a2 + 25, 0);
  *a8 = v15;
  if ( *((_WORD *)a2 + 4) )
  {
    v16 = *a2;
    do
    {
      v17 = 32LL * v13;
      memmove(v9, *(const void **)(v17 + v16), *(unsigned int *)(*(_QWORD *)(v17 + v16 + 24) + 44LL));
      v16 = *a2;
      ++v13;
      v9 += *(unsigned int *)(*(_QWORD *)(v17 + *a2 + 24) + 44LL);
    }
    while ( v13 < *((unsigned __int16 *)a2 + 4) );
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v20 = 1000000 * (PerformanceCounter.QuadPart - a2[3]) / a4;
  *a6 = v20;
  v21 = v20;
  v22 = (UnbiasedInterruptTime - a2[4]) / 0xA;
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 5));
  a2[3] = PerformanceCounter.QuadPart;
  a2[4] = UnbiasedInterruptTime;
  if ( v21 > v22 )
    v23 = v21 - v22;
  else
    v23 = v22 - v21;
  *((_BYTE *)a2 + 96) = v23 > v21 / 10;
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 5));
  v24 = *((_DWORD *)a1 + 37);
  v25 = (unsigned int)(8 * v24);
  memset(a1[2], 0, v25);
  memset(a1[3], 0, (unsigned int)v25);
  memset(a1[4], 0, (unsigned int)v25);
  memset(a1[5], 0, (unsigned int)v25);
  memset(a1[7], 0, (unsigned int)(2 * v24));
  v26 = *a1;
  v27 = 0;
  *(_DWORD *)((char *)a1 + 50) = 0;
  *((_WORD *)a1 + 24) = 0;
  *((_WORD *)a1 + 27) = 0;
  *((_WORD *)a1 + 32) = 0;
  if ( *((_WORD *)a2 + 4) )
  {
    v28 = *a2;
    do
    {
      v29 = 32LL * v27;
      FsLibSummarizeVolumeIoTypeGroupPerfData(
        (_DWORD)a1,
        (_DWORD)v26,
        v29 + v28,
        v33,
        (__int64)&v34,
        (__int64)&a1[9][2 * v27]);
      v28 = *a2;
      ++v27;
      LODWORD(v26) = *(_DWORD *)(*(_QWORD *)(v29 + *a2 + 24) + 44LL) + (_DWORD)v26;
    }
    while ( v27 < *((unsigned __int16 *)a2 + 4) );
  }
  for ( i = 0;
        i < *((unsigned __int16 *)a1 + 24);
        *(_QWORD *)&a1[4][8 * v31] = 1000000000LL * *(_QWORD *)&a1[4][8 * v31] / a4 )
  {
    v31 = i++;
  }
  if ( !(_BYTE)v34 || *((_BYTE *)a2 + 96) )
    v14 = 0;
  result = a5;
  *a5 = v14;
  return result;
}
