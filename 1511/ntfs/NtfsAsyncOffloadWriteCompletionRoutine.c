/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003BDC0
 * Callers:
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearSupportedFeatures @ 0x1C001A948 (NtfsClearSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetSupportedFeatures @ 0x1C003CF08 (NtfsSetSupportedFeatures.c)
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
  __int64 v12; // rcx
  NTSTATUS v13; // edx
  void *v14; // rdx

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
  v12 = 0LL;
  if ( *(int *)(a3 + 8) >= 0 )
    v12 = 16LL;
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = v12;
  v13 = *(_DWORD *)(a3 + 8);
  if ( (_BYTE)NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(0LL, v13, 1217906);
  LOBYTE(v10) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), v10, *(_DWORD *)(a3 + 8) >= 0);
  v14 = *(void **)(a3 + 32);
  if ( v14 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v14);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741802, 1217927);
  return 3221225494LL;
}
