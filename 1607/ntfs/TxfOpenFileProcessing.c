/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00C03D0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0046370 (TxfFlushStreamForOpenProcessing.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0046B7C (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C0046D58 (TxfLogFcbInfoRecord.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     TxfCreateTxfFcb @ 0x1C00BB9C0 (TxfCreateTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0113B20 (NtfsFreeFcbUsnRecord.c)
 *     TxfParkRequest @ 0x1C014684C (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfCreateTxfFo @ 0x1C01CA570 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C01CA95C (TxfCreateTxfVscb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfSavepointProcessing @ 0x1C01D1D20 (TxfSavepointProcessing.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01D2E0C (TxfSetUpNtfsPtrs.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01EA49C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfReferenceTransactionForCreate @ 0x1C01F2978 (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C01F3F5C (TxfTransAddTxfFcbToPendingList.c)
 */

__int64 __fastcall TxfOpenFileProcessing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v10; // r15
  int v12; // ecx
  bool v13; // dl
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r14
  void *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r13
  int v24; // ecx
  bool v25; // r12
  __int64 v26; // r14
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r12
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rbx
  _QWORD *NextChildScb; // rax
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r12
  _DWORD *v38; // rbx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // eax
  _QWORD *v44; // rbx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r13
  __int64 v48; // rax
  __int64 v49; // rbx
  __int64 v50; // r15
  __int64 v51; // r14
  int v52; // edx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rbx
  _QWORD *v56; // rax
  _QWORD *v57; // rax
  __int64 v58; // rcx
  __int64 v59; // r9
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 TxfFo; // rax
  _BYTE *v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  _QWORD *v66; // rbx
  PVOID *v67; // r12
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rcx
  _DWORD *v71; // rdx
  __int64 v72; // rax
  bool v74; // [rsp+50h] [rbp-C8h]
  NTSTATUS Status; // [rsp+54h] [rbp-C4h] BYREF
  __int64 v76; // [rsp+58h] [rbp-C0h]
  signed __int32 v77; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v78; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+70h] [rbp-A8h]
  __int64 v80; // [rsp+78h] [rbp-A0h]
  __int64 v81; // [rsp+80h] [rbp-98h]
  int v82; // [rsp+88h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-88h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-78h]
  int v85[2]; // [rsp+A8h] [rbp-70h]
  unsigned int v86; // [rsp+B0h] [rbp-68h]
  __int64 v87; // [rsp+B8h] [rbp-60h]
  __int64 v88; // [rsp+C0h] [rbp-58h]
  __int64 v89; // [rsp+C8h] [rbp-50h]
  __int64 v90; // [rsp+D0h] [rbp-48h]
  _QWORD *v91; // [rsp+D8h] [rbp-40h]
  unsigned __int8 v92; // [rsp+120h] [rbp+8h] BYREF
  __int64 v93; // [rsp+128h] [rbp+10h] BYREF
  __int64 v94; // [rsp+138h] [rbp+20h]

  v94 = a4;
  v93 = a2;
  v10 = a2;
  v92 = 0;
  v12 = *(_DWORD *)(a1 + 396);
  v13 = (v12 & 6) != 0 || (a5 & 0x10D0116) != 0;
  v74 = v13;
  v76 = 0LL;
  v14 = v10 + 280;
  v15 = *(_QWORD *)(v10 + 280);
  Status = 0;
  v77 = 0;
  v90 = 0LL;
  v78 = 0LL;
  *(_QWORD *)v85 = 0LL;
  v82 = *(_DWORD *)(a1 + 20);
  v16 = a8;
  if ( a8 )
    v17 = *(_QWORD *)(a8 + 176);
  else
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  v84 = v17;
  v18 = *(_DWORD *)(v15 + 136);
  if ( (v18 & 0x4000) != 0 && (v12 & 0x100000) == 0 && ((v18 & 0x80000) == 0 || (*(_DWORD *)(v10 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v15 + 24) + 1280LL, 0LL);
  if ( v16 )
  {
    v19 = *(_QWORD *)(a1 + 360);
    if ( !v19 || v13 && !*(_QWORD *)(v19 + 240) )
    {
      v20 = *(_QWORD *)v14;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v14 + 132LL), 4, 4) == 2
        || (v21 = *(void **)(v16 + 184)) == 0LL )
      {
        v10 = v93;
      }
      else
      {
        v10 = v93;
        v22 = *(_QWORD *)(v93 + 88);
        if ( (*(_DWORD *)(v22 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v22 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 2624180LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v93 + 8, v93, 2624180LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 2624184LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v93 + 8, v93, 2624184LL);
        }
        ObDereferenceObjectDeferDelete(v21);
        *(_QWORD *)(v16 + 184) = 0LL;
      }
      if ( *(_QWORD *)(v16 + 184) )
        TxfReferenceTransactionForCreate(a1, v20, v74, v16);
    }
  }
  v23 = *(_QWORD *)(a1 + 360);
  v80 = v23;
  v79 = v23;
  if ( !v23 )
    goto LABEL_215;
  v24 = *(_DWORD *)(v10 + 8);
  if ( v24 == 5 || *(_DWORD *)(*(_QWORD *)v14 + 88LL) == v24 )
  {
    v25 = v74;
    if ( v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6320LL) && v74 && !a6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003F, 2624386LL);
      Status = -1072103361;
      v26 = v76;
      goto LABEL_274;
    }
  }
  else
  {
    v25 = v74;
  }
  if ( a3 )
  {
    if ( !*(_QWORD *)(a3 + 512) )
      TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
  }
  else if ( !*(_QWORD *)(v10 + 296) )
  {
    *(_QWORD *)(v10 + 296) = TxfCreateTxfFcb(
                               *(_QWORD *)(v10 + 88),
                               (volatile signed __int32 *)v15,
                               (_QWORD *)(v10 + 8),
                               *(_WORD *)(v10 + 4) & 0x400,
                               0,
                               0);
  }
  v26 = *(_QWORD *)(v10 + 296);
  v76 = v26;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v26 + 136), 1u);
  v92 = 1;
  if ( a6 && v23 != *(_QWORD *)(v26 + 24) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
    v92 = 0;
    goto LABEL_215;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
  v92 = 0;
  Status = NtfsUpgradeFileSecurity(a1, v10);
  if ( Status )
    goto LABEL_274;
  if ( v82 != *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  v26 = *(_QWORD *)(v10 + 296);
  v76 = v26;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v26 + 136), 1u);
  v92 = 1;
  if ( (v25 || (v27 = *(_QWORD *)(v26 + 24)) != 0 && v27 == v23) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
    v92 = 0;
    v28 = a8;
    v29 = v94;
    TxfPrepareFileForTxfLogging(a1, a8, 1, 0, v82 != 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
    v92 = 0;
    v28 = a8;
    v29 = v94;
  }
  if ( v28
    && v74
    && a9
    && (*(_DWORD *)(v84 + 16) & 0x1000) != 0
    && v29
    && a3
    && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
  {
    Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 2624586LL);
      ExRaiseStatus(Status);
    }
    *(_DWORD *)(v28 + 192) |= 1u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 136), 1u);
  v92 = 1;
  if ( v74 )
  {
    if ( *(_DWORD *)(v10 + 252) )
    {
      if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 88) + 32LL) + 168LL) )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(v26 + 40) + 96LL);
        if ( !v30 || v10 != *(_QWORD *)(v30 + 168) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2624625LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624625LL);
        }
      }
    }
    v31 = *(_DWORD *)(v26 + 4);
    if ( (v31 & 1) != 0 )
    {
      if ( (a5 & 6) != 0 )
        *(_DWORD *)(v26 + 4) = v31 | 0x4000000;
      if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v23 + 16), 4u);
        v10 = v93;
        v26 = v76;
        v23 = v79;
        v80 = v79;
      }
    }
    else
    {
      if ( !*(_BYTE *)v84 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0) )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(v84 + 8) + 8LL);
        if ( (*(_DWORD *)(v32 + 24) & 0x2000000) != 0 )
        {
          *(_DWORD *)(v32 + 20) &= ~0x20u;
          a5 &= ~0x20u;
        }
        if ( (a5 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 2624657LL);
          Status = -1072103356;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 2624657LL);
          ExRaiseStatus(-1072103356);
        }
      }
      v33 = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v10, v33, 0);
        v33 = (__int64)NextChildScb;
        v91 = NextChildScb;
        if ( !NextChildScb )
          break;
        v35 = *((_DWORD *)NextChildScb + 60);
        if ( (v35 == 128 && *(_WORD *)v33 == 1797
           || v35 == 160
           && *(_WORD *)(v33 + 248) == 8
           && **(_QWORD **)(v33 + 256) == *(_QWORD *)L"$I30"
           && (unsigned __int16)(*(_WORD *)v33 - 1795) <= 1u)
          && FsRtlCurrentOplock((POPLOCK)(v33 + 88)) )
        {
          v36 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
          v87 = v36;
          *(_DWORD *)(v36 + 16) |= 0x80000u;
          *(_QWORD *)(v36 + 40) = *(_QWORD *)(v10 + 8);
          *(_BYTE *)(v36 + 48) = 0;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2624692LL);
          ExRaiseStatus(-1073741608);
        }
      }
      v37 = TxfSearchAddTxfFcbCleanupList(a1, v26, 1, 0, 0);
      v87 = v37;
      *(_DWORD *)(v37 + 16) |= 0x800u;
      v38 = (_DWORD *)(v26 + 4);
      *(_DWORD *)(v26 + 4) |= 1u;
      v23 = v80;
      *(_QWORD *)(v26 + 24) = v80;
      if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v23 + 16), 4u);
        v10 = v93;
        v26 = v76;
        v23 = v79;
        v80 = v79;
      }
      if ( (a5 & 6) != 0 )
        *v38 |= 0x4000000u;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6248LL));
      ++*(_WORD *)(v26 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6248LL));
      TxfTransAddTxfFcbToPendingList(v23, v26);
      if ( *(_QWORD *)(v10 + 264) )
        NtfsFreeFcbUsnRecord(a1, &v93);
      *v38 &= ~0x10000u;
      if ( (*(_DWORD *)(a1 + 396) & 2) == 0 )
      {
        *(_DWORD *)(v37 + 16) &= ~0x800u;
        *(_DWORD *)(*(_QWORD *)(v10 + 296) + 148LL) |= 0x400000u;
        if ( a7 )
        {
          v39 = v94;
          if ( v94 )
          {
            v40 = *(_QWORD *)(v94 + 24);
            if ( v40 )
            {
              v41 = *(_QWORD *)(v94 + 208);
              if ( (*(_BYTE *)(v41 + 65) & 3) != 2 )
              {
                *(_DWORD *)&DestinationString.Length = 0;
                DestinationString.Buffer = 0LL;
                v42 = *(unsigned __int16 *)(v40 + 632);
                v43 = v42 + 2 * *(unsigned __int8 *)(v41 + 64);
                v86 = v43;
                if ( v42 > 2 )
                {
                  v43 += 2;
                  v86 = v43;
                }
                if ( v43 > 0xFFFE )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 2624826LL);
                  NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2624826LL);
                }
                DestinationString.MaximumLength = v43;
                DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v43, 0x30667854u);
                if ( DestinationString.Buffer )
                {
                  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v39 + 24) + 632LL));
                  if ( *(_WORD *)(*(_QWORD *)(v39 + 24) + 632LL) > 2u )
                    RtlAppendUnicodeToString(&DestinationString, L"\\");
                  memmove(
                    (char *)DestinationString.Buffer + DestinationString.Length,
                    (const void *)(*(_QWORD *)(v39 + 208) + 66LL),
                    2LL * *(unsigned __int8 *)(*(_QWORD *)(v39 + 208) + 64LL));
                  DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v39 + 208) + 64LL);
                  ExFreePoolWithTag(DestinationString.Buffer, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(v26 + 4) & 1) != 0 && *(_QWORD *)(v26 + 24) == v23 && (*(_DWORD *)(a1 + 396) & 2) == 0 )
  {
    Status = TxfSavepointProcessing(a1, v23, v10, 0, 0LL, 0LL, 1, 1, 1);
    if ( Status )
      goto LABEL_274;
    if ( (*(_DWORD *)(v26 + 4) & 0x8000) == 0 )
      TxfLogFcbInfoRecord(a1, v23, v10, 1, 0, 0LL);
  }
  if ( (*(_DWORD *)(v26 + 4) & 8) == 0 )
  {
    v44 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
    memset(v44, 0, 0x50uLL);
    *((_OWORD *)v44 + 1) = *(_OWORD *)(v10 + 112);
    *((_OWORD *)v44 + 2) = *(_OWORD *)(v10 + 128);
    *((_OWORD *)v44 + 3) = *(_OWORD *)(v10 + 144);
    v44[8] = *(_QWORD *)(v10 + 160);
    *((_DWORD *)v44 + 18) = *(_DWORD *)(v10 + 248);
    v45 = (_QWORD *)(v26 + 88);
    v46 = *(_QWORD *)(v26 + 88);
    if ( *(_QWORD *)(v46 + 8) != v26 + 88 )
      __fastfail(3u);
    *v44 = v46;
    v44[1] = v45;
    *(_QWORD *)(v46 + 8) = v44;
    *v45 = v44;
    *(_DWORD *)(v26 + 4) |= 8u;
    *((_WORD *)v44 + 39) |= 1u;
  }
  if ( !a3 )
    goto LABEL_175;
  v47 = *(_QWORD *)(a3 + 512);
  v81 = v47;
  v48 = TxfCurrentWritableVersion(v47, 1, 1);
  v49 = v48;
  v88 = v48;
  if ( v48 )
  {
    v77 = *(_DWORD *)(v48 + 8);
    *(_QWORD *)v85 = v48;
  }
  if ( (*(_DWORD *)(a1 + 396) & 4) == 0
    && *(_DWORD *)(a3 + 240) == 128
    && (*(_DWORD *)(v47 + 24) & 1) == 0
    && (v77 & 0x8000) == 0 )
  {
    TxfFlushStreamForOpenProcessing(a1, a3, &v77, &v92, &v78);
    *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
  }
  if ( !v49 )
  {
    TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
    v49 = TxfCurrentWritableVersion(v47, 1, 1);
    v88 = v49;
    *(_QWORD *)v85 = v49;
  }
  *(_DWORD *)(v49 + 8) |= v77;
  if ( (*(_DWORD *)(v26 + 4) & 1) == 0 || *(_QWORD *)(v26 + 24) != v80 )
    goto LABEL_175;
  if ( (*(_DWORD *)(v49 + 8) & 2) != 0 )
  {
    Status = TxfSavepointProcessing(a1, v80, v10, a3, v94, 0LL, v92, 1, 1);
    if ( Status )
      goto LABEL_274;
    if ( *(_DWORD *)(a1 + 20) != v82 )
      NtfsCheckpointCurrentTransaction(a1);
LABEL_175:
    v23 = v80;
    goto LABEL_176;
  }
  v87 = TxfSearchAddTxfFcbCleanupList(a1, v26, 1, 0, 0);
  _InterlockedIncrement((volatile signed __int32 *)(v49 + 4));
  _InterlockedOr((volatile signed __int32 *)(v49 + 8), 2u);
  v50 = v87;
  *(_QWORD *)(v87 + 24) = v88;
  *(_DWORD *)(v50 + 16) |= 0x400u;
  v51 = v81;
  *(_DWORD *)(v81 + 24) |= 0x20u;
  if ( (*(_DWORD *)(a1 + 396) & 4) == 0 && *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(v51 + 24) & 1) == 0 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL)) )
    {
      *(_DWORD *)(a1 + 396) |= 0x10000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2625183LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625183LL);
    }
    v52 = v79;
    if ( *(_QWORD *)(v79 + 320) != v79 + 320 )
    {
      _InterlockedOr((volatile signed __int32 *)(v49 + 8), 0x100u);
      v52 = v79;
    }
    if ( (*(_DWORD *)(v51 + 24) & 8) == 0 )
      TxfLogCurrentAttrSizesUndo(a1, v52, a3, 1);
    ExReleaseResourceLite(*(PERESOURCE *)(v76 + 136));
    v92 = 0;
    LOBYTE(v53) = 1;
    NtfsDeleteInternalAttributeStream(v54, a3, v53);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v76 + 136), 1u);
    v92 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
    v78 = a3;
    v55 = v81;
    if ( !*(_QWORD *)(v81 + 112)
      && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > *(_DWORD *)(v81 + 32)
       || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
      && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
    {
      v56 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
      *(_QWORD *)(v55 + 112) = v56;
      *v56 = *(_QWORD *)(a3 + 272);
      *(_QWORD *)(*(_QWORD *)(v55 + 112) + 8LL) = a3;
      v57 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
      *(_QWORD *)(a3 + 272) = v57;
      *v57 = 0LL;
      v57[1] = 0LL;
      v57[2] = 0LL;
      v57[3] = 0LL;
      v57[4] = 0LL;
      v57[5] = 0LL;
      v57[6] = 0LL;
      v57[7] = 0LL;
      v57[8] = 0LL;
      **(_WORD **)(a3 + 272) = 1799;
      *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
      *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
      *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
    }
    NtfsCheckpointCurrentTransaction(a1);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
    v78 = 0LL;
    *(_DWORD *)(v50 + 16) &= ~0x400u;
  }
  v10 = v93;
  v26 = v76;
  v23 = v79;
LABEL_176:
  if ( a9 )
  {
    if ( !v92 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 136), 1u);
      v92 = 1;
    }
    if ( v74 )
    {
      v58 = a8;
      if ( *(_WORD *)(a8 + 86) <= 0xFFFDu )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190025, 2625411LL);
        NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625411LL);
      }
      *(_WORD *)(a8 + 86) = -1;
    }
    else
    {
      v58 = a8;
      if ( *(_WORD *)(a8 + 86) == 0xFFFE )
      {
        if ( v23 == *(_QWORD *)(v26 + 24) )
          *(_WORD *)(a8 + 86) = -1;
        else
          *(_WORD *)(a8 + 86) = 0;
      }
    }
    v59 = *(_QWORD *)(a3 + 512);
    v81 = v59;
    v60 = *(_QWORD *)(v59 + 56);
    v89 = v60;
    v61 = *(unsigned __int16 *)(v58 + 86);
    if ( (_WORD)v61 != 0xFFFF )
    {
      while ( 1 )
      {
        if ( !v60 )
          goto LABEL_205;
        if ( *(_WORD *)(v60 + 304) <= (unsigned __int16)v61 || (*(_DWORD *)(v60 + 8) & 1) != 0 )
          break;
        v60 = *(_QWORD *)(v60 + 32);
        v89 = v60;
      }
      if ( *(_WORD *)(v60 + 304) != (_WORD)v61 )
      {
LABEL_205:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 2625473LL);
        NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625473LL);
      }
      if ( !(_WORD)v61 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v60 + 16) + 24LL) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 2625483LL);
          NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625483LL);
        }
LABEL_212:
        TxfFo = TxfCreateTxfFo(a1, v61, v60, v74);
        *a9 = TxfFo;
        ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
        v92 = 0;
        if ( v74 && a7 )
          *(_DWORD *)(a7 + 80) &= ~0x10u;
        goto LABEL_215;
      }
      if ( (*(_DWORD *)(v60 + 8) & 0x2000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190023, 2625492LL);
        NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625492LL);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(v59 + 64) + 24LL) != *(_QWORD *)(a1 + 360) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 2625503LL);
      NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625503LL);
    }
    goto LABEL_212;
  }
LABEL_215:
  v26 = *(_QWORD *)(v10 + 296);
  v76 = v26;
  if ( !v92 && v26 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 136), 1u);
    v92 = 1;
  }
  v63 = (_BYTE *)v84;
  if ( !*(_BYTE *)v84 )
  {
    if ( v26
      && (*(_DWORD *)(v26 + 4) & 0x4200000) != 0
      && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0)
      && (v23 == *(_QWORD *)(v26 + 24) || !v23) )
    {
      v64 = *(_QWORD *)(*(_QWORD *)(v84 + 8) + 8LL);
      if ( (*(_DWORD *)(v64 + 24) & 0x2000000) != 0 )
      {
        *(_DWORD *)(v64 + 20) &= ~0x20u;
        a5 &= ~0x20u;
      }
      if ( (a5 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 2625596LL);
        Status = -1072103356;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 2625596LL);
        ExRaiseStatus(-1072103356);
      }
    }
    if ( !*v63 )
    {
      if ( a3 )
      {
        v65 = *(_QWORD *)(a3 + 512);
        if ( v65 )
        {
          if ( (*(_DWORD *)(v65 + 24) & 0x1000) != 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
            {
              *(_DWORD *)(a1 + 4) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2625613LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625613LL);
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 136LL));
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 136LL), 1u);
            }
            v92 = 0;
            TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
          }
        }
      }
    }
  }
  if ( !v23 )
  {
    if ( a3 )
    {
      v66 = *(_QWORD **)(a3 + 512);
      if ( v66 )
      {
        if ( v74 && !a6 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          v81 = *(_QWORD *)(a3 + 512);
          v67 = (PVOID *)(v66 + 14);
          if ( v66[14] )
          {
            if ( v92 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v66[8] + 136LL));
              v92 = 0;
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
            {
              *(_DWORD *)(a1 + 396) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2625666LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625666LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
              v78 = a3;
              Status = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
              NtfsNormalizeAndCleanupTransaction(a1, &Status);
              if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
                NtfsWriteFileSizes(a1, 1, 1);
              NtfsPurgeCacheSection(v70, a3, 0LL, 0, 0);
              _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
              v78 = 0LL;
              v26 = v76;
              v66 = (_QWORD *)v81;
            }
            LOBYTE(v69) = 1;
            NtfsDeleteInternalAttributeStream(v68, a3, v69);
          }
          if ( !v92 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v66[8] + 136LL), 1u);
            v92 = 1;
          }
          if ( *v67 )
          {
            v71 = *(_DWORD **)(a3 + 272);
            if ( !v71[16] )
            {
              if ( (v71[17] & 1) != 0 )
                *(_WORD *)v71 = 0;
              else
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v71);
            }
            *(_QWORD *)(a3 + 272) = *(_QWORD *)*v67;
            ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v67);
            *v67 = 0LL;
          }
          v72 = v66[7];
          if ( v72 )
          {
            _InterlockedOr((volatile signed __int32 *)(v72 + 8), 1u);
            v26 = v76;
            v66 = (_QWORD *)v81;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v66[8] + 136LL));
          v92 = 0;
        }
      }
    }
  }
LABEL_274:
  if ( v78 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v78 + 196));
    v26 = v76;
  }
  if ( *(_QWORD *)v85 )
  {
    TxfDereferenceTxfVscb(v85[0]);
  }
  else if ( v92 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
  }
  return (unsigned int)Status;
}
