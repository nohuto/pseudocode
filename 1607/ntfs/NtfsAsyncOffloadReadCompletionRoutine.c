/*
 * XREFs of NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0039B70
 * Callers:
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsClearSupportedFeatures @ 0x1C001A90C (NtfsClearSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsSetSupportedFeatures @ 0x1C003B8C0 (NtfsSetSupportedFeatures.c)
 */

__int64 __fastcall NtfsAsyncOffloadReadCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rsi
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rdx
  _OWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  int v14; // eax
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // rcx
  unsigned __int32 v17; // edx
  void *v18; // rdx

  v5 = *(_DWORD **)(*(_QWORD *)a3 + 24LL);
  memset(v5, 0, 0x210uLL);
  if ( a2 )
  {
    v6 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v6;
    if ( v6 >= 0 )
    {
      v7 = *(_DWORD *)(a3 + 48);
      v8 = *(_QWORD *)(a2 + 24);
      if ( (v7 & 1) != 0 && *(_QWORD *)(v8 + 8) < *(_QWORD *)(a3 + 56) )
        *(_DWORD *)(a3 + 48) = v7 & 0xFFFFFFFE;
      *v5 = 528;
      v9 = (_OWORD *)(v8 + 20);
      v5[1] = *(_DWORD *)(a3 + 48);
      v10 = *(_QWORD *)(v8 + 8);
      v11 = 4LL;
      *((_QWORD *)v5 + 1) = v10;
      v12 = v5 + 4;
      do
      {
        *v12 = *v9;
        v12[1] = v9[1];
        v12[2] = v9[2];
        v12[3] = v9[3];
        v12[4] = v9[4];
        v12[5] = v9[5];
        v12[6] = v9[6];
        v12 += 8;
        v13 = v9[7];
        v9 += 8;
        *(v12 - 1) = v13;
        --v11;
      }
      while ( v11 );
    }
  }
  v14 = *(_DWORD *)(a3 + 8);
  if ( v14 == -1073741637 || v14 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v15 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v15 )
  {
    ExReleaseResourceForThreadLite(v15, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  v16 = 0LL;
  if ( *(int *)(a3 + 8) >= 0 )
    v16 = 528LL;
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = v16;
  v17 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags && v17 )
    NtfsStatusTraceAndDebugInternal(0LL, v17, 1217621LL);
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_IRP **)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v18 = *(void **)(a3 + 32);
  if ( v18 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v18);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000016, 1217642LL);
  return 3221225494LL;
}
