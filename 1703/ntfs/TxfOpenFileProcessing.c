/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00F78D0
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00287A8 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C0028978 (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00298AC (TxfFlushStreamForOpenProcessing.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0114EE8 (NtfsFreeFcbUsnRecord.c)
 *     TxfParkRequest @ 0x1C013D260 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSavepointProcessing @ 0x1C0155468 (TxfSavepointProcessing.c)
 *     TxfCreateTxfFo @ 0x1C0158B40 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0159DF4 (TxfCreateTxfVscb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C015A640 (TxfSetUpNtfsPtrs.c)
 *     TxfReferenceTransactionForCreate @ 0x1C015A98C (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C015B234 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01FAD2C (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
  __int64 v9; // rbx
  __int64 v10; // r15
  int v12; // edx
  __int64 v13; // r10
  _DWORD *v14; // r11
  __int64 v15; // rsi
  __int64 v16; // r12
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // r14
  __int64 v21; // rdi
  __int64 v22; // rax
  _QWORD *v23; // rsi
  void *v24; // rcx
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // r8
  unsigned __int16 v31; // r10
  __int64 TxfFo; // rax
  _DWORD *v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  char v37; // al
  PVOID *v38; // rdx
  PVOID *NextChildScb; // rax
  __int16 v40; // r10
  __int16 v41; // r11
  _DWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  USHORT v46; // cx
  __int64 v47; // rdi
  __int64 v48; // r15
  _DWORD *v49; // r14
  __int64 v50; // rdx
  __int64 v51; // rcx
  _DWORD *v52; // rdi
  __int64 v53; // rcx
  char v54; // al
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  _QWORD *v60; // rax
  PVOID v61; // rax
  PVOID *v62; // r14
  __int64 v63; // rcx
  __int64 v64; // rcx
  _DWORD *v65; // rdx
  __int64 v66; // rax
  unsigned __int8 v68; // [rsp+50h] [rbp-B8h]
  NTSTATUS Status; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v70; // [rsp+58h] [rbp-B0h]
  _DWORD *v71; // [rsp+60h] [rbp-A8h]
  signed __int32 v72; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v73; // [rsp+70h] [rbp-98h]
  int v74; // [rsp+7Ch] [rbp-8Ch]
  __int64 v75; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v76; // [rsp+88h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-68h]
  __int64 v79; // [rsp+A8h] [rbp-60h]
  __int64 v80; // [rsp+B0h] [rbp-58h]
  __int64 v81; // [rsp+B8h] [rbp-50h]
  __int64 v82; // [rsp+C0h] [rbp-48h]
  PVOID *v83; // [rsp+C8h] [rbp-40h]
  unsigned __int8 v84; // [rsp+110h] [rbp+8h] BYREF
  __int64 v85; // [rsp+118h] [rbp+10h] BYREF
  __int64 v86; // [rsp+128h] [rbp+20h]

  v86 = a4;
  v85 = a2;
  v9 = a3;
  v10 = a2;
  v84 = 0;
  v12 = *(_DWORD *)(a1 + 396);
  LOBYTE(a3) = (a5 & 0x10D0116) != 0 || (v12 & 6) != 0;
  v68 = a3;
  v70 = 0LL;
  v13 = v10 + 288;
  v73 = v10 + 288;
  v14 = *(_DWORD **)(v10 + 288);
  v71 = v14;
  Status = 0;
  v72 = 0;
  v82 = 0LL;
  v75 = 0LL;
  v78 = 0LL;
  v74 = *(_DWORD *)(a1 + 20);
  v15 = a8;
  if ( a8 )
    v16 = *(_QWORD *)(a8 + 192);
  else
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  v17 = v14[34];
  if ( (v17 & 0x4000) != 0 && (v12 & 0x100000) == 0 )
  {
    if ( (v17 & 0x80000) != 0 )
      goto LABEL_177;
    do
    {
      TxfParkRequest(a1, *((_QWORD *)v14 + 3) + 1280LL, 0LL);
LABEL_177:
      ;
    }
    while ( (*(_DWORD *)(v10 + 4) & 0x40000) != 0 );
  }
  if ( v15 )
  {
    v18 = *(_QWORD *)(a1 + 360);
    if ( !v18 || (_BYTE)a3 && !*(_QWORD *)(v18 + 240) )
    {
      v19 = *(_QWORD *)v13;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v13 + 132LL), 4, 4) == 2
        || (v24 = *(void **)(v15 + 200)) == 0LL )
      {
        v10 = v85;
      }
      else
      {
        v10 = v85;
        v57 = *(_QWORD *)(v85 + 88);
        if ( (*(_DWORD *)(v57 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v57 + 24) & 0x100000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 2624180LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v85 + 8, v85, 2624180LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 2624184LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v85 + 8, v85, 2624184LL);
        }
        ObDereferenceObjectDeferDelete(v24);
        *(_QWORD *)(v15 + 200) = 0LL;
        a3 = v68;
        v13 = v73;
        v14 = v71;
      }
      if ( *(_QWORD *)(v15 + 200) )
      {
        TxfReferenceTransactionForCreate(a1, v19, a3, v15);
        LOBYTE(a3) = v68;
        v13 = v73;
        v14 = v71;
      }
    }
  }
  v20 = *(_QWORD *)(a1 + 360);
  a8 = v20;
  if ( !v20 )
    goto LABEL_11;
  v25 = *(_DWORD *)(v10 + 8);
  if ( v25 != 5 && *(_DWORD *)(*(_QWORD *)v13 + 88LL) != v25
    || v14 == *(_DWORD **)(*((_QWORD *)v14 + 2) + 6368LL)
    || !(_BYTE)a3
    || a6 )
  {
    if ( v9 )
    {
      if ( !*(_QWORD *)(v9 + 512) )
        TxfSetUpNtfsPtrs(v9, 0LL, 0LL);
    }
    else if ( !*(_QWORD *)(v10 + 304) )
    {
      *(_QWORD *)(v10 + 304) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v10 + 88),
                                 v14,
                                 (_QWORD *)(v10 + 8),
                                 *(_WORD *)(v10 + 4) & 0x400,
                                 0,
                                 0);
    }
    v21 = *(_QWORD *)(v10 + 304);
    v70 = v21;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
    v84 = 1;
    if ( a6 && v20 != *(_QWORD *)(v21 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v84 = 0;
LABEL_11:
      v21 = *(_QWORD *)(v10 + 304);
      v70 = v21;
      if ( !v84 && v21 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 1u);
        v84 = 1;
      }
      if ( !*(_BYTE *)v16 )
      {
        if ( v21
          && (*(_DWORD *)(v21 + 4) & 0x4200000) != 0
          && (v9 && *(_DWORD *)(v9 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0)
          && (v20 == *(_QWORD *)(v21 + 24) || !v20) )
        {
          v53 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
          if ( (*(_DWORD *)(v53 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v53 + 20) &= ~0x20u;
            v54 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v54 = a5;
          }
          if ( (v54 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 2625591LL);
            Status = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 2625591LL);
            ExRaiseStatus(-1072103356);
          }
        }
        if ( !*(_BYTE *)v16 )
        {
          if ( v9 )
          {
            v22 = *(_QWORD *)(v9 + 512);
            if ( v22 )
            {
              if ( (*(_DWORD *)(v22 + 24) & 0x1000) != 0 )
              {
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
                {
                  *(_DWORD *)(a1 + 4) |= 0x10000u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2625608LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625608LL);
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 512) + 64LL) + 136LL)) )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL) + 136LL));
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL) + 136LL),
                    1u);
                }
                v84 = 0;
                TxfPublishCommittedChangesToDefaultReaderSection(a1, v9);
              }
            }
          }
        }
      }
      if ( !v20 )
      {
        if ( v9 )
        {
          v23 = *(_QWORD **)(v9 + 512);
          if ( v23 )
          {
            if ( v68 && !a6 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
            {
              v76 = *(_DWORD **)(v9 + 512);
              v62 = (PVOID *)(v23 + 14);
              if ( v23[14] )
              {
                if ( v84 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v23[8] + 136LL));
                  v84 = 0;
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
                {
                  *(_DWORD *)(a1 + 396) |= 0x10000u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2625661LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625661LL);
                }
                if ( *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v9 + 196));
                  v75 = v9;
                  Status = NtfsFlushUserStream(a1, v9, 0LL, 0, 0);
                  NtfsNormalizeAndCleanupTransaction(a1, &Status);
                  if ( (*(_DWORD *)(v9 + 184) & 0x200) != 0 )
                    NtfsWriteFileSizes(a1, v9, 0LL, 1, 1, 1);
                  NtfsPurgeCacheSection(v64, v9, 0LL, 0, 0);
                  _InterlockedDecrement((volatile signed __int32 *)(v9 + 196));
                  v75 = 0LL;
                  v21 = v70;
                  v23 = v76;
                }
                NtfsDeleteInternalAttributeStream(v63, v9, 1, 0);
              }
              if ( !v84 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23[8] + 136LL), 1u);
                v84 = 1;
              }
              if ( *v62 )
              {
                v65 = *(_DWORD **)(v9 + 272);
                if ( !v65[16] )
                {
                  if ( (v65[17] & 1) != 0 )
                    *(_WORD *)v65 = 0;
                  else
                    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v65);
                }
                *(_QWORD *)(v9 + 272) = *(_QWORD *)*v62;
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v62);
                *v62 = 0LL;
              }
              v66 = v23[7];
              if ( v66 )
              {
                _InterlockedOr((volatile signed __int32 *)(v66 + 8), 1u);
                v21 = v70;
                v23 = v76;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v23[8] + 136LL));
              v84 = 0;
            }
          }
        }
      }
      goto LABEL_279;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
    v84 = 0;
    Status = NtfsUpgradeFileSecurity(a1, v10);
    if ( Status )
      goto LABEL_279;
    if ( v74 != *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    v21 = *(_QWORD *)(v10 + 304);
    v70 = v21;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
    v84 = 1;
    if ( (v68 || (v55 = *(_QWORD *)(v21 + 24)) != 0 && v55 == v20) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v84 = 0;
      TxfPrepareFileForTxfLogging(a1, v15, 1, 0, v74 != 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v84 = 0;
    }
    if ( v15
      && v68
      && a9
      && (*(_DWORD *)(v16 + 16) & 0x1000) != 0
      && v86
      && v9
      && (!*(_WORD *)(v9 + 248) || *(_DWORD *)(v9 + 240) != 128) )
    {
      Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
      if ( Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, Status, 2624586LL);
        ExRaiseStatus(Status);
      }
      *(_DWORD *)(v15 + 208) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 1u);
    v84 = 1;
    if ( v68 )
    {
      if ( *(_DWORD *)(v10 + 260) )
      {
        if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 88) + 32LL) + 168LL) )
        {
          v58 = *(_QWORD *)(*(_QWORD *)(v21 + 40) + 96LL);
          if ( !v58 || v10 != *(_QWORD *)(v58 + 168) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2624625LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624625LL);
          }
        }
      }
      v26 = *(_DWORD *)(v21 + 4);
      if ( (v26 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 )
          *(_DWORD *)(v21 + 4) = v26 | 0x4000000;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v20 + 16), 4u);
          v10 = v85;
          v21 = v70;
          v20 = a8;
        }
      }
      else
      {
        if ( !*(_BYTE *)v16 && (v9 && *(_DWORD *)(v9 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0) )
        {
          v36 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
          if ( (*(_DWORD *)(v36 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v36 + 20) &= ~0x20u;
            v37 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v37 = a5;
          }
          if ( (v37 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 2624657LL);
            Status = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 2624657LL);
            ExRaiseStatus(-1072103356);
          }
        }
        v38 = 0LL;
        while ( 1 )
        {
          NextChildScb = (PVOID *)NtfsGetNextChildScb(v10, (__int64)v38, 0);
          v38 = NextChildScb;
          v71 = NextChildScb;
          v83 = NextChildScb;
          if ( !NextChildScb )
            break;
          v56 = *((_DWORD *)NextChildScb + 60);
          if ( v56 == 128 && *(_WORD *)v38 == v40
            || v56 == 160
            && *((_WORD *)v38 + 124) == 8
            && *(_QWORD *)v38[32] == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v38 - v41) <= 1u )
          {
            if ( FsRtlCurrentOplock(v38 + 11) )
            {
              v59 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
              v79 = v59;
              *(_DWORD *)(v59 + 16) |= 0x80000u;
              *(_QWORD *)(v59 + 40) = *(_QWORD *)(v10 + 8);
              *(_BYTE *)(v59 + 48) = 0;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2624692LL);
              ExRaiseStatus(-1073741608);
            }
            v38 = (PVOID *)v71;
          }
        }
        v73 = TxfSearchAddTxfFcbCleanupList(a1, v21, 1, 0, 0);
        v79 = v73;
        *(_DWORD *)(v73 + 16) |= 0x800u;
        v42 = (_DWORD *)(v21 + 4);
        v71 = (_DWORD *)(v21 + 4);
        *(_DWORD *)(v21 + 4) |= 1u;
        *(_QWORD *)(v21 + 24) = v20;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v20 + 16), 4u);
          v10 = v85;
          v21 = v70;
          v20 = a8;
        }
        if ( (a5 & 6) != 0 )
          *v42 |= 0x4000000u;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21 + 40) + 16LL) + 6296LL));
        ++*(_WORD *)(v21 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21 + 40) + 16LL) + 6296LL));
        TxfTransAddTxfFcbToPendingList(v20, v21);
        if ( *(_QWORD *)(v10 + 272) )
          NtfsFreeFcbUsnRecord(a1, &v85);
        *v71 &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 396) & 2) == 0 )
        {
          *(_DWORD *)(v73 + 16) &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v10 + 304) + 148LL) |= 0x400000u;
          if ( a7 )
          {
            if ( v86 )
            {
              v43 = *(_QWORD *)(v86 + 24);
              if ( v43 )
              {
                v44 = *(_QWORD *)(v86 + 208);
                if ( (*(_BYTE *)(v44 + 65) & 3) != 2 )
                {
                  *(_DWORD *)&DestinationString.Length = 0;
                  DestinationString.Buffer = 0LL;
                  v45 = *(_WORD *)(v43 + 632);
                  v46 = v45 + 2 * *(unsigned __int8 *)(v44 + 64);
                  if ( v45 > 2u )
                    v46 += 2;
                  DestinationString.MaximumLength = v46;
                  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v46, 0x30667854u);
                  if ( DestinationString.Buffer )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v86 + 24) + 632LL));
                    if ( *(_WORD *)(*(_QWORD *)(v86 + 24) + 632LL) > 2u )
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (const void *)(*(_QWORD *)(v86 + 208) + 66LL),
                      2LL * *(unsigned __int8 *)(*(_QWORD *)(v86 + 208) + 64LL));
                    DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v86 + 208) + 64LL);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v21 + 4) & 1) != 0 && *(_QWORD *)(v21 + 24) == v20 && (*(_DWORD *)(a1 + 396) & 2) == 0 )
    {
      Status = TxfSavepointProcessing(a1, v20, v10, 0, 0LL, 0LL, 1, 1, 1);
      if ( Status )
        goto LABEL_279;
      if ( (*(_DWORD *)(v21 + 4) & 0x8000) == 0 )
        TxfLogFcbInfoRecord(a1, v20, v10, 1, 0);
    }
    if ( (*(_DWORD *)(v21 + 4) & 8) == 0 )
    {
      v71 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
      memset(v71, 0, 0x50uLL);
      v33 = v71;
      *((_OWORD *)v71 + 1) = *(_OWORD *)(v10 + 112);
      *((_OWORD *)v33 + 2) = *(_OWORD *)(v10 + 128);
      *((_OWORD *)v33 + 3) = *(_OWORD *)(v10 + 144);
      *((_QWORD *)v33 + 8) = *(_QWORD *)(v10 + 160);
      v33[18] = *(_DWORD *)(v10 + 256);
      v34 = (_QWORD *)(v21 + 88);
      v35 = *(_QWORD *)(v21 + 88);
      if ( *(_QWORD *)(v35 + 8) != v21 + 88 )
        __fastfail(3u);
      *(_QWORD *)v33 = v35;
      *((_QWORD *)v33 + 1) = v34;
      *(_QWORD *)(v35 + 8) = v33;
      *v34 = v33;
      *(_DWORD *)(v21 + 4) |= 8u;
      *((_WORD *)v33 + 39) |= 1u;
    }
    if ( v9 )
    {
      v71 = *(_DWORD **)(v9 + 512);
      v76 = v71;
      v27 = TxfCurrentWritableVersion((__int64)v71, 1, 1);
      v28 = v27;
      v73 = v27;
      v80 = v27;
      if ( v27 )
      {
        v72 = *(_DWORD *)(v27 + 8);
        v78 = v27;
      }
      if ( (*(_DWORD *)(a1 + 396) & 4) == 0
        && *(_DWORD *)(v9 + 240) == 128
        && (((v71[6] & 1) == 0) & !_bittest(&v72, 0xFu)) != 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, v9, &v72, &v84, &v75);
        *(_DWORD *)(*(_QWORD *)(v9 + 512) + 24LL) |= 0x80000000;
        v28 = v73;
      }
      if ( !v28 )
      {
        TxfCreateTxfVscb(a1, v9, 1LL, 0LL);
        v28 = TxfCurrentWritableVersion((__int64)v71, 1, 1);
        v73 = v28;
        v80 = v28;
        v78 = v28;
      }
      *(_DWORD *)(v28 + 8) |= v72;
      if ( (*(_DWORD *)(v21 + 4) & 1) != 0 && *(_QWORD *)(v21 + 24) == v20 )
      {
        if ( (*(_DWORD *)(v28 + 8) & 2) != 0 )
        {
          Status = TxfSavepointProcessing(a1, v20, v10, v9, v86, 0LL, v84, 1, 1);
          if ( Status )
            goto LABEL_279;
          if ( *(_DWORD *)(a1 + 20) != v74 )
            NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          v79 = TxfSearchAddTxfFcbCleanupList(a1, v21, 1, 0, 0);
          v47 = v73;
          _InterlockedIncrement((volatile signed __int32 *)(v73 + 4));
          _InterlockedOr((volatile signed __int32 *)(v47 + 8), 2u);
          v48 = v79;
          *(_QWORD *)(v79 + 24) = v80;
          *(_DWORD *)(v48 + 16) |= 0x400u;
          v49 = v76;
          v76[6] |= 0x20u;
          if ( (*(_DWORD *)(a1 + 396) & 4) != 0 || *(_DWORD *)(v9 + 240) != 128 || (v49[6] & 1) != 0 )
          {
            v10 = v85;
            v21 = v70;
            v20 = a8;
          }
          else
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL)) )
            {
              *(_DWORD *)(a1 + 396) |= 0x10000u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2625178LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625178LL);
            }
            v50 = a8;
            if ( *(_QWORD *)(a8 + 320) != a8 + 320 )
            {
              _InterlockedOr((volatile signed __int32 *)(v47 + 8), 0x100u);
              v50 = a8;
            }
            if ( (v49[6] & 8) == 0 )
              TxfLogCurrentAttrSizesUndo(a1, v50, v9);
            ExReleaseResourceLite(*(PERESOURCE *)(v70 + 136));
            v84 = 0;
            NtfsDeleteInternalAttributeStream(v51, v9, 1, 0);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v70 + 136), 1u);
            v84 = 1;
            _InterlockedIncrement((volatile signed __int32 *)(v9 + 196));
            v75 = v9;
            v52 = v76;
            if ( !*((_QWORD *)v76 + 14)
              && (*(_DWORD *)(v9 + 192) && (unsigned int)(*(_DWORD *)(v9 + 196) - 1) > v76[8]
               || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 272) + 16LL), 0LL))
              && *(_DWORD *)(*(_QWORD *)(v9 + 272) + 64LL) )
            {
              v60 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
              *((_QWORD *)v52 + 14) = v60;
              *v60 = *(_QWORD *)(v9 + 272);
              *(_QWORD *)(*((_QWORD *)v52 + 14) + 8LL) = v9;
              v61 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
              *(_QWORD *)(v9 + 272) = v61;
              memset(v61, 0, 0x48uLL);
              **(_WORD **)(v9 + 272) = 1799;
              *(_WORD *)(*(_QWORD *)(v9 + 272) + 2LL) = 72;
              *(_QWORD *)(*(_QWORD *)(v9 + 272) + 40LL) = *(_QWORD *)(v9 + 176);
              *(_DWORD *)(*(_QWORD *)(v9 + 272) + 68LL) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 196));
            v75 = 0LL;
            *(_DWORD *)(v48 + 16) &= ~0x400u;
            v10 = v85;
            v21 = v70;
            v20 = a8;
          }
        }
      }
    }
    if ( !a9 )
      goto LABEL_11;
    if ( !v84 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 1u);
      v84 = 1;
    }
    if ( v68 )
    {
      if ( *(_WORD *)(v15 + 86) <= 0xFFFDu )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190025, 2625406LL);
        NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625406LL);
      }
      *(_WORD *)(v15 + 86) = -1;
    }
    else if ( *(_WORD *)(v15 + 86) == 0xFFFE )
    {
      if ( v20 == *(_QWORD *)(v21 + 24) )
        *(_WORD *)(v15 + 86) = -1;
      else
        *(_WORD *)(v15 + 86) = 0;
    }
    v29 = *(_QWORD *)(v9 + 512);
    v76 = (_DWORD *)v29;
    v30 = *(_QWORD *)(v29 + 56);
    v81 = v30;
    v31 = *(_WORD *)(v15 + 86);
    if ( v31 != 0xFFFF )
    {
      while ( 1 )
      {
        if ( !v30 )
          goto LABEL_237;
        if ( *(_WORD *)(v30 + 304) <= v31 || (*(_DWORD *)(v30 + 8) & 1) != 0 )
          break;
        v30 = *(_QWORD *)(v30 + 32);
        v81 = v30;
      }
      if ( *(_WORD *)(v30 + 304) != v31 )
      {
LABEL_237:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 2625468LL);
        NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625468LL);
      }
      if ( !v31 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v30 + 16) + 24LL) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 2625478LL);
          NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625478LL);
        }
        goto LABEL_82;
      }
      if ( (*(_DWORD *)(v30 + 8) & 0x2000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190023, 2625487LL);
        NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625487LL);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(v29 + 64) + 24LL) != *(_QWORD *)(a1 + 360) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 2625498LL);
      NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625498LL);
    }
LABEL_82:
    TxfFo = TxfCreateTxfFo(a1, v31, v30, v68);
    *a9 = TxfFo;
    ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
    v84 = 0;
    if ( v68 && a7 )
      *(_DWORD *)(a7 + 80) &= ~0x10u;
    goto LABEL_11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003F, 2624386LL);
  Status = -1072103361;
  v21 = v70;
LABEL_279:
  if ( v75 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v75 + 196));
    v21 = v70;
  }
  if ( v78 )
  {
    TxfDereferenceTxfVscb(v78);
  }
  else if ( v84 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
  }
  return (unsigned int)Status;
}
