/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1C01F40F4
 * Callers:
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01DF17C (TxfTransMgrRebuildIsolation.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00247B8 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C00461EC (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C004E9D8 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReleaseTempTxLock @ 0x1C004EA94 (TxfReleaseTempTxLock.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0140578 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01CC35C (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfDereferenceTxfScb @ 0x1C01CC3DC (TxfDereferenceTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C01CF8E8 (TxfPostDeletedLinks.c)
 *     TxfSortedArrayDeallocate @ 0x1C01D4680 (TxfSortedArrayDeallocate.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C01DD858 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C01DEAE0 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01E070C (TxfCloseHandlesForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01F4870 (TxfTransCleanupTxfWriterInformation.c)
 */

void __fastcall TxfTransCleanupOnTransEnd(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v5; // r14
  unsigned int v6; // ebp
  int v7; // r12d
  void *v10; // rcx
  unsigned int i; // ebx
  __int64 v12; // rcx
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
  __int64 v23; // rax
  __int64 *v24; // rbx
  _DWORD *v25; // rax
  _QWORD *v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  void *v29; // rcx
  __int64 v30; // rbp
  __int64 v31; // rsi
  __int64 v32; // r13
  int v33; // eax
  int v34; // ecx
  __int64 m; // rbx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int16 v38; // ax
  __int64 v39; // rax
  __int64 v40; // rbp
  void *v41; // r8
  void *v42; // r15
  __int64 v43; // rdx
  __int64 v44; // rdx
  void *v45; // rbx
  _QWORD *v46; // rax
  __int64 v47; // rdx
  _QWORD *v48; // rcx
  __int64 v49; // rcx
  __int64 **v50; // rbx
  __int64 v51; // r8
  __int64 *v52; // rdx
  __int64 **v53; // rcx
  int v54; // r8d
  signed __int64 v55; // r8
  const CLFS_LSN ***v56; // rdi
  const CLFS_LSN **v57; // rbx
  CLFS_LSN *v58; // rax
  PERESOURCE *v59; // rcx
  struct _FAST_MUTEX *v60; // rcx
  PVOID Object; // [rsp+20h] [rbp-68h]
  __int64 v62; // [rsp+28h] [rbp-60h]
  __int64 v63; // [rsp+30h] [rbp-58h]
  _QWORD *v64; // [rsp+38h] [rbp-50h]
  _QWORD *v66; // [rsp+98h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  Object = 0LL;
  v62 = 0LL;
  v7 = a3;
  v63 = 0LL;
  if ( a3 || a4 )
    TxfTransCleanupTxfWriterInformation(a1);
  v10 = *(void **)(a2 + 400);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a2 + 400) = 0LL;
    *(_WORD *)(a2 + 412) = 0;
    *(_WORD *)(a2 + 408) = 0;
  }
  TxfCloseHandlesForTransaction(a1, a2, 1);
  for ( i = 0; i < *(_DWORD *)(a2 + 168); ++i )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 160) + 8LL * i);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 128), 0xFFFFFFFF) == 1 )
      TxfDereferenceTxfFcb((PERESOURCE *)v12, 0);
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
    TxfDereferenceTxfScb(*(_QWORD *)(*v15 + 16LL * k), 1);
  TxfSortedArrayDeallocate(a2 + 144);
  v19 = *v13;
  v66 = *v13;
  if ( *v13 != v13 )
  {
    do
    {
      v20 = v19 - 9;
      v21 = *((_DWORD *)v19 - 17);
      v64 = v20;
      *((_DWORD *)v20 + 5) = 0;
      *((_DWORD *)v20 + 1) = v21 & 0xE9F80603;
      if ( a3 )
      {
        if ( (v21 & 0x280000) == 0x80000 )
        {
          v23 = v20[6];
          *((_DWORD *)v20 + 1) = v21 & 0xE9F00603;
          *(_QWORD *)(v23 + 48) = 0LL;
        }
      }
      else
      {
        if ( (v21 & 0x100000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v20[6] + 56LL), 0);
          v22 = v20[6];
          *(_QWORD *)(v22 + 48) = 0LL;
          *(_QWORD *)(v22 + 56) = 0LL;
        }
        if ( (*((_DWORD *)v20 + 1) & 0x80000) != 0 )
          *(_QWORD *)(v20[6] + 48LL) = 0LL;
        *((_DWORD *)v20 + 1) &= 0xFFE7FFFF;
      }
      if ( v20[8] )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6384LL));
        while ( v20[8] )
        {
          v24 = (__int64 *)v20[8];
          if ( *v24 )
          {
            *(_QWORD *)(*v24 + 16) -= v24[1];
            TxfDereferenceTxfQuotaControlBlock(*(struct _FAST_MUTEX **)(v5 + 16), *v24, 1);
          }
          v20[8] = v24[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v24);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6384LL));
      }
      v25 = (_DWORD *)v20[6];
      if ( v25 )
      {
        *v25 = 0;
        *(CLFS_LSN *)(v20[6] + 40LL) = CLFS_LSN_INVALID_EXT;
      }
      TxfDeleteSavedDeletedLinkList((__int64)(v19 - 9));
      if ( (v21 & 8) != 0 )
      {
        v26 = (_QWORD *)v20[11];
        if ( !*((_WORD *)v26 + 38) )
        {
          v27 = *v26;
          v28 = (_QWORD *)v26[1];
          if ( *(_QWORD **)(*v26 + 8LL) != v26 || (_QWORD *)*v28 != v26 )
            __fastfail(3u);
          *v28 = v27;
          *(_QWORD *)(v27 + 8) = v28;
          ExFreeToNPagedLookasideList(&TxfFcbInfoLookasideList, v26);
        }
      }
      v29 = (void *)v20[19];
      *((_DWORD *)v20 + 37) = 0;
      if ( v29 )
      {
        ExFreePoolWithTag(v29, 0);
        v20[19] = 0LL;
      }
      v30 = v20[4];
      if ( v30 )
      {
        v31 = v62;
        v32 = v63;
        do
        {
          v33 = *(_DWORD *)(v30 + 24);
          if ( (v33 & 0x4000) == 0 )
            *(_DWORD *)(v30 + 36) = 0;
          v34 = a3;
          if ( (v33 & 2) != 0 || !a3 && !a4 && (v21 & 0x100) == 0 && *(_DWORD *)(v30 + 4) == 128 && (v33 & 1) != 0 )
            *(_DWORD *)(v30 + 24) = v33 & 0xFFFFFFF9 | 4;
          for ( m = *(_QWORD *)(v30 + 56); m; m = *(_QWORD *)(m + 32) )
          {
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFEB);
            if ( (*(_DWORD *)(m + 8) & 2) == 0 )
              break;
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFFFD);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 1u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFF7F);
            if ( !v34 )
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x40u);
            _InterlockedAnd((volatile signed __int32 *)(m + 8), 0xFFFFFBFF);
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x200u);
            *(_QWORD *)(m + 280) = *(_QWORD *)(a2 + 40);
            if ( !v34 )
            {
              ExAcquireFastMutex(*(PFAST_MUTEX *)(m + 256));
              _InterlockedOr((volatile signed __int32 *)(m + 8), 0x800u);
              ExReleaseFastMutex(*(PFAST_MUTEX *)(m + 256));
              v34 = a3;
            }
            if ( !*(_WORD *)(m + 304) )
            {
              if ( v34 && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 132), 4, 4) == 2 )
                ++*(_DWORD *)(v30 + 40);
              *(_QWORD *)(m + 64) = v31;
              v31 = m;
              *(_QWORD *)(m + 72) = *(_QWORD *)(v30 + 56);
              if ( !v32 )
                v32 = m;
              break;
            }
            _InterlockedDecrement((volatile signed __int32 *)(m + 4));
            _InterlockedOr((volatile signed __int32 *)(m + 8), 0x2000u);
          }
          v36 = *(_QWORD *)(v30 + 72);
          if ( v34 )
          {
            v37 = *(_QWORD *)(v30 + 112);
            if ( v37 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v37 + 16LL) )
                *(_DWORD *)(v30 + 24) |= 0x1000u;
            }
          }
          v38 = *(_DWORD *)(v30 + 24);
          *(_DWORD *)(v30 + 24) &= 0xFFFFF246;
          if ( (v38 & 0x100) != 0 )
            TxfDereferenceTxfScb(v30, 0);
          v30 = v36;
        }
        while ( v36 );
        v63 = v32;
        v13 = (_QWORD **)(a2 + 192);
        v19 = v66;
        v62 = v31;
        v20 = v64;
      }
      v39 = v20[6];
      if ( v39 && (v40 = *(_QWORD *)(v39 + 8)) != 0 )
      {
        v41 = *(void **)(v39 + 16);
        *(_QWORD *)(v39 + 16) = 0LL;
        Object = v41;
        *(_QWORD *)(v20[6] + 8LL) = 0LL;
      }
      else
      {
        v40 = 0LL;
      }
      if ( v40 )
      {
        v42 = Object;
        do
        {
          v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 296) + 48LL) + 32LL);
          if ( v43 )
            *(_QWORD *)(v43 + 16) = *(_QWORD *)(a2 + 40);
          v44 = *(_QWORD *)(*(_QWORD *)(v40 + 296) + 48LL);
          v40 = *(_QWORD *)(v44 + 8);
          v45 = *(void **)(v44 + 16);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ObDereferenceObjectDeferDelete(v42);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v42 = v45;
        }
        while ( v40 );
        Object = v45;
        v13 = (_QWORD **)(a2 + 192);
      }
      *((_DWORD *)v20 + 1) &= ~1u;
      v46 = v20 + 9;
      v20[3] = 0LL;
      v47 = v20[9];
      v19 = (_QWORD *)*v19;
      v48 = (_QWORD *)v20[10];
      v66 = v19;
      if ( *(_QWORD **)(v47 + 8) != v20 + 9 || (_QWORD *)*v48 != v46 )
        __fastfail(3u);
      *v48 = v47;
      *(_QWORD *)(v47 + 8) = v48;
      v20[10] = v20 + 9;
      *v46 = v46;
      TxfDereferenceTxfFcb((PERESOURCE *)v20, 1);
    }
    while ( v19 != v13 );
    v7 = a3;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v18, *(_QWORD *)(v5 + 16) + 5936LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v49, *(_QWORD *)(v5 + 16) + 6040LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v50 = (__int64 **)(a2 + 320);
  while ( *v50 != (__int64 *)v50 )
  {
    v51 = **v50;
    v52 = *v50 - 4;
    v53 = (__int64 **)(*v50)[1];
    if ( *(__int64 **)(v51 + 8) != *v50 || *v53 != *v50 )
      __fastfail(3u);
    *v53 = (__int64 *)v51;
    *(_QWORD *)(v51 + 8) = v53;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v52);
  }
  if ( v7 || (v54 = a4) != 0 )
  {
    v55 = *(_QWORD *)(a2 + 360);
    if ( v55 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v55);
    v54 = a4;
  }
  v56 = (const CLFS_LSN ***)(a2 + 176);
  if ( *v56 != (const CLFS_LSN **)v56 )
  {
    if ( v54 )
    {
      while ( *v56 != (const CLFS_LSN **)v56 )
      {
        v57 = *v56;
        v58 = (CLFS_LSN *)**v56;
        if ( (*v56)[1] != (const CLFS_LSN *)v56 || (const CLFS_LSN **)v58[1].ullOffset != v57 )
          __fastfail(3u);
        *v56 = (const CLFS_LSN **)v58;
        v58[1].ullOffset = (ULONGLONG)v56;
        v59 = (PERESOURCE *)v57[4];
        if ( v59 )
          TxfDereferenceTxfFcb(v59, 0);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v57);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v56);
    }
  }
  if ( v62 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v63 + 64) = *(_QWORD *)(v5 + 704);
    v60 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v62;
    ExReleaseFastMutexUnsafe(v60);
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
