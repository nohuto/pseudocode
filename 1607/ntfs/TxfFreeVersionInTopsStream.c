/*
 * XREFs of TxfFreeVersionInTopsStream @ 0x1C01E1740
 * Callers:
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C004BB58 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0140578 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0141C34 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfDeleteTxfVscb @ 0x1C01CBF98 (TxfDeleteTxfVscb.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C01E13E8 (TxfFreeAllTopsVersionsOnShutdown.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01CC35C (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfFreeTopsRange @ 0x1C01E1478 (TxfFreeTopsRange.c)
 */

char __fastcall TxfFreeVersionInTopsStream(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, BOOLEAN Wait)
{
  __int64 v7; // rbx
  char v10; // r15
  __int64 v11; // r13
  char v13; // r15
  signed __int32 v14; // eax
  char v15; // di
  char v16; // r12
  char v17; // di
  BOOLEAN i; // dl
  __int64 *v19; // rdi
  int v20; // r9d
  PVOID v21; // rax
  void *v22; // rbp
  char *v23; // r14
  unsigned int v24; // ebp
  __int64 v25; // rbx
  __int64 v26; // r12
  unsigned int v27; // r9d
  __int64 *v28; // rdi
  __int64 *v29; // rbp
  __int64 v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // rdx
  __int64 **v33; // rcx
  _QWORD *v34; // rbx
  _QWORD *v35; // rcx
  __int64 v36; // [rsp+30h] [rbp-58h]
  CLFS_LSN plsn1; // [rsp+38h] [rbp-50h] BYREF
  LARGE_INTEGER v38; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER v39[8]; // [rsp+48h] [rbp-40h] BYREF
  char v40; // [rsp+90h] [rbp+8h]

  v7 = a3;
  v10 = 0;
  if ( a2 )
    v11 = *(_QWORD *)(a2 + 64);
  else
    v11 = 0LL;
  v36 = 0LL;
  if ( (*(_DWORD *)(a3 + 8) & 0x20) != 0 )
    return 0;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x800u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x80000u);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 256));
  if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v7 + 152)) && !*(_QWORD *)(v7 + 288) )
  {
    while ( *(_QWORD *)(v7 + 296) )
    {
      v19 = *(__int64 **)(v7 + 296);
      if ( *v19 )
      {
        TxfDereferenceTxfQuotaControlBlock(*(struct _FAST_MUTEX **)(a1 + 16), *v19, 0);
        *v19 = 0LL;
      }
      *(_QWORD *)(v7 + 296) = v19[3];
      ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v19);
    }
    _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x28u);
  }
  else
  {
    v13 = 1;
    if ( a2 )
    {
      v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 44), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 44));
      if ( v14 )
      {
        if ( !a4 )
          return 0;
      }
    }
    plsn1.ullOffset = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(a1 + 408),
                        NtfsLarge0.QuadPart,
                        NtfsLarge0.QuadPart);
    if ( !ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 280))
      && !a5
      && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
       || (*(_DWORD *)(v7 + 8) & 0x200) == 0)
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 3
      && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v7 + 152)) )
    {
      v13 = 0;
    }
    v15 = ~(*(_BYTE *)(v7 + 8) >> 3);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    v16 = 1;
    v40 = 1;
    v17 = v15 & 1;
    if ( v17 )
    {
      if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL), Wait) )
      {
        v17 = 0;
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        v13 = 0;
        v16 = 0;
        v40 = 0;
      }
      if ( v17 )
        goto LABEL_25;
    }
    if ( v13 )
    {
LABEL_25:
      for ( i = 1; ; i = 0 )
      {
        v21 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), i);
        v22 = v21;
        if ( !v21 )
          break;
        v20 = *((_DWORD *)v21 + 6);
        v38.QuadPart = *((_QWORD *)v21 + 1) << 12;
        TxfFreeTopsRange(a1, 0LL, &v38, v20 << 12, (v17 != 0 ? 0x11 : 0) | (v13 != 0 ? 2 : 0) | 0x20);
        if ( v13 )
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v7 + 152), v22);
      }
    }
    if ( v17 )
    {
      while ( 1 )
      {
        v23 = *(char **)(v7 + 288);
        if ( !v23 )
          break;
        v24 = 0;
        *(_QWORD *)(v7 + 288) = *(_QWORD *)v23;
        if ( *((_DWORD *)v23 + 2) )
        {
          v25 = v36;
          do
          {
            v26 = 16LL * v24;
            if ( (v23[v26 + 26] & 1) == 0 )
            {
              v27 = *(unsigned __int16 *)&v23[v26 + 24] << 12;
              v39[0].QuadPart = *(_QWORD *)&v23[v26 + 16] << 12;
              TxfFreeTopsRange(a1, 0LL, v39, v27, 51);
              v25 += *(unsigned __int16 *)&v23[v26 + 24];
            }
            ++v24;
          }
          while ( v24 < *((_DWORD *)v23 + 2) );
          v36 = v25;
          v7 = a3;
        }
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, v23);
      }
      v16 = v40;
    }
    if ( v16 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
    if ( v17 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
      _InterlockedOr((volatile signed __int32 *)(v7 + 8), 8u);
    }
    if ( v13 )
      _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x20u);
    if ( *(_QWORD *)(v7 + 296) && (v13 || v36) )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6384LL));
      v28 = *(__int64 **)(v7 + 296);
      v29 = 0LL;
      while ( v28 )
      {
        if ( *v28 )
          *(_QWORD *)(*v28 + 16) -= v28[2] << 12;
        v28[2] = 0LL;
        if ( v13 || !v28[1] )
        {
          if ( *v28 )
          {
            *(_QWORD *)(*v28 + 16) -= v28[1] << 12;
            TxfDereferenceTxfQuotaControlBlock(*(struct _FAST_MUTEX **)(a1 + 16), *v28, 1);
            *v28 = 0LL;
          }
          v30 = v28[3];
          if ( v29 )
          {
            v29[3] = v30;
            ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v28);
          }
          else
          {
            *(_QWORD *)(v7 + 296) = v30;
            ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v28);
            v28 = *(__int64 **)(v7 + 296);
          }
        }
        else
        {
          v29 = v28;
          v28 = (__int64 *)v28[3];
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6384LL));
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    v31 = (__int64 *)(v7 + 48);
    if ( *(_QWORD *)(v7 + 48) )
    {
      v32 = (__int64 *)*v31;
      v33 = *(__int64 ***)(v7 + 56);
      if ( *(__int64 **)(*v31 + 8) != v31 || *v33 != v31 )
        __fastfail(3u);
      *v33 = v32;
      v32[1] = (__int64)v33;
      *v31 = 0LL;
    }
    if ( v13 || (*(_DWORD *)(v7 + 8) & 0x1000) != 0 )
    {
      v10 = 0;
    }
    else
    {
      if ( v11 )
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
      _InterlockedOr((volatile signed __int32 *)(v7 + 8), 0x1000u);
      v34 = (_QWORD *)(v7 + 64);
      v35 = *(_QWORD **)(a1 + 400);
      v10 = 1;
      if ( *v35 != a1 + 392 )
        __fastfail(3u);
      *v34 = a1 + 392;
      v34[1] = v35;
      *v35 = v34;
      *(_QWORD *)(a1 + 400) = v34;
      if ( v11 )
        ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  return v10;
}
