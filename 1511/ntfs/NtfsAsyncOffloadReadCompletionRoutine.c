/*
 * XREFs of NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003BBF0
 * Callers:
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearSupportedFeatures @ 0x1C001A948 (NtfsClearSupportedFeatures.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetSupportedFeatures @ 0x1C003CF08 (NtfsSetSupportedFeatures.c)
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
  __int64 v15; // r9
  struct _ERESOURCE *v16; // rcx
  __int64 v17; // rcx
  NTSTATUS v18; // edx
  void *v19; // rdx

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
  v16 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v16 )
  {
    ExReleaseResourceForThreadLite(v16, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  v17 = 0LL;
  if ( *(int *)(a3 + 8) >= 0 )
    v17 = 528LL;
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = v17;
  v18 = *(_DWORD *)(a3 + 8);
  if ( (_BYTE)NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 1216802);
  LOBYTE(v15) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_QWORD *)a3, *(_DWORD *)(a3 + 8), v15, *(_DWORD *)(a3 + 8) >= 0);
  v19 = *(void **)(a3 + 32);
  if ( v19 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v19);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741802, 1216823);
  return 3221225494LL;
}
