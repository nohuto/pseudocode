/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0023E20
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0121998 (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001A448 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsReleaseRangeInternal @ 0x1C001DA6C (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rdi
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // ebx
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  struct _ERESOURCE *v13; // rcx
  unsigned int v15; // ebp
  unsigned int v16; // ecx
  __int64 v17; // r14
  unsigned int v18; // r12d
  _QWORD *v19; // rbx
  __int64 v20; // r15
  LARGE_INTEGER v21; // r8
  __int64 v22; // rbp
  __int64 v23; // rbx

  if ( *(_WORD *)a3 == 1862 )
  {
    i = a3;
  }
  else
  {
    v15 = 0;
    for ( i = *(_QWORD *)(a3 + 8); v15 < *(_DWORD *)(a3 + 16); ++v15 )
      NtfsReleaseRangeInternal((int *)(32LL * v15 + a3 + 24));
  }
  if ( a2 )
  {
    v7 = *(_QWORD *)(a2 + 24);
    if ( v7 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        v16 = *(_DWORD *)(v7 + 20) + *(_DWORD *)(v7 + 24);
        if ( v16 <= 0x3F0 )
        {
          v17 = *(_QWORD *)(i + 8);
          v18 = *(_DWORD *)(i + 52);
          v19 = (_QWORD *)(v7 + v16);
          v20 = v19[1];
          v21 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *v19);
          v22 = *(_QWORD *)(v17 + 816);
          v23 = 576LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v23 + v22 + 544) += v21.QuadPart;
          *(_QWORD *)(v23 + v22 + 552) += v20;
          ++*(_QWORD *)(v23 + v22 + 536);
          if ( *(_QWORD *)(v17 + 8440) )
            NtfsTelemetryCollectTrimPerfData(v17, 1, v21.LowPart, v18, v20);
          if ( *(__int64 *)(v23 + v22 + 552) < 0
            || *(__int64 *)(v23 + v22 + 544) < 0
            || *(__int64 *)(v23 + v22 + 536) < 0 )
          {
            *(_QWORD *)(v23 + v22 + 536) = 0LL;
            *(_QWORD *)(v23 + v22 + 552) = 0LL;
            *(_QWORD *)(v23 + v22 + 544) = 0LL;
          }
        }
      }
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, *(PVOID *)(a2 + 24));
      v8 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v8 < 0 && *(int *)(i + 56) >= 0 )
        *(_DWORD *)(i + 56) = v8;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 48), 0xFFFFFFFF) == 1 )
  {
    v9 = *(_QWORD *)(i + 16);
    v10 = *(_DWORD *)(i + 56);
    if ( v9 )
    {
      *(_QWORD *)(v9 + 56) = 0LL;
      v11 = *(_DWORD **)(i + 40);
      if ( v11 )
      {
        *v11 = *(_DWORD *)(i + 52);
        *(_QWORD *)(*(_QWORD *)(i + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(i + 52) && v10 >= 0 )
        v10 = -1073740704;
      if ( (_BYTE)NtfsStatusDebugFlags && v10 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 1213553LL);
      v12 = *(_QWORD *)(i + 16);
      LOBYTE(a4) = v12 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v12, v10, a4, v10 >= 0);
    }
    v13 = *(struct _ERESOURCE **)(i + 24);
    if ( v13 )
    {
      ExReleaseResourceForThreadLite(v13, *(_QWORD *)(i + 32));
      *(_QWORD *)(i + 24) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, (PVOID)i);
  }
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 1213598LL);
  return 3221225494LL;
}
