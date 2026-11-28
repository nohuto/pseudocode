/*
 * XREFs of TxfActOnFile @ 0x1C0164EA4
 * Callers:
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01551E4 (TxfActOnAllStreamsForTransaction.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C534 (NtfsCheckScbForLinkRemoval.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     TxfCompleteRequest @ 0x1C002C178 (TxfCompleteRequest.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C002C1F4 (TxfReleaseTxfFcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfActOnFileExceptionFilter @ 0x1C004FEAC (TxfActOnFileExceptionFilter.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfDereferenceTxfScb @ 0x1C0165D74 (TxfDereferenceTxfScb.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     TxfFloatNonpagedScb @ 0x1C0200E14 (TxfFloatNonpagedScb.c)
 */

__int64 __fastcall TxfActOnFile(
        __int64 a1,
        PERESOURCE *a2,
        int a3,
        int a4,
        unsigned int a5,
        CLFS_LSN *plsn1,
        __int64 a7)
{
  __int64 v8; // rbx
  char v9; // r14
  __int64 v10; // rdx
  unsigned int jj; // ecx
  __int64 v12; // rcx
  unsigned int kk; // eax
  __int64 v14; // r14
  CLFS_LSN *v15; // r13
  CLFS_LSN *v16; // rax
  CLFS_LSN *v17; // r12
  __int64 v18; // r8
  __int64 v19; // r9
  BOOLEAN v20; // r12
  PERESOURCE *v21; // r13
  _QWORD *v22; // rax
  PERESOURCE *v23; // r13
  __int64 v24; // r14
  PSLIST_ENTRY Scb; // rax
  char v26; // r14
  char v27; // r12
  char v28; // cl
  void *v29; // rcx
  BOOLEAN v30; // r14
  unsigned int i; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  PERESOURCE ii; // rcx
  unsigned int j; // ecx
  __int64 v36; // rcx
  unsigned int k; // eax
  unsigned int m; // ecx
  __int64 v39; // rcx
  unsigned int n; // eax
  _SLIST_ENTRY *Next; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // r14
  int v46; // edx
  __int64 v47; // r8
  int v48; // ecx
  unsigned __int64 v49; // rax
  __int64 v50; // r9
  int v51; // r9d
  __int64 v52; // rdx
  _QWORD *v53; // rbx
  __int64 v54; // rdx
  _QWORD *v55; // rcx
  __int64 v56; // rdx
  ULONGLONG ullOffset; // rdx
  CLFS_LSN **v58; // rcx
  int v59; // ebx
  int Timeout; // [rsp+20h] [rbp-118h]
  char v62; // [rsp+71h] [rbp-C7h]
  char v63; // [rsp+72h] [rbp-C6h]
  char v64; // [rsp+73h] [rbp-C5h]
  char v65; // [rsp+74h] [rbp-C4h]
  char v66; // [rsp+76h] [rbp-C2h]
  NTSTATUS Status; // [rsp+78h] [rbp-C0h]
  __int64 v68; // [rsp+80h] [rbp-B8h]
  __int64 v69; // [rsp+98h] [rbp-A0h]
  __int64 v70; // [rsp+A0h] [rbp-98h]
  __int64 v71; // [rsp+A8h] [rbp-90h]
  _QWORD *v72; // [rsp+D0h] [rbp-68h]
  PSLIST_ENTRY v73; // [rsp+D8h] [rbp-60h]
  PERESOURCE Buffer[9]; // [rsp+F0h] [rbp-48h] BYREF
  PERESOURCE *v75; // [rsp+148h] [rbp+10h] BYREF
  int v76; // [rsp+150h] [rbp+18h]
  int v77; // [rsp+158h] [rbp+20h]

  v77 = a4;
  v76 = a3;
  v75 = a2;
  v8 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v63 = 0;
  Status = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  do
  {
    if ( Status == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( (Status == -1073741432 || Status == -1073741608) && a1 )
      NtfsPreRequestProcessingExtend(a1, Status);
    v20 = 0;
    v65 = 0;
    Status = 0;
    v62 = 0;
    v64 = 1;
    v21 = v75;
    Buffer[0] = v75[1];
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
    v22 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 64) + 1408LL), Buffer);
    v72 = v22;
    if ( v22 )
    {
      v8 = v22[1];
      v68 = v8;
      if ( (v76 & 0x8000) == 0 )
      {
        if ( !v76 && !v77 && a5 == 4 )
        {
          if ( *(PERESOURCE **)(v8 + 304) == v21 )
          {
            ExAcquireResourceExclusiveLite(v21[17], 1u);
            *((_DWORD *)v21 + 1) &= ~0x4000u;
            ExReleaseResourceLite(v21[17]);
          }
LABEL_32:
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
          goto LABEL_209;
        }
        while ( !v62 )
        {
          v30 = 1;
          if ( v20 )
            NtfsPurgeFileRecordCache(a1);
          if ( *(_QWORD *)(v8 + 104) )
          {
            v30 = NtfsAcquirePagingResourceExclusive(0LL, v8, v20);
            if ( v30 )
            {
              NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
              for ( i = 0; i < 2; ++i )
              {
                v32 = *(_QWORD *)(a1 + 8LL * i + 40);
                if ( !v32 || v32 == v8 )
                {
                  *(_QWORD *)(a1 + 8LL * i + 40) = v8;
                  break;
                }
              }
              v33 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v33 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v33 + 104));
            }
          }
          if ( v30 && NtfsAcquireExclusiveFcb(a1, v8, 0LL, v20 != 0 ? 5 : 3) )
          {
            *(_DWORD *)(v8 + 4) |= 0x80000000;
            if ( v20 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
              v63 = 0;
              v8 = v68;
              v20 = v65;
            }
            v62 = 1;
          }
          else
          {
            for ( j = 0; j < 2; ++j )
            {
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v8 )
              {
                v36 = v8;
                if ( *(_WORD *)v8 != 1794 )
                  v36 = *(_QWORD *)(v8 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v36 + 104));
                if ( a1 )
                {
                  for ( k = 0; k < 2; ++k )
                  {
                    if ( *(_QWORD *)(a1 + 8LL * k + 40) == v8 )
                      *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                  }
                }
                break;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 28));
            v63 = 1;
            v20 = 1;
            v65 = 1;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
            v8 = v68;
          }
        }
      }
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        if ( v62 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v8 )
            {
              v39 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v39 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v39 + 104));
              if ( a1 )
              {
                for ( n = 0; n < 2; ++n )
                {
                  if ( *(_QWORD *)(a1 + 8LL * n + 40) == v8 )
                    *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
                }
              }
              break;
            }
          }
          NtfsReleaseFcb(a1, v8);
        }
        v72 = 0LL;
      }
    }
    if ( v72 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
      v8 = v68;
      v69 = v68;
      if ( (*(_DWORD *)(v68 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v68, 0LL, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v68 + 88) + 4512LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v68);
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1);
        }
      }
      v23 = v75;
      ExAcquireResourceExclusiveLite(v75[17], 1u);
      v24 = (__int64)v23[4];
      v70 = v24;
      if ( v24 )
      {
        ++*(_DWORD *)(v24 + 28);
        while ( 1 )
        {
          if ( !v24 )
            goto LABEL_4;
          if ( *(_DWORD *)(v24 + 4) == 128 )
            break;
LABEL_70:
          v29 = (void *)v24;
          v24 = *(_QWORD *)(v24 + 72);
          v70 = v24;
          if ( v24 )
            ++*(_DWORD *)(v24 + 28);
          TxfDereferenceTxfScb(v29);
          ExAcquireResourceExclusiveLite(v23[17], 1u);
        }
        Scb = NtfsCreateScb(a1, v8, 128, (const void **)(v24 + 8), 1, v24, 0LL);
        v73 = Scb;
        v71 = (__int64)Scb;
        if ( !Scb || LODWORD(Scb[15].Next) != 128 )
        {
          *(_DWORD *)(v24 + 24) &= 0xFFFFF3FF;
          goto LABEL_70;
        }
        v26 = 0;
        v66 = 0;
        v27 = 0;
        _InterlockedIncrement((volatile signed __int32 *)&Scb[12].Next + 1);
        v28 = v77;
        if ( (v77 & 1) != 0 && *((_WORD *)v75 + 72) )
          goto LABEL_146;
        if ( (v77 & 2) != 0 && (BYTE4(Scb->Next) & 0x20) != 0 )
        {
          Next = Scb[32].Next;
          if ( Next )
          {
            if ( (*(_DWORD *)(&Next[1].Next + 1) & 0x800) != 0 )
              goto LABEL_146;
          }
        }
        if ( (v77 & 8) != 0 )
        {
          if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), 0LL) )
            goto LABEL_146;
          v28 = v77;
        }
        if ( (v28 & 4) == 0 || MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), 0LL) )
        {
LABEL_54:
          if ( (v76 & 1) != 0
            || (v76 & 0x20) != 0 && v26
            || (v76 & 4) != 0 && (*((_DWORD *)v75 + 1) & 0x2000) != 0
            || (v76 & 8) != 0
            && (*(_BYTE *)(v71 + 4) & 0x20) != 0
            && (v42 = *(_QWORD *)(v71 + 512)) != 0
            && (*(_DWORD *)(v42 + 24) & 0x800) != 0
            || (v76 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) & 0x400) != 0 && v26
            || (v76 & 0x10) != 0
            && (*(_BYTE *)(v71 + 4) & 0x20) != 0
            && (v43 = *(_QWORD *)(v71 + 512)) != 0
            && (*(_DWORD *)(v43 + 24) & 0x800) != 0
            && !v26 )
          {
            v27 = 1;
          }
          if ( v27 )
            goto LABEL_162;
          if ( (v76 & 0x40) != 0 )
          {
            v44 = TxfCurrentWritableVersion(v70, 1, 0);
            v45 = v44;
            if ( v44 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v44 + 152)) || *(_QWORD *)(v45 + 288) )
                v27 = 1;
            }
          }
          if ( v27 )
          {
LABEL_162:
            *(_DWORD *)(v71 + 496) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(v23[17]);
            v46 = NtfsFlushUserStream(a1, v71, 0LL, 0, 0);
            Status = v46;
            *(_DWORD *)(v71 + 496) &= ~0x40000000u;
            v47 = *(_QWORD *)(a1 + 104);
            v48 = *(_DWORD *)(v47 + 16);
            if ( v48 == -1072037841
              || v48 == -1072037845
              || v48 == -1073741202
              || v48 == -1073741432
              || v48 == -1073741435
              || v48 == -1073741496
              || (v49 = (unsigned int)(v48 + 1073741670), (unsigned int)v49 <= 0x3E)
              && (v50 = 0x4000004000000289LL, _bittest64(&v50, v49))
              || v48 == -1073741697
              || (unsigned int)(v48 + 1073741811) <= 0x15 && (v51 = 2098243, _bittest(&v51, v48 + 1073741811))
              || v48 == -2147483626 )
            {
              if ( (*(_DWORD *)(v47 + 396) & 0x20) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967266LL, 3412329LL);
                *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = -30;
                *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x20u;
                v53 = *(_QWORD **)(a1 + 400);
                v54 = *v53;
                v55 = (_QWORD *)v53[1];
                if ( *(_QWORD **)(*v53 + 8LL) != v53 || (_QWORD *)*v55 != v53 )
                  __fastfail(3u);
                *v55 = v54;
                *(_QWORD *)(v54 + 8) = v55;
                _InterlockedDecrement((volatile signed __int32 *)(*(v53 - 3) + 48LL));
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(v53 - 3) + 64LL), 0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb((char *)*(v53 - 3));
                ExFreeToNPagedLookasideList(&TxfFcbCleanupLookasideList, v53 - 7);
              }
              v56 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
              if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v56 )
                NtfsStatusTraceAndDebugInternal(a1, v56, 3412360LL);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
            }
            if ( v46 < 0 )
            {
              ++*((_DWORD *)TxfData + 3);
              if ( v46 == -1073741740 )
              {
                v52 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  if ( (_DWORD)v52 )
                    NtfsStatusTraceAndDebugInternal(0LL, v52, 3412447LL);
                }
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3412450LL);
              ExRaiseStatus(Status);
            }
            ExAcquireResourceExclusiveLite(v23[17], 1u);
            *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), 0LL) )
              *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(v23[17]);
            NtfsWriteFileSizes(a1, v71, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(v23[17], 1u);
          }
          else
          {
            v64 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
          if ( v66 )
          {
            TxfFloatNonpagedScb(a1, v71);
            *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)&v73[12].Next + 1);
          v8 = v68;
          v24 = v70;
          goto LABEL_70;
        }
LABEL_146:
        v26 = 1;
        v66 = 1;
        goto LABEL_54;
      }
LABEL_4:
      ExReleaseResourceLite(v23[17]);
      v9 = v64;
      if ( v64 )
      {
        v17 = plsn1;
        if ( plsn1 )
        {
          if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v8 + 240)) )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v8, v18, v19, Timeout, 0, 0, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      v10 = a5;
      if ( (a5 & 1) != 0 && v64 )
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) |= 0x80u;
      if ( (v10 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) |= 0x4000u;
      }
      else if ( (v10 & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
      v10 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v75 + 1) |= 0x80u;
      if ( (v10 & 2) != 0 )
      {
        *((_DWORD *)v75 + 1) |= 0x4000u;
      }
      else if ( (v10 & 4) != 0 )
      {
        *((_DWORD *)v75 + 1) &= ~0x4000u;
      }
      for ( ii = v75[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
      v9 = 1;
    }
    if ( v9 )
    {
      v14 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      v15 = (CLFS_LSN *)v75;
      ExAcquireResourceExclusiveLite(v75[17], 1u);
      v16 = v15 + 13;
      if ( (CLFS_LSN *)v16->ullOffset != v16 )
      {
        ullOffset = v16->ullOffset;
        v58 = (CLFS_LSN **)v15[14].ullOffset;
        if ( *(CLFS_LSN **)(v16->ullOffset + 8) != v16 || *v58 != v16 )
          __fastfail(3u);
        *v58 = (CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v58;
        v15[14].ullOffset = (ULONGLONG)&v15[13];
        v16->ullOffset = (ULONGLONG)v16;
        v15[15] = CLFS_LSN_INVALID_EXT;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v75);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v14 + 24) + 856LL), 0);
    }
    if ( !v72 )
      goto LABEL_32;
    if ( v62 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == v8 )
        {
          v12 = v8;
          if ( *(_WORD *)v8 != 1794 )
            v12 = *(_QWORD *)(v8 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
          if ( a1 )
          {
            for ( kk = 0; kk < 2; ++kk )
            {
              if ( *(_QWORD *)(a1 + 8LL * kk + 40) == v8 )
                *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
            }
          }
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
    v69 = 0LL;
    v8 = v68;
    *(_DWORD *)(v68 + 4) &= ~0x80000000;
    if ( v62 )
    {
      NtfsReleaseFcb(a1, v68);
      v62 = 0;
    }
LABEL_209:
    if ( v69 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
      v69 = 0LL;
      v8 = v68;
    }
    if ( v63 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      v63 = 0;
      v8 = v68;
    }
    if ( v62 )
      *(_DWORD *)(v8 + 4) &= ~0x80000000;
  }
  while ( Status == -1073741432 || Status == -1073741608 );
  if ( Status >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = Status;
  v59 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  LOBYTE(v10) = Status >= 0;
  TxfCompleteRequest((_QWORD *)a1, v10, 0LL);
  *(_DWORD *)(a1 + 8) &= ~v59;
  return (unsigned int)Status;
}
