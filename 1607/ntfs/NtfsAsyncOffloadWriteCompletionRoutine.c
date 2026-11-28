/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0039D40
 * Callers:
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsClearSupportedFeatures @ 0x1C001A90C (NtfsClearSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetSupportedFeatures @ 0x1C003B8C0 (NtfsSetSupportedFeatures.c)
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  unsigned __int32 v12; // edx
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
  v10 = *(struct _ERESOURCE **)(v9 + 16);
  if ( v10 )
  {
    ExReleaseResourceForThreadLite(v10, *(_QWORD *)(v9 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  v11 = 0LL;
  if ( *(int *)(a3 + 8) >= 0 )
    v11 = 16LL;
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = v11;
  v12 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags && v12 )
    NtfsStatusTraceAndDebugInternal(0LL, v12, 1218727LL);
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_IRP **)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v13 = *(void **)(a3 + 32);
  if ( v13 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v13);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000016, 1218748LL);
  return 3221225494LL;
}
