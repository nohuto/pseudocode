/*
 * XREFs of NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002DDD0
 * Callers:
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearSupportedFeatures @ 0x1C0029448 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x1C002E090 (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall NtfsAsyncOffloadReadCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rsi
  int v6; // eax
  int v7; // eax
  __int64 v8; // r9
  struct _ERESOURCE *v9; // rcx
  __int64 v10; // rdx
  void *v11; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  _OWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  _OWORD *v18; // rax
  __int128 v19; // xmm1

  v5 = *(_DWORD **)(*(_QWORD *)a3 + 24LL);
  memset(v5, 0, 0x210uLL);
  if ( a2 )
  {
    v6 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v6;
    if ( v6 >= 0 )
    {
      v13 = *(_DWORD *)(a3 + 48);
      v14 = *(_QWORD *)(a2 + 24);
      if ( (v13 & 1) != 0 && *(_QWORD *)(v14 + 8) < *(_QWORD *)(a3 + 56) )
        *(_DWORD *)(a3 + 48) = v13 & 0xFFFFFFFE;
      *v5 = 528;
      v15 = (_OWORD *)(v14 + 20);
      v5[1] = *(_DWORD *)(a3 + 48);
      v16 = *(_QWORD *)(v14 + 8);
      v17 = 4LL;
      *((_QWORD *)v5 + 1) = v16;
      v18 = v5 + 4;
      do
      {
        *v18 = *v15;
        v18[1] = v15[1];
        v18[2] = v15[2];
        v18[3] = v15[3];
        v18[4] = v15[4];
        v18[5] = v15[5];
        v18[6] = v15[6];
        v18 += 8;
        v19 = v15[7];
        v15 += 8;
        *(v18 - 1) = v19;
        --v17;
      }
      while ( v17 );
    }
  }
  v7 = *(_DWORD *)(a3 + 8);
  if ( v7 == -1073740701 || v7 == -1073741637 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v9 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v9 )
  {
    ExReleaseResourceForThreadLite(v9, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFDF0uLL) + 528;
  v10 = *(unsigned int *)(a3 + 8);
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v10 )
    NtfsStatusTraceAndDebugInternal(0LL, v10, 1218831LL);
  LOBYTE(v8) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_IRP **)a3, *(_DWORD *)(a3 + 8), v8, *(_DWORD *)(a3 + 8) >= 0);
  v11 = *(void **)(a3 + 32);
  if ( v11 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v11);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 1218852LL);
  return 3221225494LL;
}
