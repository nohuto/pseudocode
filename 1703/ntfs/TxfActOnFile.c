/*
 * XREFs of TxfActOnFile @ 0x1C014CEC4
 * Callers:
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C014CE10 (TxfActOnAllStreamsForTransaction.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C5F4 (NtfsCheckScbForLinkRemoval.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C0028368 (TxfCompleteRequest.c)
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C00283E4 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfActOnFileExceptionFilter @ 0x1C004C9FC (TxfActOnFileExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfScb @ 0x1C014DD90 (TxfDereferenceTxfScb.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 *     TxfFloatNonpagedScb @ 0x1C01F1FA0 (TxfFloatNonpagedScb.c)
 */

__int64 __fastcall TxfActOnFile(
        __int64 a1,
        PERESOURCE *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        CLFS_LSN *plsn1,
        __int64 a7)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  char v10; // r14
  __int64 v11; // rdx
  unsigned int jj; // ecx
  __int64 v13; // rcx
  unsigned int kk; // eax
  __int64 v15; // r14
  CLFS_LSN *v16; // r13
  CLFS_LSN *v17; // rax
  CLFS_LSN *v18; // r12
  __int64 v19; // r9
  BOOLEAN v20; // r12
  PERESOURCE *v21; // r13
  _QWORD *v22; // rax
  __int64 v23; // rcx
  PERESOURCE *v24; // r13
  __int64 v25; // rdx
  __int64 v26; // r14
  PSLIST_ENTRY Scb; // rax
  char v28; // r14
  char v29; // r12
  __int64 v30; // rcx
  __int64 v31; // rcx
  BOOLEAN v32; // r14
  __int64 v33; // rcx
  unsigned int i; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  PERESOURCE ii; // rcx
  unsigned int j; // ecx
  __int64 v39; // rcx
  unsigned int k; // eax
  unsigned int m; // ecx
  __int64 v42; // rcx
  unsigned int n; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  _SLIST_ENTRY *Next; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // r14
  int v51; // edx
  __int64 v52; // r8
  int v53; // ecx
  unsigned __int64 v54; // rax
  __int64 v55; // r9
  int v56; // r9d
  unsigned __int32 v57; // edx
  _QWORD *v58; // rbx
  __int64 v59; // rdx
  _QWORD *v60; // rcx
  unsigned __int32 v61; // edx
  ULONGLONG ullOffset; // rdx
  CLFS_LSN **v63; // rcx
  int v64; // ebx
  int Timeout; // [rsp+20h] [rbp-118h]
  char v67; // [rsp+71h] [rbp-C7h]
  char v68; // [rsp+72h] [rbp-C6h]
  char v69; // [rsp+73h] [rbp-C5h]
  char v70; // [rsp+74h] [rbp-C4h]
  char v71; // [rsp+76h] [rbp-C2h]
  NTSTATUS Status; // [rsp+78h] [rbp-C0h]
  __int64 v73; // [rsp+80h] [rbp-B8h]
  __int64 v74; // [rsp+98h] [rbp-A0h]
  __int64 v75; // [rsp+A0h] [rbp-98h]
  __int64 v76; // [rsp+A8h] [rbp-90h]
  _QWORD *v77; // [rsp+D0h] [rbp-68h]
  PSLIST_ENTRY v78; // [rsp+D8h] [rbp-60h]
  PERESOURCE Buffer[9]; // [rsp+F0h] [rbp-48h] BYREF
  PERESOURCE *v80; // [rsp+148h] [rbp+10h] BYREF
  unsigned int v81; // [rsp+150h] [rbp+18h]
  unsigned int v82; // [rsp+158h] [rbp+20h]

  v82 = a4;
  v81 = a3;
  v80 = a2;
  v8 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v68 = 0;
  Status = 0;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  do
  {
    if ( Status == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( (Status == -1073741432 || Status == -1073741608) && a1 )
      NtfsPreRequestProcessingExtend(a1, Status);
    v20 = 0;
    v70 = 0;
    Status = 0;
    v67 = 0;
    v69 = 1;
    v21 = v80;
    Buffer[0] = v80[1];
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
    v22 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 64) + 1408LL), Buffer);
    v77 = v22;
    if ( v22 )
    {
      v8 = v22[1];
      v73 = v8;
      if ( (v81 & 0x8000) == 0 )
      {
        if ( !v81 && !v82 && a5 == 4 )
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
        while ( !v67 )
        {
          v32 = 1;
          if ( v20 )
            NtfsPurgeFileRecordCache(a1);
          if ( *(_QWORD *)(v8 + 104) )
          {
            v32 = NtfsAcquirePagingResourceExclusive(v23, v8, v20);
            if ( v32 )
            {
              NtfsAcquirePagingResourceExclusive(v33, v8, 1u);
              for ( i = 0; i < 2; ++i )
              {
                v35 = *(_QWORD *)(a1 + 8LL * i + 40);
                if ( !v35 || v35 == v8 )
                {
                  *(_QWORD *)(a1 + 8LL * i + 40) = v8;
                  break;
                }
              }
              v36 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v36 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v36 + 104));
            }
          }
          if ( v32 && NtfsAcquireExclusiveFcb(a1, v8, 0LL, v20 != 0 ? 5 : 3) )
          {
            *(_DWORD *)(v8 + 4) |= 0x80000000;
            if ( v20 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
              v68 = 0;
              v8 = v73;
              v20 = v70;
            }
            v67 = 1;
          }
          else
          {
            for ( j = 0; j < 2; ++j )
            {
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v8 )
              {
                v39 = v8;
                if ( *(_WORD *)v8 != 1794 )
                  v39 = *(_QWORD *)(v8 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v39 + 104));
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
            v68 = 1;
            v20 = 1;
            v70 = 1;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
            v8 = v73;
          }
        }
      }
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        if ( v67 )
        {
          for ( m = 0; m < 2; ++m )
          {
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v8 )
            {
              v42 = v8;
              if ( *(_WORD *)v8 != 1794 )
                v42 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v42 + 104));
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
          NtfsReleaseFcb(a1, v8, v9);
        }
        v77 = 0LL;
      }
    }
    if ( v77 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
      v8 = v73;
      v74 = v73;
      if ( (*(_DWORD *)(v73 + 4) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v73, 0LL, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v73 + 88) + 4512LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v73);
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1, v44, v45);
        }
      }
      v24 = v80;
      ExAcquireResourceExclusiveLite(v80[17], 1u);
      v26 = (__int64)v24[4];
      v75 = v26;
      if ( v26 )
      {
        ++*(_DWORD *)(v26 + 28);
        while ( 1 )
        {
          if ( !v26 )
            goto LABEL_4;
          if ( *(_DWORD *)(v26 + 4) == 128 )
            break;
LABEL_70:
          v31 = v26;
          v26 = *(_QWORD *)(v26 + 72);
          v75 = v26;
          if ( v26 )
            ++*(_DWORD *)(v26 + 28);
          LOBYTE(v25) = 1;
          TxfDereferenceTxfScb(v31, v25);
          ExAcquireResourceExclusiveLite(v24[17], 1u);
        }
        Scb = NtfsCreateScb(a1, v8, 128, (const void **)(v26 + 8), 1, v26, 0LL);
        v78 = Scb;
        v76 = (__int64)Scb;
        if ( !Scb || LODWORD(Scb[15].Next) != 128 )
        {
          *(_DWORD *)(v26 + 24) &= 0xFFFFF3FF;
          goto LABEL_70;
        }
        v28 = 0;
        v71 = 0;
        v29 = 0;
        _InterlockedIncrement((volatile signed __int32 *)&Scb[12].Next + 1);
        v30 = v82;
        if ( (v82 & 1) != 0 && *((_WORD *)v80 + 72) )
          goto LABEL_146;
        if ( (v82 & 2) != 0 && (BYTE4(Scb->Next) & 0x20) != 0 )
        {
          Next = Scb[32].Next;
          if ( Next )
          {
            if ( (*(_DWORD *)(&Next[1].Next + 1) & 0x800) != 0 )
              goto LABEL_146;
          }
        }
        if ( (v82 & 8) != 0 )
        {
          if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 272) + 16LL), 0LL) )
            goto LABEL_146;
          v30 = v82;
        }
        if ( (v30 & 4) == 0 || MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 272) + 16LL), 0LL) )
        {
LABEL_54:
          v25 = v81;
          if ( (v81 & 1) != 0
            || (v81 & 0x20) != 0 && v28
            || (v81 & 4) != 0 && (*((_DWORD *)v80 + 1) & 0x2000) != 0
            || (v81 & 8) != 0
            && (*(_BYTE *)(v76 + 4) & 0x20) != 0
            && (v47 = *(_QWORD *)(v76 + 512)) != 0
            && (*(_DWORD *)(v47 + 24) & 0x800) != 0
            || (v81 & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v76 + 512) + 24LL) & 0x400) != 0 && v28
            || (v81 & 0x10) != 0
            && (*(_BYTE *)(v76 + 4) & 0x20) != 0
            && (v48 = *(_QWORD *)(v76 + 512)) != 0
            && (*(_DWORD *)(v48 + 24) & 0x800) != 0
            && !v28 )
          {
            v29 = 1;
          }
          if ( v29 )
            goto LABEL_162;
          if ( (v81 & 0x40) != 0 )
          {
            v49 = TxfCurrentWritableVersion(v75, 1, 0);
            v50 = v49;
            if ( v49 )
            {
              if ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v49 + 152)) || *(_QWORD *)(v50 + 288) )
                v29 = 1;
            }
          }
          if ( v29 )
          {
LABEL_162:
            *(_DWORD *)(v76 + 496) |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)(v76 + 512) + 24LL) |= 0x20000000u;
            ExReleaseResourceLite(v24[17]);
            v51 = NtfsFlushUserStream(a1, v76, 0LL, 0, 0);
            Status = v51;
            *(_DWORD *)(v76 + 496) &= ~0x40000000u;
            v52 = *(_QWORD *)(a1 + 104);
            v53 = *(_DWORD *)(v52 + 16);
            if ( v53 == -1072037841
              || v53 == -1072037845
              || v53 == -1073741202
              || v53 == -1073741432
              || v53 == -1073741435
              || v53 == -1073741496
              || (v54 = (unsigned int)(v53 + 1073741670), (unsigned int)v54 <= 0x3E)
              && (v55 = 0x4000004000000289LL, _bittest64(&v55, v54))
              || v53 == -1073741697
              || (unsigned int)(v53 + 1073741811) <= 0x15 && (v56 = 2098243, _bittest(&v56, v53 + 1073741811))
              || v53 == -2147483626 )
            {
              if ( (*(_DWORD *)(v52 + 396) & 0x20) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 3412329LL);
                *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = -30;
                *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x20u;
                v58 = *(_QWORD **)(a1 + 400);
                v59 = *v58;
                v60 = (_QWORD *)v58[1];
                if ( *(_QWORD **)(*v58 + 8LL) != v58 || (_QWORD *)*v60 != v58 )
                  __fastfail(3u);
                *v60 = v59;
                *(_QWORD *)(v59 + 8) = v60;
                _InterlockedDecrement((volatile signed __int32 *)(*(v58 - 3) + 48LL));
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(v58 - 3) + 64LL), 0xFFFFFFFF) == 1 )
                  TxfDeleteTxfRmcb((PVOID)*(v58 - 3));
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList, v58 - 7);
              }
              v61 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
              if ( NtfsStatusDebugFlags && v61 )
                NtfsStatusTraceAndDebugInternal(a1, v61, 3412360LL);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
            }
            if ( v51 < 0 )
            {
              ++*((_DWORD *)TxfData + 3);
              if ( v51 == -1073741740 )
              {
                v57 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
                if ( NtfsStatusDebugFlags )
                {
                  if ( v57 )
                    NtfsStatusTraceAndDebugInternal(0LL, v57, 3412447LL);
                }
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, Status, 3412450LL);
              ExRaiseStatus(Status);
            }
            ExAcquireResourceExclusiveLite(v24[17], 1u);
            *(_DWORD *)(*(_QWORD *)(v76 + 512) + 24LL) |= 0x40000000u;
            if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v76 + 272) + 16LL), 0LL) )
              *(_DWORD *)(*(_QWORD *)(v76 + 512) + 24LL) &= ~0x800u;
            *(_DWORD *)(*(_QWORD *)(v76 + 512) + 24LL) &= ~0x400u;
            ExReleaseResourceLite(v24[17]);
            NtfsWriteFileSizes(a1, v76, 0LL, 1, 1, 1);
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsPurgeFileRecordCache(a1);
            ExAcquireResourceExclusiveLite(v24[17], 1u);
          }
          else
          {
            v69 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
          if ( v71 )
          {
            TxfFloatNonpagedScb(v30, v76);
            *(_DWORD *)(*(_QWORD *)(v76 + 512) + 24LL) &= ~0x800u;
          }
          _InterlockedDecrement((volatile signed __int32 *)&v78[12].Next + 1);
          v8 = v73;
          v26 = v75;
          goto LABEL_70;
        }
LABEL_146:
        v28 = 1;
        v71 = 1;
        goto LABEL_54;
      }
LABEL_4:
      ExReleaseResourceLite(v24[17]);
      v10 = v69;
      if ( v69 )
      {
        v18 = plsn1;
        if ( plsn1 )
        {
          if ( ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v8 + 240)) )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v8, v9, v19, Timeout, 0, 0, 0LL, v18, 0LL, 0LL, 0LL, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      v11 = a5;
      if ( (a5 & 1) != 0 && v69 )
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) |= 0x80u;
      if ( (v11 & 2) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) |= 0x4000u;
      }
      else if ( (v11 & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v8 + 304) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
      v11 = a5;
      if ( (a5 & 1) != 0 )
        *((_DWORD *)v80 + 1) |= 0x80u;
      if ( (v11 & 2) != 0 )
      {
        *((_DWORD *)v80 + 1) |= 0x4000u;
      }
      else if ( (v11 & 4) != 0 )
      {
        *((_DWORD *)v80 + 1) &= ~0x4000u;
      }
      for ( ii = v80[4]; ii; ii = *(PERESOURCE *)&ii->NumberOfSharedWaiters )
        *(_DWORD *)&ii->ActiveCount &= 0xFFFFF3FF;
      v10 = 1;
    }
    if ( v10 )
    {
      v15 = a7;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a7 + 24) + 856LL), Executive, 0, 0, 0LL);
      v16 = (CLFS_LSN *)v80;
      ExAcquireResourceExclusiveLite(v80[17], 1u);
      v17 = v16 + 13;
      if ( (CLFS_LSN *)v17->ullOffset != v17 )
      {
        ullOffset = v17->ullOffset;
        v63 = (CLFS_LSN **)v16[14].ullOffset;
        if ( *(CLFS_LSN **)(v17->ullOffset + 8) != v17 || *v63 != v17 )
          __fastfail(3u);
        *v63 = (CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v63;
        v16[14].ullOffset = (ULONGLONG)&v16[13];
        v17->ullOffset = (ULONGLONG)v17;
        v16[15] = CLFS_LSN_INVALID_EXT;
      }
      TxfReleaseTxfFcbCheckDelete((PVOID *)&v80);
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v15 + 24) + 856LL), 0);
    }
    if ( !v77 )
      goto LABEL_32;
    if ( v67 )
    {
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)(a1 + 8LL * jj + 40) == v8 )
        {
          v13 = v8;
          if ( *(_WORD *)v8 != 1794 )
            v13 = *(_QWORD *)(v8 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v13 + 104));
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
    v74 = 0LL;
    v8 = v73;
    *(_DWORD *)(v73 + 4) &= ~0x80000000;
    if ( v67 )
    {
      NtfsReleaseFcb(a1, v73, v9);
      v67 = 0;
    }
LABEL_209:
    if ( v74 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
      v74 = 0LL;
      v8 = v73;
    }
    if ( v68 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      v68 = 0;
      v8 = v73;
    }
    if ( v67 )
      *(_DWORD *)(v8 + 4) &= ~0x80000000;
  }
  while ( Status == -1073741432 || Status == -1073741608 );
  if ( Status >= 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = Status;
  v64 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  LOBYTE(v11) = Status >= 0;
  TxfCompleteRequest((_QWORD *)a1, v11, 0LL);
  *(_DWORD *)(a1 + 8) &= ~v64;
  return (unsigned int)Status;
}
