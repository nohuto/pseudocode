/*
 * XREFs of TxfActOnFile @ 0x1C01DF668
 * Callers:
 *     TxfActOnAllDirtyFilesInRm @ 0x1C013EC70 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C014B380 (NtfsCheckScbForLinkRemoval.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01DF5BC (TxfActOnAllStreamsForTransaction.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCompleteRequest @ 0x1C0045A7C (TxfCompleteRequest.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C0049918 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfActOnFileExceptionFilter @ 0x1C004B2A0 (TxfActOnFileExceptionFilter.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfScb @ 0x1C01CC3DC (TxfDereferenceTxfScb.c)
 *     TxfFloatNonpagedScb @ 0x1C01E0D60 (TxfFloatNonpagedScb.c)
 */

__int64 __fastcall TxfActOnFile(__int64 a1, PERESOURCE *a2, int a3, int a4, int a5, CLFS_LSN *plsn1, __int64 a7)
{
  PERESOURCE *v7; // r13
  const CLFS_LSN *v9; // rbx
  BOOLEAN v10; // r12
  const CLFS_LSN **v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  BOOLEAN v14; // r14
  __int64 v15; // rcx
  __int64 i; // rcx
  const CLFS_LSN *v17; // rdx
  __int64 j; // rcx
  unsigned int k; // eax
  __int64 m; // rcx
  unsigned int n; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  PERESOURCE *v24; // r12
  __int64 v25; // r14
  PSLIST_ENTRY Scb; // rax
  __int64 v27; // rcx
  char v28; // r13
  char v29; // r12
  char v30; // r14
  _SLIST_ENTRY *Next; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // r14
  int v36; // edx
  __int64 v37; // r8
  int v38; // ecx
  unsigned __int64 v39; // rax
  __int64 v40; // r9
  int v41; // r9d
  unsigned __int32 v42; // edx
  _QWORD *v43; // rbx
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  unsigned __int32 v46; // edx
  __int64 v47; // rcx
  char v48; // r14
  CLFS_LSN *v49; // r12
  __int64 v50; // r8
  __int64 v51; // r9
  char v52; // cl
  char v53; // cl
  PERESOURCE ii; // rax
  __int64 v55; // r14
  PERESOURCE *v56; // rax
  PERESOURCE v57; // rdx
  PERESOURCE **v58; // rcx
  __int64 jj; // rcx
  unsigned int kk; // eax
  int v61; // ebx
  int Timeout; // [rsp+20h] [rbp-128h]
  char v64; // [rsp+71h] [rbp-D7h]
  char v65; // [rsp+72h] [rbp-D6h]
  char v66; // [rsp+73h] [rbp-D5h]
  NTSTATUS Status; // [rsp+78h] [rbp-D0h]
  __int64 v68; // [rsp+80h] [rbp-C8h]
  __int64 v69; // [rsp+98h] [rbp-B0h]
  __int64 v70; // [rsp+A0h] [rbp-A8h]
  __int64 v71; // [rsp+A8h] [rbp-A0h]
  const CLFS_LSN **v72; // [rsp+D0h] [rbp-78h]
  PERESOURCE *v73; // [rsp+D8h] [rbp-70h]
  PSLIST_ENTRY v74; // [rsp+E0h] [rbp-68h]
  PERESOURCE Buffer[10]; // [rsp+F8h] [rbp-50h] BYREF
  PERESOURCE *v76; // [rsp+158h] [rbp+10h] BYREF
  int v77; // [rsp+160h] [rbp+18h]
  int v78; // [rsp+168h] [rbp+20h]

  v78 = a4;
  v77 = a3;
  v76 = a2;
  v7 = a2;
  v9 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v65 = 0;
  Status = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  do
  {
    if ( Status == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
    }
    else if ( Status != -1073741608 )
    {
      goto LABEL_7;
    }
    if ( a1 )
      NtfsPreRequestProcessingExtend(a1, Status);
LABEL_7:
    v10 = 0;
    Status = 0;
    v64 = 0;
    v66 = 1;
    Buffer[0] = v7[1];
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    v11 = (const CLFS_LSN **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 64) + 1360LL), Buffer);
    v72 = v11;
    if ( v11 )
    {
      v9 = v11[1];
      v68 = (__int64)v9;
      if ( (v77 & 0x8000) == 0 )
      {
        if ( !v77 && !v78 && a5 == 4 )
        {
          if ( (PERESOURCE *)v9[37].ullOffset == v7 )
          {
            ExAcquireResourceExclusiveLite(v7[17], 1u);
            *((_DWORD *)v7 + 1) &= ~0x4000u;
            ExReleaseResourceLite(v7[17]);
          }
LABEL_192:
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
          goto LABEL_193;
        }
        while ( !v64 )
        {
          v14 = 1;
          if ( v10 )
            NtfsPurgeFileRecordCache(a1);
          if ( v9[13].ullOffset )
          {
            v14 = NtfsAcquirePagingResourceExclusive(v13, (__int64)v9, v10);
            if ( v14 )
            {
              NtfsAcquirePagingResourceExclusive(v15, (__int64)v9, 1u);
              for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
              {
                v17 = *(const CLFS_LSN **)(a1 + 8LL * (unsigned int)i + 40);
                if ( !v17 || v17 == v9 )
                {
                  *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = v9;
                  break;
                }
              }
              NtfsReleasePagingResourcePriv(i, (__int64)v9);
            }
          }
          if ( v14 && NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, (v10 != 0 ? 4 : 2) | 1) )
          {
            v9->offset.cidContainer |= 0x80000000;
            if ( v10 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
              --v9[3].offset.cidContainer;
              v65 = 0;
            }
            v64 = 1;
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
            v65 = 1;
            v10 = 1;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
          }
        }
      }
      if ( (v9->offset.cidContainer & 1) != 0 )
      {
        if ( v64 )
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
        v72 = 0LL;
      }
    }
    if ( v72 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      _InterlockedIncrement((volatile signed __int32 *)&v9[3]);
      v9 = (const CLFS_LSN *)v68;
      v69 = v68;
      if ( (*(_DWORD *)(v68 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v68, 0LL, 0LL);
        NtfsConditionallyFixupQuota(a1, v68);
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1, v22, v23);
        }
      }
      v7 = v76;
      v24 = v76 + 17;
      v73 = v76 + 17;
      ExAcquireResourceExclusiveLite(v76[17], 1u);
      v25 = (__int64)v7[4];
      v70 = v25;
      if ( v25 )
      {
        ++*(_DWORD *)(v25 + 28);
        while ( v25 )
        {
          if ( *(_DWORD *)(v25 + 4) == 128 )
          {
            Scb = NtfsCreateScb(a1, (__int64)v9, 128, (const void **)(v25 + 8), 1, v25, 0LL);
            v74 = Scb;
            v71 = (__int64)Scb;
            if ( Scb && LODWORD(Scb[15].Next) == 128 )
            {
              v28 = 0;
              v29 = 0;
              _InterlockedIncrement((volatile signed __int32 *)&Scb[12].Next + 1);
              v30 = v78;
              if ( (v78 & 1) != 0 && *((_WORD *)v76 + 72)
                || (v78 & 2) != 0
                && (BYTE4(Scb->Next) & 0x20) != 0
                && (Next = Scb[32].Next) != 0LL
                && (*(_DWORD *)(&Next[1].Next + 1) & 0x800) != 0
                || (v78 & 8) != 0
                && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), 0LL)
                || (v30 & 4) != 0
                && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), 0LL) )
              {
                v28 = 1;
              }
              if ( (v77 & 1) != 0
                || (v77 & 0x20) != 0 && v28
                || (v77 & 4) != 0 && (*((_DWORD *)v76 + 1) & 0x2000) != 0
                || (v77 & 8) != 0
                && (*(_BYTE *)(v71 + 4) & 0x20) != 0
                && (v32 = *(_QWORD *)(v71 + 512)) != 0
                && (*(_DWORD *)(v32 + 24) & 0x800) != 0
                || (v77 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) & 0x400) != 0 && v28
                || (v77 & 0x10) != 0
                && (*(_BYTE *)(v71 + 4) & 0x20) != 0
                && (v33 = *(_QWORD *)(v71 + 512)) != 0
                && (*(_DWORD *)(v33 + 24) & 0x800) != 0
                && !v28 )
              {
                v29 = 1;
              }
              if ( v29 )
                goto LABEL_103;
              if ( (v77 & 0x40) != 0 )
              {
                v34 = TxfCurrentWritableVersion(v70, 1, 0);
                v35 = v34;
                if ( v34 )
                {
                  if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v34 + 152)) || *(_QWORD *)(v35 + 288) )
                    v29 = 1;
                }
              }
              if ( v29 )
              {
LABEL_103:
                *(_DWORD *)(v71 + 496) |= 0x40000000u;
                *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) |= 0x20000000u;
                v24 = v73;
                ExReleaseResourceLite(*v73);
                v36 = NtfsFlushUserStream(a1, v71, 0LL, 0, 0);
                Status = v36;
                *(_DWORD *)(v71 + 496) &= ~0x40000000u;
                v37 = *(_QWORD *)(a1 + 104);
                v38 = *(_DWORD *)(v37 + 16);
                if ( v38 == -1072037841
                  || v38 == -1072037845
                  || v38 == -1073741202
                  || v38 == -1073741432
                  || v38 == -1073741435
                  || v38 == -1073741496
                  || (v39 = (unsigned int)(v38 + 1073741670), (unsigned int)v39 <= 0x3E)
                  && (v40 = 0x4000004000000289LL, _bittest64(&v40, v39))
                  || v38 == -1073741697
                  || (unsigned int)(v38 + 1073741811) <= 0x15 && (v41 = 2098243, _bittest(&v41, v38 + 1073741811))
                  || v38 == -2147483626 )
                {
                  if ( (*(_DWORD *)(v37 + 396) & 0x20) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 3412329LL);
                    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = -30;
                    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x20u;
                    v43 = *(_QWORD **)(a1 + 400);
                    v44 = *v43;
                    v45 = (_QWORD *)v43[1];
                    if ( *(_QWORD **)(*v43 + 8LL) != v43 || (_QWORD *)*v45 != v43 )
                      __fastfail(3u);
                    *v45 = v44;
                    *(_QWORD *)(v44 + 8) = v45;
                    _InterlockedDecrement((volatile signed __int32 *)(*(v43 - 3) + 48LL));
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(v43 - 3) + 64LL), 0xFFFFFFFF) == 1 )
                      TxfDeleteTxfRmcb((char *)*(v43 - 3));
                    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList, v43 - 7);
                  }
                  v46 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
                  if ( NtfsStatusDebugFlags && v46 )
                    NtfsStatusTraceAndDebugInternal(a1, v46, 3412360LL);
                  ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
                }
                if ( v36 < 0 )
                {
                  ++*((_DWORD *)TxfData + 3);
                  if ( v36 == -1073741740 )
                  {
                    v42 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
                    if ( NtfsStatusDebugFlags )
                    {
                      if ( v42 )
                        NtfsStatusTraceAndDebugInternal(0LL, v42, 3412447LL);
                    }
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, Status, 3412450LL);
                  ExRaiseStatus(Status);
                }
                ExAcquireResourceExclusiveLite(*v73, 1u);
                *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) |= 0x40000000u;
                if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), 0LL) )
                  *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) &= ~0x800u;
                *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) &= ~0x400u;
                ExReleaseResourceLite(*v73);
                NtfsWriteFileSizes(a1, v71, 0LL, 1, 1, 1);
                if ( *(_DWORD *)(a1 + 20) )
                  NtfsCheckpointCurrentTransaction(a1);
                NtfsPurgeFileRecordCache(a1);
                ExAcquireResourceExclusiveLite(*v73, 1u);
              }
              else
              {
                v66 = 0;
                v24 = v73;
              }
              *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
              if ( v28 )
              {
                TxfFloatNonpagedScb(v27, v71);
                *(_DWORD *)(*(_QWORD *)(v71 + 512) + 24LL) &= ~0x800u;
              }
              _InterlockedDecrement((volatile signed __int32 *)&v74[12].Next + 1);
              v7 = v76;
              v9 = (const CLFS_LSN *)v68;
              v25 = v70;
            }
            else
            {
              *(_DWORD *)(v25 + 24) &= 0xFFFFF3FF;
            }
          }
          v47 = v25;
          v25 = *(_QWORD *)(v25 + 72);
          v70 = v25;
          if ( v25 )
            ++*(_DWORD *)(v25 + 28);
          TxfDereferenceTxfScb(v47, 1);
          ExAcquireResourceExclusiveLite(*v24, 1u);
        }
      }
      ExReleaseResourceLite(*v24);
      v48 = v66;
      if ( v66 )
      {
        v49 = plsn1;
        if ( plsn1 )
        {
          if ( ClfsLsnGreater(plsn1, v9 + 29) )
          {
            TxfUpdateTxfDataAttributeMembers(a1, (__int64)v9, v50, v51, Timeout, 0, 0, 0LL, v49, 0LL, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      v52 = a5;
      if ( (a5 & 1) != 0 && v66 )
        *(_DWORD *)(v9[37].ullOffset + 4) |= 0x80u;
      if ( (v52 & 2) != 0 )
      {
        *(_DWORD *)(v9[37].ullOffset + 4) |= 0x4000u;
      }
      else if ( (v52 & 4) != 0 )
      {
        *(_DWORD *)(v9[37].ullOffset + 4) &= ~0x4000u;
      }
    }
    else
    {
      v53 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v7 + 1) |= 0x80u;
      if ( (v53 & 2) != 0 )
      {
        *((_DWORD *)v7 + 1) |= 0x4000u;
      }
      else if ( (v53 & 4) != 0 )
      {
        *((_DWORD *)v7 + 1) &= ~0x4000u;
      }
      for ( ii = v7[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
      v48 = 1;
    }
    if ( v48 )
    {
      v55 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(v7[17], 1u);
      v56 = v7 + 13;
      if ( *v56 != (PERESOURCE)v56 )
      {
        v57 = *v56;
        v58 = (PERESOURCE **)v7[14];
        if ( (PERESOURCE *)(*v56)->SystemResourcesList.Blink != v56 || *v58 != v56 )
          __fastfail(3u);
        *v58 = (PERESOURCE *)v57;
        v57->SystemResourcesList.Blink = (_LIST_ENTRY *)v58;
        v7[14] = (PERESOURCE)(v7 + 13);
        *v56 = (PERESOURCE)v56;
        v7[15] = (PERESOURCE)CLFS_LSN_INVALID_EXT.ullOffset;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v76);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v55 + 24) + 856LL), 0);
      v7 = v76;
    }
    if ( !v72 )
      goto LABEL_192;
    if ( v64 )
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
    v69 = 0LL;
    v9 = (const CLFS_LSN *)v68;
    *(_DWORD *)(v68 + 4) &= ~0x80000000;
    if ( v64 )
    {
      NtfsReleaseFcb(a1, v68);
      v64 = 0;
    }
    v7 = v76;
LABEL_193:
    if ( v69 )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v9[3]);
      v69 = 0LL;
      v7 = v76;
      v9 = (const CLFS_LSN *)v68;
    }
    if ( v65 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      --v9[3].offset.cidContainer;
      v65 = 0;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    }
    if ( v64 )
      v9->offset.cidContainer &= ~0x80000000;
  }
  while ( Status == -1073741432 || Status == -1073741608 );
  if ( Status >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = Status;
  v61 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  LOBYTE(v12) = Status >= 0;
  TxfCompleteRequest((_QWORD *)a1, v12, 0LL);
  *(_DWORD *)(a1 + 8) &= ~v61;
  return (unsigned int)Status;
}
