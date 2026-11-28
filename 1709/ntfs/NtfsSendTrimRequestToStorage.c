/*
 * XREFs of NtfsSendTrimRequestToStorage @ 0x1C015A02C
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsAcquireRange @ 0x1C0002250 (NtfsAcquireRange.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A890 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C01357AC (NtfsDeviceIoControlAsync3.c)
 */

__int64 __fastcall NtfsSendTrimRequestToStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int *Src,
        char a9)
{
  __int64 v9; // r10
  _DWORD *v11; // rbp
  __int64 v15; // r9
  __int64 v16; // rbx
  int v17; // eax
  LARGE_INTEGER *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r9
  unsigned int v23; // ebx
  __int64 v25; // r8
  PVOID v26; // [rsp+38h] [rbp-50h]

  v9 = *a4;
  v11 = 0LL;
  v15 = *a4 + *(unsigned int *)(*a4 + 20);
  v16 = (unsigned int)*a6;
  v17 = 16 * v16;
  v18 = (LARGE_INTEGER *)(v15 + 16 * v16);
  *(_DWORD *)(v9 + 24) = v17;
  if ( Src )
  {
    v11 = (_DWORD *)(v15 + 16 + *(unsigned int *)(*a4 + 24));
    memmove(v11, Src, 32LL * Src[4] + 24);
    if ( a9 )
    {
      v25 = 8LL * (unsigned int)(v11[4] - 1);
      NtfsAcquireRange(a1, a3, *(_QWORD *)&v11[v25 + 10], *(_QWORD *)&v11[v25 + 12], 52, (__int64)(Src + 6));
      Src[4] = 1;
    }
    else
    {
      Src[4] = 0;
    }
  }
  v19 = a7;
  _InterlockedIncrement((volatile signed __int32 *)(a7 + 48));
  v18[1] = *a5;
  *v18 = KeQueryPerformanceCounter(0LL);
  v20 = a7;
  if ( Src )
    v20 = (__int64)v11;
  LODWORD(v26) = 0;
  v21 = NtfsDeviceIoControlAsync3(
          *(_QWORD *)(a2 + 216),
          a2,
          v20,
          (__int64)NtfsAsyncFileLevelTrimCompletionRoutine,
          v20,
          *a4,
          *(_DWORD *)(*a4 + 20) + *(_DWORD *)(*a4 + 24),
          v26,
          3,
          0LL,
          0LL);
  v23 = v21;
  if ( v21 < 0 )
  {
    if ( *(int *)(a7 + 56) >= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v21, 1215754LL);
      *(_DWORD *)(a7 + 56) = v23;
    }
    if ( Src )
      v19 = (__int64)v11;
    NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v19, v22);
  }
  else
  {
    *a4 = 0LL;
    *a6 = 0;
    a5->QuadPart = 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v23 )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 1215784LL);
  return v23;
}
