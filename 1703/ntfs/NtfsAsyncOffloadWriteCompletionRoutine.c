/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003D030
 * Callers:
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearSupportedFeatures @ 0x1C0025950 (NtfsClearSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetSupportedFeatures @ 0x1C003E8F4 (NtfsSetSupportedFeatures.c)
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rdx
  __int64 v6; // rsi
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  struct _ERESOURCE *v11; // rcx
  unsigned __int32 v12; // edx
  void *v13; // rdx

  v5 = *(_QWORD **)(*(_QWORD *)a3 + 24LL);
  *v5 = 0LL;
  v6 = 16LL;
  v5[1] = 0LL;
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v5[1] = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
      *v5 = 16LL;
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
  if ( *(int *)(a3 + 8) < 0 )
    v6 = 0LL;
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = v6;
  v12 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags && v12 )
    NtfsStatusTraceAndDebugInternal(0LL, v12, 1219027LL);
  LOBYTE(v10) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_IRP **)a3, *(_DWORD *)(a3 + 8), v10, *(_DWORD *)(a3 + 8) >= 0);
  v13 = *(void **)(a3 + 32);
  if ( v13 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v13);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000016, 1219048LL);
  return 3221225494LL;
}
