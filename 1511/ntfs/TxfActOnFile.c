/*
 * XREFs of TxfActOnFile @ 0x1C01346A4
 * Callers:
 *     NtfsCheckScbForLinkRemoval @ 0x1C00EF4CC (NtfsCheckScbForLinkRemoval.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C012F5CC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01345F8 (TxfActOnAllStreamsForTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C0026398 (TxfCompleteRequest.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C002640C (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfActOnFileExceptionFilter @ 0x1C0049104 (TxfActOnFileExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfScb @ 0x1C01354B4 (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     TxfFloatNonpagedScb @ 0x1C01D1F08 (TxfFloatNonpagedScb.c)
 */

__int64 __fastcall TxfActOnFile(
        __int64 a1,
        PERESOURCE *a2,
        unsigned int a3,
        int a4,
        int a5,
        CLFS_LSN *plsn1,
        __int64 a7)
{
  PERESOURCE *v7; // r13
  const CLFS_LSN *v9; // rbx
  __int64 v10; // rdx
  char v11; // r14
  char v12; // cl
  __int64 jj; // rcx
  unsigned int kk; // eax
  __int64 v15; // r14
  PERESOURCE *v16; // rax
  CLFS_LSN *v17; // r12
  __int64 v18; // r8
  __int64 v19; // r9
  BOOLEAN v20; // r12
  const CLFS_LSN **v21; // rax
  __int64 v22; // rcx
  PERESOURCE *v23; // r12
  __int64 v24; // rdx
  __int64 v25; // r14
  PSLIST_ENTRY Scb; // rax
  __int64 v27; // rcx
  char v28; // r13
  char v29; // r12
  char v30; // r14
  __int64 v31; // rcx
  BOOLEAN v32; // r14
  __int64 v33; // rcx
  __int64 i; // rcx
  const CLFS_LSN *v35; // rdx
  char v36; // cl
  PERESOURCE ii; // rax
  __int64 j; // rcx
  unsigned int k; // eax
  __int64 m; // rcx
  unsigned int n; // eax
  _SLIST_ENTRY *Next; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // r14
  int v47; // edx
  __int64 v48; // r8
  int v49; // ecx
  unsigned __int64 v50; // rax
  __int64 v51; // r9
  int v52; // r9d
  NTSTATUS v53; // edx
  _QWORD *v54; // rbx
  __int64 v55; // rdx
  _QWORD *v56; // rcx
  NTSTATUS v57; // edx
  PERESOURCE v58; // rdx
  PERESOURCE **v59; // rcx
  int v60; // ebx
  int Timeout; // [rsp+20h] [rbp-128h]
  char v63; // [rsp+71h] [rbp-D7h]
  char v64; // [rsp+72h] [rbp-D6h]
  char v65; // [rsp+73h] [rbp-D5h]
  NTSTATUS Status; // [rsp+78h] [rbp-D0h]
  __int64 v67; // [rsp+80h] [rbp-C8h]
  __int64 v68; // [rsp+98h] [rbp-B0h]
  __int64 v69; // [rsp+A0h] [rbp-A8h]
  __int64 v70; // [rsp+A8h] [rbp-A0h]
  const CLFS_LSN **v71; // [rsp+B8h] [rbp-90h]
  PERESOURCE *v72; // [rsp+D8h] [rbp-70h]
  PSLIST_ENTRY v73; // [rsp+E0h] [rbp-68h]
  PERESOURCE Buffer[10]; // [rsp+F8h] [rbp-50h] BYREF
  PERESOURCE *v75; // [rsp+158h] [rbp+10h] BYREF
  unsigned int v76; // [rsp+160h] [rbp+18h]
  int v77; // [rsp+168h] [rbp+20h]

  v77 = a4;
  v76 = a3;
  v75 = a2;
  v7 = a2;
  v9 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v64 = 0;
  Status = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  do
  {
    if ( Status == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( (Status == -1073741432 || Status == -1073741608) && a1 )
      NtfsPreRequestProcessingExtend(a1, Status);
    v20 = 0;
    Status = 0;
    v63 = 0;
    v65 = 1;
    Buffer[0] = v7[1];
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    v21 = (const CLFS_LSN **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 64) + 1352LL), Buffer);
    v71 = v21;
    if ( v21 )
    {
      v9 = v21[1];
      v67 = (__int64)v9;
      if ( (v76 & 0x8000) == 0 )
      {
        if ( !v76 && !v77 && a5 == 4 )
        {
          if ( (PERESOURCE *)v9[37].ullOffset == v7 )
          {
            ExAcquireResourceExclusiveLite(v7[17], 1u);
            *((_DWORD *)v7 + 1) &= ~0x4000u;
            ExReleaseResourceLite(v7[17]);
          }
LABEL_31:
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          goto LABEL_198;
        }
        while ( !v63 )
        {
          v32 = 1;
          if ( v20 )
            NtfsPurgeFileRecordCache(a1);
          if ( v9[13].ullOffset )
          {
            v32 = NtfsAcquirePagingResourceExclusive(v22, (__int64)v9, v20);
            if ( v32 )
            {
              NtfsAcquirePagingResourceExclusive(v33, (__int64)v9, 1u);
              for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
              {
                v35 = *(const CLFS_LSN **)(a1 + 8LL * (unsigned int)i + 40);
                if ( !v35 || v35 == v9 )
                {
                  *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = v9;
                  break;
                }
              }
              NtfsReleasePagingResourcePriv(i, (__int64)v9);
            }
          }
          if ( v32 && NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, (v20 != 0 ? 4 : 2) | 1) )
          {
            v9->offset.cidContainer |= 0x80000000;
            if ( v20 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
              --v9[3].offset.cidContainer;
              v64 = 0;
            }
            v63 = 1;
          }
          else
          {
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              if ( *(const CLFS_LSN **)(a1 + 8LL * (unsigned int)j + 40) == v9 )
              {
                NtfsReleasePagingResourcePriv(j, (__int64)v9);
                if ( a1 )
                {
                  for ( k = 0; k < 2; ++k )
                  {
                    if ( *(const CLFS_LSN **)(a1 + 8LL * k + 40) == v9 )
                      *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                  }
                }
                break;
              }
            }
            ++v9[3].offset.cidContainer;
            v64 = 1;
            v20 = 1;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          }
        }
      }
      if ( (v9->offset.cidContainer & 1) != 0 )
      {
        if ( v63 )
        {
          for ( m = 0LL; (unsigned int)m < 2; m = (unsigned int)(m + 1) )
          {
            if ( *(const CLFS_LSN **)(a1 + 8LL * (unsigned int)m + 40) == v9 )
            {
              NtfsReleasePagingResourcePriv(m, (__int64)v9);
              if ( a1 )
              {
                for ( n = 0; n < 2; ++n )
                {
                  if ( *(const CLFS_LSN **)(a1 + 8LL * n + 40) == v9 )
                    *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
                }
              }
              break;
            }
          }
          NtfsReleaseFcb(a1, (__int64)v9);
        }
        v71 = 0LL;
      }
    }
    if ( v71 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      _InterlockedIncrement((volatile signed __int32 *)&v9[3]);
      v9 = (const CLFS_LSN *)v67;
      v68 = v67;
      if ( (*(_DWORD *)(v67 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v67, 0LL, 0LL);
        NtfsConditionallyFixupQuota(a1, v67);
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1);
        }
      }
      v7 = v75;
      v23 = v75 + 17;
      v72 = v75 + 17;
      ExAcquireResourceExclusiveLite(v75[17], 1u);
      v25 = (__int64)v7[4];
      v69 = v25;
      if ( v25 )
      {
        ++*(_DWORD *)(v25 + 28);
        while ( v25 )
        {
          if ( *(_DWORD *)(v25 + 4) == 128 )
          {
            Scb = NtfsCreateScb(a1, (__int64)v9, 128, (const void **)(v25 + 8), 1, v25, 0LL);
            v73 = Scb;
            v70 = (__int64)Scb;
            if ( Scb && LODWORD(Scb[15].Next) == 128 )
            {
              v28 = 0;
              v29 = 0;
              _InterlockedIncrement((volatile signed __int32 *)&Scb[12].Next + 1);
              v30 = v77;
              if ( (v77 & 1) != 0 && *((_WORD *)v75 + 72)
                || (v77 & 2) != 0
                && (BYTE4(Scb->Next) & 0x20) != 0
                && (Next = Scb[32].Next) != 0LL
                && (*(_DWORD *)(&Next[1].Next + 1) & 0x800) != 0
                || (v77 & 8) != 0
                && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v70 + 272) + 16LL), 0LL)
                || (v30 & 4) != 0
                && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v70 + 272) + 16LL), 0LL) )
              {
                v28 = 1;
              }
              v24 = v76;
              if ( (v76 & 1) != 0
                || (v76 & 0x20) != 0 && v28
                || (v76 & 4) != 0 && (*((_DWORD *)v75 + 1) & 0x2000) != 0
                || (v76 & 8) != 0
                && (*(_BYTE *)(v70 + 4) & 0x20) != 0
                && (v43 = *(_QWORD *)(v70 + 512)) != 0
                && (*(_DWORD *)(v43 + 24) & 0x800) != 0
                || (v76 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v70 + 512) + 24LL) & 0x400) != 0 && v28
                || (v76 & 0x10) != 0
                && (*(_BYTE *)(v70 + 4) & 0x20) != 0
                && (v44 = *(_QWORD *)(v70 + 512)) != 0
                && (*(_DWORD *)(v44 + 24) & 0x800) != 0
                && !v28 )
              {
                v29 = 1;
              }
              if ( v29 )
                goto LABEL_151;
              if ( (v76 & 0x40) != 0 )
              {
                v45 = TxfCurrentWritableVersion(v69, 1, 0);
                v46 = v45;
                if ( v45 )
                {
                  if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v45 + 152)) || *(_QWORD *)(v46 + 288) )
                    v29 = 1;
                }
              }
              if ( v29 )
              {
LABEL_151:
                *(_DWORD *)(v70 + 496) |= 0x40000000u;
                *(_DWORD *)(*(_QWORD *)(v70 + 512) + 24LL) |= 0x20000000u;
                v23 = v72;
                ExReleaseResourceLite(*v72);
                v47 = NtfsFlushUserStream(a1, v70, 0LL, 0, 0);
                Status = v47;
                *(_DWORD *)(v70 + 496) &= ~0x40000000u;
                v48 = *(_QWORD *)(a1 + 104);
                v49 = *(_DWORD *)(v48 + 16);
                if ( v49 == -1072037841
                  || v49 == -1072037845
                  || v49 == -1073741202
                  || v49 == -1073741432
                  || v49 == -1073741435
                  || v49 == -1073741496
                  || (v50 = (unsigned int)(v49 + 1073741670), (unsigned int)v50 <= 0x3E)
                  && (v51 = 0x4000004000000289LL, _bittest64(&v51, v50))
                  || v49 == -1073741697
                  || (unsigned int)(v49 + 1073741811) <= 0x15 && (v52 = 2098243, _bittest(&v52, v49 + 1073741811))
                  || v49 == -2147483626 )
                {
                  if ( (*(_DWORD *)(v48 + 396) & 0x20) != 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -30, 3412329);
                    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = -30;
                    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x20u;
                    v54 = *(_QWORD **)(a1 + 400);
                    v55 = *v54;
                    v56 = (_QWORD *)v54[1];
                    if ( *(_QWORD **)(*v54 + 8LL) != v54 || (_QWORD *)*v56 != v54 )
                      __fastfail(3u);
                    *v56 = v55;
                    *(_QWORD *)(v55 + 8) = v56;
                    _InterlockedDecrement((volatile signed __int32 *)(*(v54 - 3) + 48LL));
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(v54 - 3) + 64LL), 0xFFFFFFFF) == 1 )
                      TxfDeleteTxfRmcb((PVOID)*(v54 - 3));
                    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList, v54 - 7);
                  }
                  v57 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
                  if ( (_BYTE)NtfsStatusDebugFlags && v57 )
                    NtfsStatusTraceAndDebugInternal(a1, v57, 3412360);
                  ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
                }
                if ( v47 < 0 )
                {
                  ++*((_DWORD *)TxfData + 3);
                  if ( v47 == -1073741740 )
                  {
                    v53 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      if ( v53 )
                        NtfsStatusTraceAndDebugInternal(0LL, v53, 3412447);
                    }
                  }
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, Status, 3412450);
                  ExRaiseStatus(Status);
                }
                ExAcquireResourceExclusiveLite(*v72, 1u);
                *(_DWORD *)(*(_QWORD *)(v70 + 512) + 24LL) |= 0x40000000u;
                if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v70 + 272) + 16LL), 0LL) )
                  *(_DWORD *)(*(_QWORD *)(v70 + 512) + 24LL) &= ~0x800u;
                *(_DWORD *)(*(_QWORD *)(v70 + 512) + 24LL) &= ~0x400u;
                ExReleaseResourceLite(*v72);
                NtfsWriteFileSizes(a1, v70, 0LL, 1, 1, 1);
                if ( *(_DWORD *)(a1 + 20) )
                  NtfsCheckpointCurrentTransaction(a1);
                NtfsPurgeFileRecordCache(a1);
                ExAcquireResourceExclusiveLite(*v72, 1u);
              }
              else
              {
                v65 = 0;
                v23 = v72;
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
              if ( v28 )
              {
                TxfFloatNonpagedScb(v27, v70);
                *(_DWORD *)(*(_QWORD *)(v70 + 512) + 24LL) &= ~0x800u;
              }
              _InterlockedDecrement((volatile signed __int32 *)&v73[12].Next + 1);
              v7 = v75;
              v9 = (const CLFS_LSN *)v67;
              v25 = v69;
            }
            else
            {
              *(_DWORD *)(v25 + 24) &= 0xFFFFF3FF;
            }
          }
          v31 = v25;
          v25 = *(_QWORD *)(v25 + 72);
          v69 = v25;
          if ( v25 )
            ++*(_DWORD *)(v25 + 28);
          LOBYTE(v24) = 1;
          TxfDereferenceTxfScb(v31, v24);
          ExAcquireResourceExclusiveLite(*v23, 1u);
        }
      }
      ExReleaseResourceLite(*v23);
      v11 = v65;
      if ( v65 )
      {
        v17 = plsn1;
        if ( plsn1 )
        {
          if ( ClfsLsnGreater(plsn1, v9 + 29) )
          {
            TxfUpdateTxfDataAttributeMembers(a1, (__int64)v9, v18, v19, Timeout, 0, 0, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      v12 = a5;
      if ( (a5 & 1) != 0 && v65 )
        *(_DWORD *)(v9[37].ullOffset + 4) |= 0x80u;
      if ( (v12 & 2) != 0 )
      {
        *(_DWORD *)(v9[37].ullOffset + 4) |= 0x4000u;
      }
      else if ( (v12 & 4) != 0 )
      {
        *(_DWORD *)(v9[37].ullOffset + 4) &= ~0x4000u;
      }
    }
    else
    {
      v36 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v7 + 1) |= 0x80u;
      if ( (v36 & 2) != 0 )
      {
        *((_DWORD *)v7 + 1) |= 0x4000u;
      }
      else if ( (v36 & 4) != 0 )
      {
        *((_DWORD *)v7 + 1) &= ~0x4000u;
      }
      for ( ii = v7[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
      v11 = 1;
    }
    if ( v11 )
    {
      v15 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(v7[17], 1u);
      v16 = v7 + 13;
      if ( *v16 != (PERESOURCE)v16 )
      {
        v58 = *v16;
        v59 = (PERESOURCE **)v7[14];
        if ( (PERESOURCE *)(*v16)->SystemResourcesList.Blink != v16 || *v59 != v16 )
          __fastfail(3u);
        *v59 = (PERESOURCE *)v58;
        v58->SystemResourcesList.Blink = (_LIST_ENTRY *)v59;
        v7[14] = (PERESOURCE)(v7 + 13);
        *v16 = (PERESOURCE)v16;
        v7[15] = (PERESOURCE)CLFS_LSN_INVALID_EXT.ullOffset;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v75);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v15 + 24) + 856LL), 0);
      v7 = v75;
    }
    if ( !v71 )
      goto LABEL_31;
    if ( v63 )
    {
      for ( jj = 0LL; (unsigned int)jj < 2; jj = (unsigned int)(jj + 1) )
      {
        if ( *(const CLFS_LSN **)(a1 + 8LL * (unsigned int)jj + 40) == v9 )
        {
          NtfsReleasePagingResourcePriv(jj, (__int64)v9);
          if ( a1 )
          {
            for ( kk = 0; kk < 2; ++kk )
            {
              if ( *(const CLFS_LSN **)(a1 + 8LL * kk + 40) == v9 )
                *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
            }
          }
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)&v9[3]);
    v68 = 0LL;
    v9 = (const CLFS_LSN *)v67;
    *(_DWORD *)(v67 + 4) &= ~0x80000000;
    if ( v63 )
    {
      NtfsReleaseFcb(a1, v67);
      v63 = 0;
    }
    v7 = v75;
LABEL_198:
    if ( v68 )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v9[3]);
      v68 = 0LL;
      v7 = v75;
      v9 = (const CLFS_LSN *)v67;
    }
    if ( v64 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      --v9[3].offset.cidContainer;
      v64 = 0;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    }
    if ( v63 )
      v9->offset.cidContainer &= ~0x80000000;
  }
  while ( Status == -1073741432 || Status == -1073741608 );
  if ( Status >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = Status;
  v60 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  LOBYTE(v10) = Status >= 0;
  TxfCompleteRequest((_QWORD *)a1, v10, 0LL);
  *(_DWORD *)(a1 + 8) &= ~v60;
  return (unsigned int)Status;
}
