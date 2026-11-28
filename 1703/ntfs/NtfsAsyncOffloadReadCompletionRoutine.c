/*
 * XREFs of NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003CE50
 * Callers:
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearSupportedFeatures @ 0x1C0025950 (NtfsClearSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsSetSupportedFeatures @ 0x1C003E8F4 (NtfsSetSupportedFeatures.c)
 */

__int64 __fastcall NtfsAsyncOffloadReadCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  _DWORD *v6; // r14
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  int v15; // eax
  __int64 v16; // r9
  struct _ERESOURCE *v17; // rcx
  unsigned __int32 v18; // edx
  void *v19; // rdx

  v5 = 528LL;
  v6 = *(_DWORD **)(*(_QWORD *)a3 + 24LL);
  memset(v6, 0, 0x210uLL);
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_DWORD *)(a3 + 48);
      v9 = *(_QWORD *)(a2 + 24);
      if ( (v8 & 1) != 0 && *(_QWORD *)(v9 + 8) < *(_QWORD *)(a3 + 56) )
        *(_DWORD *)(a3 + 48) = v8 & 0xFFFFFFFE;
      *v6 = 528;
      v10 = (_OWORD *)(v9 + 20);
      v6[1] = *(_DWORD *)(a3 + 48);
      v11 = *(_QWORD *)(v9 + 8);
      v12 = 4LL;
      *((_QWORD *)v6 + 1) = v11;
      v13 = v6 + 4;
      do
      {
        *v13 = *v10;
        v13[1] = v10[1];
        v13[2] = v10[2];
        v13[3] = v10[3];
        v13[4] = v10[4];
        v13[5] = v10[5];
        v13[6] = v10[6];
        v13 += 8;
        v14 = v10[7];
        v10 += 8;
        *(v13 - 1) = v14;
        --v12;
      }
      while ( v12 );
    }
  }
  v15 = *(_DWORD *)(a3 + 8);
  if ( v15 == -1073741637 || v15 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v17 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v17 )
  {
    ExReleaseResourceForThreadLite(v17, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  if ( *(int *)(a3 + 8) < 0 )
    v5 = 0LL;
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = v5;
  v18 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 1217921LL);
  LOBYTE(v16) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_IRP **)a3, *(_DWORD *)(a3 + 8), v16, *(_DWORD *)(a3 + 8) >= 0);
  v19 = *(void **)(a3 + 32);
  if ( v19 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v19);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000016, 1217942LL);
  return 3221225494LL;
}
