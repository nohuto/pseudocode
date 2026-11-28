/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1C0142334
 * Callers:
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0200198 (TxfTransMgrRebuildIsolation.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00201F4 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002D254 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002DF88 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReleaseTempTxLock @ 0x1C0052BD8 (TxfReleaseTempTxLock.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C014288C (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfSortedArrayDeallocate @ 0x1C01428C8 (TxfSortedArrayDeallocate.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01428F8 (TxfCloseHandlesForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0142940 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0146BF4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfScb @ 0x1C0165D74 (TxfDereferenceTxfScb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C0168780 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C016DE20 (TxfPostDeletedLinks.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01F78B8 (TxfDereferenceTxfQuotaControlBlock.c)
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r14
  unsigned int v6; // ebp
  int v7; // r12d
  void *v10; // rcx
  unsigned int i; // ebx
  volatile signed __int32 *v12; // rcx
  _QWORD **v13; // r15
  _QWORD *j; // rbx
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  unsigned int k; // ebx
  __int64 v18; // rcx
  _QWORD *v19; // r13
  _QWORD *v20; // rsi
  int v21; // r12d
  __int64 v22; // rax
  _DWORD *v23; // rax
  _QWORD *v24; // rdx
  void *v25; // rcx
  __int64 v26; // rbp
  __int64 v27; // rsi
  __int64 v28; // r13
  int v29; // eax
  int v30; // ecx
  __int64 m; // rbx
  __int64 v32; // rbx
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // rax
  __int64 v36; // rbp
  _QWORD *v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // rcx
  __int64 **v41; // rbx
  int v42; // r8d
  signed __int64 v43; // r8
  __int64 v44; // rdi
  struct _FAST_MUTEX *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  _QWORD *v50; // rax
  void *v51; // rcx
  void *v52; // r15
  __int64 v53; // rdx
  __int64 v54; // rdx
  void *v55; // rbx
  __int64 *v56; // rdx
  __int64 v57; // rcx
  __int64 **v58; // rax
  _QWORD *v59; // rbx
  __int64 v60; // rax
  void *v61; // rcx
  PVOID Object; // [rsp+20h] [rbp-68h]
  __int64 v63; // [rsp+28h] [rbp-60h]
  __int64 v64; // [rsp+30h] [rbp-58h]
  _QWORD *v65; // [rsp+38h] [rbp-50h]
  _QWORD *v67; // [rsp+98h] [rbp+10h]
  int v68; // [rsp+A0h] [rbp+18h]

  v68 = a3;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  Object = 0LL;
  v63 = 0LL;
  v7 = a3;
  v64 = 0LL;
  if ( (_DWORD)a3 || a4 )
    TxfTransCleanupTxfWriterInformation(a1);
  v10 = *(void **)(a2 + 400);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a2 + 400) = 0LL;
    *(_WORD *)(a2 + 412) = 0;
    *(_WORD *)(a2 + 408) = 0;
  }
  LOBYTE(a3) = 1;
  TxfCloseHandlesForTransaction(a1, a2, a3);
  for ( i = 0; i < *(_DWORD *)(a2 + 168); ++i )
  {
    v12 = *(volatile signed __int32 **)(*(_QWORD *)(a2 + 160) + 8LL * i);
    if ( _InterlockedExchangeAdd(v12 + 32, 0xFFFFFFFF) == 1 )
      TxfDereferenceTxfFcb((PVOID)v12);
  }
  TxfSortedArrayDeallocate(a2 + 160);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  v13 = (_QWORD **)(a2 + 192);
  for ( j = *(_QWORD **)(a2 + 192); j != v13; j = (_QWORD *)*j )
    ExAcquireResourceExclusiveLite((PERESOURCE)j[8], 1u);
  v15 = (_QWORD *)(a2 + 144);
  qsort(
    *(void **)(a2 + 144),
    *(unsigned int *)(a2 + 152),
    0x10uLL,
    (int (__cdecl *)(const void *, const void *))TxfCompareTxfScbPtrForDirNotify);
  if ( *(_DWORD *)(a2 + 152) )
  {
    do
    {
      v16 = *(_QWORD *)(*v15 + 16LL * v6);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 64) + 136LL), 1u);
      TxfDeleteIsoNamesForTransaction(a1, v16, a2);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 152) );
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 96LL));
  for ( k = 0; k < *(_DWORD *)(a2 + 152); ++k )
    TxfDereferenceTxfScb(*(PVOID *)(*v15 + 16LL * k));
  TxfSortedArrayDeallocate(a2 + 144);
  v19 = *v13;
  v67 = *v13;
  if ( *v13 != v13 )
  {
    do
    {
      v20 = v19 - 9;
      v21 = *((_DWORD *)v19 - 17);
      v65 = v20;
      *((_DWORD *)v20 + 5) = 0;
      *((_DWORD *)v20 + 1) = v21 & 0xE9F80603;
      if ( v68 )
      {
        if ( (v21 & 0x280000) == 0x80000 )
        {
          v22 = v20[6];
          *((_DWORD *)v20 + 1) = v21 & 0xE9F00603;
          *(_QWORD *)(v22 + 48) = 0LL;
        }
      }
      else
      {
        if ( (v21 & 0x100000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v20[6] + 56LL), 0);
          v46 = v20[6];
          *(_QWORD *)(v46 + 48) = 0LL;
          *(_QWORD *)(v46 + 56) = 0LL;
        }
        if ( (*((_DWORD *)v20 + 1) & 0x80000) != 0 )
          *(_QWORD *)(v20[6] + 48LL) = 0LL;
        *((_DWORD *)v20 + 1) &= 0xFFE7FFFF;
      }
      if ( v20[8] )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6368LL));
        while ( v20[8] )
        {
          v48 = (_QWORD *)v20[8];
          if ( *v48 )
          {
            LOBYTE(v47) = 1;
            *(_QWORD *)(*v48 + 16LL) -= v48[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v48, v47);
          }
          v20[8] = v48[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v48);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6368LL));
      }
      v23 = (_DWORD *)v20[6];
      if ( v23 )
      {
        *v23 = 0;
        *(CLFS_LSN *)(v20[6] + 40LL) = CLFS_LSN_INVALID_EXT;
      }
      TxfDeleteSavedDeletedLinkList((__int64)(v19 - 9));
      if ( (v21 & 8) != 0 )
      {
        v24 = (_QWORD *)v20[11];
        if ( !*((_WORD *)v24 + 38) )
        {
          v49 = *v24;
          if ( *(_QWORD **)(*v24 + 8LL) != v24 || (v50 = (_QWORD *)v24[1], (_QWORD *)*v50 != v24) )
            __fastfail(3u);
          *v50 = v49;
          *(_QWORD *)(v49 + 8) = v50;
          ExFreeToNPagedLookasideList(&TxfFcbInfoLookasideList, v24);
        }
      }
      v25 = (void *)v20[19];
      *((_DWORD *)v20 + 37) = 0;
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
        v20[19] = 0LL;
      }
      v26 = v20[4];
      if ( v26 )
      {
        v27 = v63;
        v28 = v64;
        do
        {
          v29 = *(_DWORD *)(v26 + 24);
          if ( (v29 & 0x4000) == 0 )
            *(_DWORD *)(v26 + 36) = 0;
          v30 = v68;
          if ( (v29 & 2) != 0 || !v68 && !a4 && (v21 & 0x100) == 0 && *(_DWORD *)(v26 + 4) == 128 && (v29 & 1) != 0 )
            *(_DWORD *)(v26 + 24) = v29 & 0xFFFFFFF9 | 4;
          for ( m = *(_QWORD *)(v26 + 56); m; m = *(_QWORD *)(m + 32) )
          {
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFEB);
            if ( (*(_DWORD *)(m + 8) & 2) == 0 )
              break;
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFFD);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 1u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFF7F);
            if ( !v30 )
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x40u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFBFF);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x200u);
            *(_QWORD *)(m + 280) = *(_QWORD *)(a2 + 40);
            if ( !v30 )
            {
              ExAcquireFastMutex(*(PFAST_MUTEX *)(m + 256));
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x800u);
              ExReleaseFastMutex(*(PFAST_MUTEX *)(m + 256));
              v30 = v68;
            }
            if ( !*(_WORD *)(m + 304) )
            {
              if ( v30 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
                ++*(_DWORD *)(v26 + 40);
              *(_QWORD *)(m + 64) = v27;
              v27 = m;
              *(_QWORD *)(m + 72) = *(_QWORD *)(v26 + 56);
              if ( !v28 )
                v28 = m;
              break;
            }
            _InterlockedDecrement((volatile signed __int32 *)(m + 4));
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x2000u);
          }
          v32 = *(_QWORD *)(v26 + 72);
          if ( v30 )
          {
            v33 = *(_QWORD *)(v26 + 112);
            if ( v33 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v33 + 16LL) )
                *(_DWORD *)(v26 + 24) |= 0x1000u;
            }
          }
          v34 = *(_DWORD *)(v26 + 24);
          *(_DWORD *)(v26 + 24) = v34 & 0xFFFFF246;
          if ( (v34 & 0x100) != 0 )
            TxfDereferenceTxfScb((PVOID)v26);
          v26 = v32;
        }
        while ( v32 );
        v64 = v28;
        v13 = (_QWORD **)(a2 + 192);
        v19 = v67;
        v63 = v27;
        v20 = v65;
      }
      v35 = v20[6];
      if ( v35 && (v36 = *(_QWORD *)(v35 + 8)) != 0 )
      {
        v51 = *(void **)(v35 + 16);
        *(_QWORD *)(v35 + 16) = 0LL;
        Object = v51;
        *(_QWORD *)(v20[6] + 8LL) = 0LL;
      }
      else
      {
        v36 = 0LL;
      }
      if ( v36 )
      {
        v52 = Object;
        do
        {
          v53 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 304) + 48LL) + 32LL);
          if ( v53 )
            *(_QWORD *)(v53 + 16) = *(_QWORD *)(a2 + 40);
          v54 = *(_QWORD *)(*(_QWORD *)(v36 + 304) + 48LL);
          v36 = *(_QWORD *)(v54 + 8);
          v55 = *(void **)(v54 + 16);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ObDereferenceObjectDeferDelete(v52);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v52 = v55;
        }
        while ( v36 );
        Object = v55;
        v13 = (_QWORD **)(a2 + 192);
      }
      *((_DWORD *)v20 + 1) &= ~1u;
      v37 = v20 + 9;
      v20[3] = 0LL;
      v38 = v20[9];
      v19 = (_QWORD *)*v19;
      v67 = v19;
      if ( *(_QWORD **)(v38 + 8) != v20 + 9 || (v39 = (_QWORD *)v20[10], (_QWORD *)*v39 != v37) )
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v20[10] = v20 + 9;
      *v37 = v37;
      TxfDereferenceTxfFcb(v20);
    }
    while ( v19 != v13 );
    v7 = v68;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v18, *(_QWORD *)(v5 + 16) + 5920LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v40, *(_QWORD *)(v5 + 16) + 6024LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v41 = (__int64 **)(a2 + 320);
  while ( *v41 != (__int64 *)v41 )
  {
    v56 = *v41;
    v57 = **v41;
    if ( *(__int64 **)(v57 + 8) != *v41 || (v58 = (__int64 **)v56[1], *v58 != v56) )
      __fastfail(3u);
    *v58 = (__int64 *)v57;
    *(_QWORD *)(v57 + 8) = v58;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v56 - 4);
  }
  if ( v7 || (v42 = a4) != 0 )
  {
    v43 = *(_QWORD *)(a2 + 360);
    if ( v43 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v43);
    v42 = a4;
  }
  v44 = a2 + 176;
  if ( *(_QWORD *)v44 != v44 )
  {
    if ( v42 )
    {
      while ( *(_QWORD *)v44 != v44 )
      {
        v59 = *(_QWORD **)v44;
        if ( *(_QWORD *)(*(_QWORD *)v44 + 8LL) != v44 || (v60 = *v59, *(_QWORD **)(*v59 + 8LL) != v59) )
          __fastfail(3u);
        *(_QWORD *)v44 = v60;
        *(_QWORD *)(v60 + 8) = v44;
        v61 = (void *)v59[4];
        if ( v61 )
          TxfDereferenceTxfFcb(v61);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v59);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v44);
    }
  }
  if ( v63 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v64 + 64) = *(_QWORD *)(v5 + 704);
    v45 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v63;
    ExReleaseFastMutexUnsafe(v45);
    if ( a5 )
    {
      TxfProcessTxfVscbDereferencesForEOT(v5);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v5 + 136), 0x80u);
      TxfQueueDelayedRmWorkItem(v5);
    }
  }
}
