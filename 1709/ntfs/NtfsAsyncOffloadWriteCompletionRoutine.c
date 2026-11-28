/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041BE0
 * Callers:
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearSupportedFeatures @ 0x1C0029448 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x1C002E090 (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  struct _ERESOURCE *v11; // rcx
  __int64 v12; // rdx
  void *v13; // rdx

  v5 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
  *(_QWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 8) = 0LL;
  if ( a2 )
  {
    v6 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v6;
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
      *(_DWORD *)(v5 + 4) = 0;
      *(_QWORD *)(v5 + 8) = v7;
      *(_DWORD *)v5 = 16;
    }
  }
  v8 = *(_DWORD *)(a3 + 8);
  if ( v8 == -1073741637 || v8 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v11 = *(struct _ERESOURCE **)(v9 + 16);
  if ( v11 )
  {
    ExReleaseResourceForThreadLite(v11, *(_QWORD *)(v9 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  v12 = *(unsigned int *)(a3 + 8);
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v12 )
    NtfsStatusTraceAndDebugInternal(0LL, v12, 1219937LL);
  LOBYTE(v10) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_IRP **)a3, *(_DWORD *)(a3 + 8), v10, *(_DWORD *)(a3 + 8) >= 0);
  v13 = *(void **)(a3 + 32);
  if ( v13 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v13);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 1219958LL);
  return 3221225494LL;
}
