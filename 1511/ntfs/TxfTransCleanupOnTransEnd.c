/*
 * XREFs of TxfTransCleanupOnTransEnd @ 0x1C0133FC8
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002631C (TxfDeleteSavedDeletedLinkList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0026448 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReleaseTempTxLock @ 0x1C004BB30 (TxfReleaseTempTxLock.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C012D1B4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C01345C0 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDereferenceTxfScb @ 0x1C01354B4 (TxfDereferenceTxfScb.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C01355D0 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfSortedArrayDeallocate @ 0x1C0135A30 (TxfSortedArrayDeallocate.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0135A58 (TxfCloseHandlesForTransaction.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0135A98 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfPostDeletedLinks @ 0x1C0135F34 (TxfPostDeletedLinks.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01C9594 (TxfDereferenceTxfQuotaControlBlock.c)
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
  __int64 v17; // rdx
  unsigned int k; // ebx
  __int64 v19; // rcx
  _QWORD *v20; // r13
  _QWORD *v21; // rsi
  int v22; // r12d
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
  __int16 v34; // ax
  __int64 v35; // rax
  __int64 v36; // rbp
  _QWORD *v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // rcx
  __int64 **v41; // rbx
  signed __int64 v42; // r8
  int v43; // r8d
  __int64 **v44; // rdi
  struct _FAST_MUTEX *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // r8
  _QWORD *v49; // rbx
  __int64 v50; // rcx
  _QWORD *v51; // rax
  void *v52; // r8
  void *v53; // r15
  __int64 v54; // rdx
  __int64 v55; // rdx
  void *v56; // rbx
  __int64 v57; // r8
  __int64 *v58; // rdx
  __int64 **v59; // rcx
  __int64 *v60; // rbx
  __int64 v61; // rax
  void *v62; // rcx
  PVOID Object; // [rsp+20h] [rbp-68h]
  __int64 v64; // [rsp+28h] [rbp-60h]
  __int64 v65; // [rsp+30h] [rbp-58h]
  _QWORD *v66; // [rsp+38h] [rbp-50h]
  _QWORD *v68; // [rsp+98h] [rbp+10h]
  int v69; // [rsp+A0h] [rbp+18h]

  v69 = a3;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  Object = 0LL;
  v64 = 0LL;
  v7 = a3;
  v65 = 0LL;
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
  {
    LOBYTE(v17) = 1;
    TxfDereferenceTxfScb(*(_QWORD *)(*v15 + 16LL * k), v17);
  }
  TxfSortedArrayDeallocate(a2 + 144);
  v20 = *v13;
  v68 = *v13;
  if ( *v13 != v13 )
  {
    do
    {
      v21 = v20 - 9;
      v22 = *((_DWORD *)v20 - 17);
      v66 = v21;
      *((_DWORD *)v21 + 5) = 0;
      *((_DWORD *)v21 + 1) = v22 & 0xE9F80603;
      if ( v69 )
      {
        if ( (v22 & 0x280000) == 0x80000 )
        {
          v46 = v21[6];
          *((_DWORD *)v21 + 1) = v22 & 0xE9F00603;
          *(_QWORD *)(v46 + 48) = 0LL;
        }
      }
      else
      {
        if ( (v22 & 0x100000) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v21[6] + 56LL), 0);
          v47 = v21[6];
          *(_QWORD *)(v47 + 48) = 0LL;
          *(_QWORD *)(v47 + 56) = 0LL;
        }
        if ( (*((_DWORD *)v21 + 1) & 0x80000) != 0 )
          *(_QWORD *)(v21[6] + 48LL) = 0LL;
        *((_DWORD *)v21 + 1) &= 0xFFE7FFFF;
      }
      if ( v21[8] )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6376LL));
        while ( v21[8] )
        {
          v49 = (_QWORD *)v21[8];
          if ( *v49 )
          {
            LOBYTE(v48) = 1;
            *(_QWORD *)(*v49 + 16LL) -= v49[1];
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(v5 + 16), *v49, v48);
          }
          v21[8] = v49[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v49);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6376LL));
      }
      v23 = (_DWORD *)v21[6];
      if ( v23 )
      {
        *v23 = 0;
        *(CLFS_LSN *)(v21[6] + 40LL) = CLFS_LSN_INVALID_EXT;
      }
      TxfDeleteSavedDeletedLinkList((__int64)(v20 - 9));
      if ( (v22 & 8) != 0 )
      {
        v24 = (_QWORD *)v21[11];
        if ( !*((_WORD *)v24 + 38) )
        {
          v50 = *v24;
          v51 = (_QWORD *)v24[1];
          if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v51 != v24 )
            __fastfail(3u);
          *v51 = v50;
          *(_QWORD *)(v50 + 8) = v51;
          ExFreeToNPagedLookasideList(&TxfFcbInfoLookasideList, v24);
        }
      }
      v25 = (void *)v21[19];
      *((_DWORD *)v21 + 37) = 0;
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
        v21[19] = 0LL;
      }
      v26 = v21[4];
      if ( v26 )
      {
        v27 = v64;
        v28 = v65;
        do
        {
          v29 = *(_DWORD *)(v26 + 24);
          if ( (v29 & 0x4000) == 0 )
            *(_DWORD *)(v26 + 36) = 0;
          v30 = v69;
          if ( (v29 & 2) != 0 || !v69 && !a4 && (v22 & 0x100) == 0 && *(_DWORD *)(v26 + 4) == 128 && (v29 & 1) != 0 )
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
              v30 = v69;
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
          *(_DWORD *)(v26 + 24) &= 0xFFFFF246;
          if ( (v34 & 0x100) != 0 )
            TxfDereferenceTxfScb(v26, 0LL);
          v26 = v32;
        }
        while ( v32 );
        v65 = v28;
        v13 = (_QWORD **)(a2 + 192);
        v20 = v68;
        v64 = v27;
        v21 = v66;
      }
      v35 = v21[6];
      if ( v35 && (v36 = *(_QWORD *)(v35 + 8)) != 0 )
      {
        v52 = *(void **)(v35 + 16);
        *(_QWORD *)(v35 + 16) = 0LL;
        Object = v52;
        *(_QWORD *)(v21[6] + 8LL) = 0LL;
      }
      else
      {
        v36 = 0LL;
      }
      if ( v36 )
      {
        v53 = Object;
        do
        {
          v54 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 296) + 48LL) + 32LL);
          if ( v54 )
            *(_QWORD *)(v54 + 16) = *(_QWORD *)(a2 + 40);
          v55 = *(_QWORD *)(*(_QWORD *)(v36 + 296) + 48LL);
          v36 = *(_QWORD *)(v55 + 8);
          v56 = *(void **)(v55 + 16);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ObDereferenceObjectDeferDelete(v53);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v53 = v56;
        }
        while ( v36 );
        Object = v56;
        v13 = (_QWORD **)(a2 + 192);
      }
      *((_DWORD *)v21 + 1) &= ~1u;
      v37 = v21 + 9;
      v21[3] = 0LL;
      v38 = v21[9];
      v20 = (_QWORD *)*v20;
      v39 = (_QWORD *)v21[10];
      v68 = v20;
      if ( *(_QWORD **)(v38 + 8) != v21 + 9 || (_QWORD *)*v39 != v37 )
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v21[10] = v21 + 9;
      *v37 = v37;
      TxfDereferenceTxfFcb(v21);
    }
    while ( v20 != v13 );
    v7 = v69;
  }
  *(_DWORD *)(a2 + 372) = 0;
  TxfRemoveViewIndexEntriesForTransaction(v19, *(_QWORD *)(v5 + 16) + 5928LL, a2);
  TxfRemoveViewIndexEntriesForTransaction(v40, *(_QWORD *)(v5 + 16) + 6032LL, a2);
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  v41 = (__int64 **)(a2 + 320);
  while ( *v41 != (__int64 *)v41 )
  {
    v57 = **v41;
    v58 = *v41 - 4;
    v59 = (__int64 **)(*v41)[1];
    if ( *(__int64 **)(v57 + 8) != *v41 || *v59 != *v41 )
      __fastfail(3u);
    *v59 = (__int64 *)v57;
    *(_QWORD *)(v57 + 8) = v59;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v58);
  }
  if ( v7 || (v43 = a4) != 0 )
  {
    v42 = *(_QWORD *)(a2 + 360);
    if ( v42 > 0 )
      TxfReleaseSpaceForAbortPriv(*(_QWORD *)(a2 + 208), a2, v42);
    v43 = a4;
  }
  v44 = (__int64 **)(a2 + 176);
  if ( *v44 != (__int64 *)v44 )
  {
    if ( v43 )
    {
      while ( *v44 != (__int64 *)v44 )
      {
        v60 = *v44;
        v61 = **v44;
        if ( (__int64 **)(*v44)[1] != v44 || *(__int64 **)(v61 + 8) != v60 )
          __fastfail(3u);
        *v44 = (__int64 *)v61;
        *(_QWORD *)(v61 + 8) = v44;
        v62 = (void *)v60[4];
        if ( v62 )
          TxfDereferenceTxfFcb(v62);
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, v60);
      }
    }
    else
    {
      TxfPostDeletedLinks(v5, v44);
    }
  }
  if ( v64 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 800LL));
    *(_QWORD *)(v65 + 64) = *(_QWORD *)(v5 + 704);
    v45 = (struct _FAST_MUTEX *)(*(_QWORD *)(v5 + 24) + 800LL);
    *(_QWORD *)(v5 + 704) = v64;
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
