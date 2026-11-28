/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00E3270
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00267A0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002696C (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0028214 (TxfFlushStreamForOpenProcessing.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     TxfCreateTxfFcb @ 0x1C00DDE60 (TxfCreateTxfFcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0103C08 (NtfsFreeFcbUsnRecord.c)
 *     TxfParkRequest @ 0x1C0121AAC (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfSavepointProcessing @ 0x1C013D704 (TxfSavepointProcessing.c)
 *     TxfCreateTxfFo @ 0x1C0141840 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0144374 (TxfCreateTxfVscb.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0144680 (TxfReferenceTransactionForCreate.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0145B00 (TxfSetUpNtfsPtrs.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C0146DF0 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01DAC98 (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
        _QWORD *a9)
{
  __int64 v10; // rdi
  int v12; // edx
  bool v13; // r11
  __int64 v14; // r13
  __int64 v15; // r10
  __int64 v16; // rbx
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // r12
  int v21; // r13d
  __int64 v22; // r15
  _BYTE *v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rbx
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // r13
  __int64 v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // r13
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // rdx
  void *v36; // rcx
  int v37; // eax
  _DWORD *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  char v41; // al
  __int64 v42; // r13
  _QWORD *NextChildScb; // rax
  __int16 v44; // r10
  __int16 v45; // r11
  _DWORD *v46; // r13
  __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned __int16 v49; // ax
  USHORT v50; // cx
  __int64 v51; // rdi
  _DWORD *v52; // r13
  _DWORD *v53; // r15
  __int64 v54; // rdx
  __int64 v55; // rcx
  _DWORD *v56; // rdi
  __int64 v57; // rdx
  char v58; // al
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rax
  _QWORD *v62; // rax
  PVOID v63; // rax
  PVOID *v64; // r12
  __int64 v65; // rcx
  __int64 v66; // rcx
  _DWORD *v67; // rdx
  __int64 v68; // rax
  bool v70; // [rsp+50h] [rbp-C8h]
  NTSTATUS Status; // [rsp+54h] [rbp-C4h] BYREF
  __int64 v72; // [rsp+58h] [rbp-C0h]
  signed __int32 v73; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v74; // [rsp+68h] [rbp-B0h] BYREF
  _DWORD *v75; // [rsp+78h] [rbp-A0h]
  _DWORD *v76; // [rsp+80h] [rbp-98h]
  __int64 v77; // [rsp+88h] [rbp-90h]
  __int64 v78; // [rsp+90h] [rbp-88h]
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-80h] BYREF
  int v80; // [rsp+A8h] [rbp-70h]
  __int64 v81; // [rsp+B0h] [rbp-68h]
  _DWORD *v82; // [rsp+B8h] [rbp-60h]
  __int64 v83; // [rsp+C0h] [rbp-58h]
  __int64 v84; // [rsp+C8h] [rbp-50h]
  __int64 v85; // [rsp+D0h] [rbp-48h]
  _QWORD *v86; // [rsp+D8h] [rbp-40h]
  unsigned __int8 v87; // [rsp+120h] [rbp+8h] BYREF
  __int64 v88; // [rsp+128h] [rbp+10h] BYREF
  __int64 v89; // [rsp+138h] [rbp+20h]

  v89 = a4;
  v88 = a2;
  v10 = a2;
  v87 = 0;
  v12 = *(_DWORD *)(a1 + 396);
  v13 = (v12 & 6) != 0 || (a5 & 0x10D0116) != 0;
  v70 = v13;
  v72 = 0LL;
  v14 = v10 + 280;
  v15 = *(_QWORD *)(v10 + 280);
  v77 = v15;
  Status = 0;
  v73 = 0;
  v85 = 0LL;
  v74 = 0LL;
  v81 = 0LL;
  v80 = *(_DWORD *)(a1 + 20);
  v16 = a8;
  if ( a8 )
    v78 = *(_QWORD *)(a8 + 176);
  else
    v78 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  v17 = *(_DWORD *)(v15 + 136);
  if ( (v17 & 0x4000) != 0 && (v12 & 0x100000) == 0 )
  {
    if ( (v17 & 0x80000) != 0 )
      goto LABEL_180;
    do
    {
      TxfParkRequest(a1, *(_QWORD *)(v15 + 24) + 1280LL, 0LL);
LABEL_180:
      ;
    }
    while ( (*(_DWORD *)(v10 + 4) & 0x40000) != 0 );
  }
  if ( v16 )
  {
    v18 = *(_QWORD *)(a1 + 360);
    if ( !v18 || v13 && !*(_QWORD *)(v18 + 240) )
    {
      v19 = *(_QWORD *)v14;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v14 + 132LL), 4, 4) == 2
        || (v36 = *(void **)(v16 + 184)) == 0LL )
      {
        v10 = v88;
      }
      else
      {
        v10 = v88;
        if ( (*(_DWORD *)(*(_QWORD *)(v88 + 88) + 4LL) & 0x2000000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103419, 2624178);
          NtfsRaiseStatusInternal(a1, -1072103419, v88 + 8, v88, 2624178LL);
        }
        ObDereferenceObjectDeferDelete(v36);
        *(_QWORD *)(v16 + 184) = 0LL;
        v15 = v77;
        v13 = v70;
      }
      if ( *(_QWORD *)(v16 + 184) )
      {
        TxfReferenceTransactionForCreate(a1, v19, v13, v16);
        v15 = v77;
      }
    }
  }
  v20 = *(_QWORD *)(a1 + 360);
  a8 = v20;
  if ( !v20 )
    goto LABEL_11;
  v26 = *(_DWORD *)(v10 + 8);
  if ( v26 != 5 && *(_DWORD *)(*(_QWORD *)v14 + 88LL) != v26
    || v15 == *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6312LL)
    || !v70 )
  {
    v21 = a6;
    goto LABEL_31;
  }
  v21 = a6;
  if ( a6 )
  {
LABEL_31:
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
    v22 = *(_QWORD *)(v10 + 296);
    v72 = v22;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
    v87 = 1;
    if ( v21 && v20 != *(_QWORD *)(v22 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v87 = 0;
LABEL_12:
      v22 = *(_QWORD *)(v10 + 296);
      v72 = v22;
      if ( !v87 && v22 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
        v87 = 1;
      }
      v23 = (_BYTE *)v78;
      if ( !*(_BYTE *)v78 )
      {
        if ( v22
          && (*(_DWORD *)(v22 + 4) & 0x4200000) != 0
          && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0)
          && (v20 == *(_QWORD *)(v22 + 24) || !v20) )
        {
          v57 = *(_QWORD *)(*(_QWORD *)(v78 + 8) + 8LL);
          if ( (*(_DWORD *)(v57 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v57 + 20) &= ~0x20u;
            v58 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v58 = a5;
          }
          if ( (v58 & 0x20) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1072103356, 2625584);
            Status = -1072103356;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1072103356, 2625584);
            ExRaiseStatus(-1072103356);
          }
        }
        if ( !*v23 )
        {
          if ( a3 )
          {
            v24 = *(_QWORD *)(a3 + 512);
            if ( v24 )
            {
              if ( (*(_DWORD *)(v24 + 24) & 0x1000) != 0 )
              {
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
                {
                  *(_DWORD *)(a1 + 4) |= 0x10000u;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2625601);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625601LL);
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 136LL));
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 136LL),
                    1u);
                }
                v87 = 0;
                TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
              }
            }
          }
        }
      }
      if ( !v20 )
      {
        if ( a3 )
        {
          v25 = *(_QWORD **)(a3 + 512);
          if ( v25 )
          {
            if ( v70 && !v21 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
            {
              v75 = *(_DWORD **)(a3 + 512);
              v64 = (PVOID *)(v25 + 14);
              if ( v25[14] )
              {
                if ( v87 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v25[8] + 136LL));
                  v87 = 0;
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
                {
                  *(_DWORD *)(a1 + 396) |= 0x10000u;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2625654);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625654LL);
                }
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
                  v74 = a3;
                  Status = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
                  NtfsNormalizeAndCleanupTransaction(a1, &Status);
                  if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
                    NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
                  NtfsPurgeCacheSection(v66, a3, 0LL, 0, 0);
                  _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
                  v74 = 0LL;
                  v22 = v72;
                  v25 = v75;
                }
                NtfsDeleteInternalAttributeStream(v65, a3, 1);
              }
              if ( !v87 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25[8] + 136LL), 1u);
                v87 = 1;
              }
              if ( *v64 )
              {
                v67 = *(_DWORD **)(a3 + 272);
                if ( !v67[16] )
                {
                  if ( (v67[17] & 1) != 0 )
                    *(_WORD *)v67 = 0;
                  else
                    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v67);
                }
                *(_QWORD *)(a3 + 272) = *(_QWORD *)*v64;
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v64);
                *v64 = 0LL;
              }
              v68 = v25[7];
              if ( v68 )
              {
                _InterlockedOr((volatile signed __int32 *)(v68 + 8), 1u);
                v22 = v72;
                v25 = v75;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v25[8] + 136LL));
              v87 = 0;
            }
          }
        }
      }
      goto LABEL_278;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
    v87 = 0;
    Status = NtfsUpgradeFileSecurity(a1, v10);
    if ( Status )
      goto LABEL_278;
    if ( v80 != *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    v22 = *(_QWORD *)(v10 + 296);
    v72 = v22;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
    v87 = 1;
    if ( (v70 || (v27 = *(_QWORD *)(v22 + 24)) != 0 && v27 == v20) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v87 = 0;
      TxfPrepareFileForTxfLogging(a1, v16, 1, 0, v80 != 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v87 = 0;
    }
    if ( v16 && v70 )
    {
      v28 = v78;
      if ( a9
        && (*(_DWORD *)(v78 + 16) & 0x1000) != 0
        && v89
        && a3
        && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
      {
        Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
        if ( Status < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, Status, 2624579);
          ExRaiseStatus(Status);
        }
        *(_DWORD *)(v16 + 196) |= 1u;
      }
    }
    else
    {
      v28 = v78;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
    v87 = 1;
    if ( v70 )
    {
      if ( *(_DWORD *)(v10 + 252) )
      {
        if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 88) + 32LL) + 168LL) )
        {
          v60 = *(_QWORD *)(*(_QWORD *)(v22 + 40) + 96LL);
          if ( !v60 || v10 != *(_QWORD *)(v60 + 168) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2624618);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624618LL);
          }
        }
      }
      v37 = *(_DWORD *)(v22 + 4);
      if ( (v37 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 )
          *(_DWORD *)(v22 + 4) = v37 | 0x4000000;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v20 + 16), 4u);
          v10 = v88;
          v22 = v72;
          v20 = a8;
        }
      }
      else
      {
        if ( !*(_BYTE *)v28 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0) )
        {
          v40 = *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL);
          if ( (*(_DWORD *)(v40 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v40 + 20) &= ~0x20u;
            v41 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v41 = a5;
          }
          if ( (v41 & 0x20) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1072103356, 2624650);
            Status = -1072103356;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1072103356, 2624650);
            ExRaiseStatus(-1072103356);
          }
        }
        v42 = 0LL;
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v10, v42, 0);
          v42 = (__int64)NextChildScb;
          v86 = NextChildScb;
          if ( !NextChildScb )
            break;
          v59 = *((_DWORD *)NextChildScb + 60);
          if ( (v59 == 128 && *(_WORD *)v42 == v44
             || v59 == 160
             && *(_WORD *)(v42 + 248) == 8
             && **(_QWORD **)(v42 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v42 - v45) <= 1u)
            && FsRtlCurrentOplock((POPLOCK)(v42 + 88)) )
          {
            v61 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
            v82 = (_DWORD *)v61;
            *(_DWORD *)(v61 + 16) |= 0x80000u;
            *(_QWORD *)(v61 + 40) = *(_QWORD *)(v10 + 8);
            *(_BYTE *)(v61 + 48) = 0;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2624685);
            ExRaiseStatus(-1073741608);
          }
        }
        v76 = (_DWORD *)TxfSearchAddTxfFcbCleanupList(a1, v22, 1, 0, 0);
        v82 = v76;
        v76[4] |= 0x800u;
        v46 = (_DWORD *)(v22 + 4);
        *(_DWORD *)(v22 + 4) |= 1u;
        *(_QWORD *)(v22 + 24) = v20;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v20 + 16), 4u);
          v10 = v88;
          v22 = v72;
          v20 = a8;
        }
        if ( (a5 & 6) != 0 )
          *v46 |= 0x4000000u;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6240LL));
        ++*(_WORD *)(v22 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6240LL));
        TxfTransAddTxfFcbToPendingList(v20, v22);
        if ( *(_QWORD *)(v10 + 264) )
          NtfsFreeFcbUsnRecord(a1, &v88);
        *v46 &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 396) & 2) == 0 )
        {
          v76[4] &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v10 + 296) + 148LL) |= 0x400000u;
          v29 = v89;
          if ( a7 )
          {
            if ( v89 )
            {
              v47 = *(_QWORD *)(v89 + 24);
              if ( v47 )
              {
                v48 = *(_QWORD *)(v89 + 208);
                if ( (*(_BYTE *)(v48 + 65) & 3) != 2 )
                {
                  *(_DWORD *)&DestinationString.Length = 0;
                  DestinationString.Buffer = 0LL;
                  v49 = *(_WORD *)(v47 + 632);
                  v50 = v49 + 2 * *(unsigned __int8 *)(v48 + 64);
                  if ( v49 > 2u )
                    v50 += 2;
                  DestinationString.MaximumLength = v50;
                  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v50, 0x30667854u);
                  if ( DestinationString.Buffer )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v29 + 24) + 632LL));
                    if ( *(_WORD *)(*(_QWORD *)(v29 + 24) + 632LL) > 2u )
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (const void *)(*(_QWORD *)(v29 + 208) + 66LL),
                      2LL * *(unsigned __int8 *)(*(_QWORD *)(v29 + 208) + 64LL));
                    DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v29 + 208) + 64LL);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
LABEL_48:
          if ( (*(_DWORD *)(v22 + 4) & 1) != 0 && *(_QWORD *)(v22 + 24) == v20 && (*(_DWORD *)(a1 + 396) & 2) == 0 )
          {
            Status = TxfSavepointProcessing(a1, v20, v10, 0, 0LL, 0LL, 1, 1, 1);
            if ( Status )
              goto LABEL_278;
            if ( (*(_DWORD *)(v22 + 4) & 0x8000) == 0 )
              TxfLogFcbInfoRecord(a1, v20, v10, 1, 0, 0LL);
          }
          if ( (*(_DWORD *)(v22 + 4) & 8) == 0 )
          {
            v76 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
            memset(v76, 0, 0x50uLL);
            v38 = v76;
            *((_OWORD *)v76 + 1) = *(_OWORD *)(v10 + 112);
            *((_OWORD *)v38 + 2) = *(_OWORD *)(v10 + 128);
            *((_OWORD *)v38 + 3) = *(_OWORD *)(v10 + 144);
            *((_QWORD *)v38 + 8) = *(_QWORD *)(v10 + 160);
            v38[18] = *(_DWORD *)(v10 + 248);
            v39 = *(_QWORD *)(v22 + 88);
            *(_QWORD *)v38 = v39;
            *((_QWORD *)v38 + 1) = v22 + 88;
            if ( *(_QWORD *)(v39 + 8) != v22 + 88 )
              __fastfail(3u);
            *(_QWORD *)(v39 + 8) = v38;
            *(_QWORD *)(v22 + 88) = v38;
            *(_DWORD *)(v22 + 4) |= 8u;
            *((_WORD *)v38 + 39) |= 1u;
          }
          if ( a3 )
          {
            v76 = *(_DWORD **)(a3 + 512);
            v75 = v76;
            v30 = TxfCurrentWritableVersion((__int64)v76, 1, 1);
            v31 = v30;
            v77 = v30;
            v83 = v30;
            if ( v30 )
            {
              v73 = *(_DWORD *)(v30 + 8);
              v81 = v30;
            }
            if ( (*(_DWORD *)(a1 + 396) & 4) == 0
              && *(_DWORD *)(a3 + 240) == 128
              && (((v76[6] & 1) == 0) & !_bittest(&v73, 0xFu)) != 0 )
            {
              TxfFlushStreamForOpenProcessing(a1, a3, &v73, &v87, &v74);
              *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
              v31 = v77;
            }
            if ( !v31 )
            {
              TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
              v31 = TxfCurrentWritableVersion((__int64)v76, 1, 1);
              v77 = v31;
              v83 = v31;
              v81 = v31;
            }
            *(_DWORD *)(v31 + 8) |= v73;
            if ( (*(_DWORD *)(v22 + 4) & 1) != 0 && *(_QWORD *)(v22 + 24) == v20 )
            {
              if ( (*(_DWORD *)(v31 + 8) & 2) != 0 )
              {
                Status = TxfSavepointProcessing(a1, v20, v10, a3, v29, 0LL, v87, 1, 1);
                if ( Status )
                  goto LABEL_278;
                if ( *(_DWORD *)(a1 + 20) != v80 )
                  NtfsCheckpointCurrentTransaction(a1);
              }
              else
              {
                v82 = (_DWORD *)TxfSearchAddTxfFcbCleanupList(a1, v22, 1, 0, 0);
                v51 = v77;
                _InterlockedIncrement((volatile signed __int32 *)(v77 + 4));
                _InterlockedOr((volatile signed __int32 *)(v51 + 8), 2u);
                v52 = v82;
                *((_QWORD *)v82 + 3) = v83;
                v52[4] |= 0x400u;
                v53 = v75;
                v75[6] |= 0x20u;
                if ( (*(_DWORD *)(a1 + 396) & 4) != 0 || *(_DWORD *)(a3 + 240) != 128 || (v53[6] & 1) != 0 )
                {
                  v10 = v88;
                  v22 = v72;
                  v20 = a8;
                }
                else
                {
                  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL)) )
                  {
                    *(_DWORD *)(a1 + 396) |= 0x10000u;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2625171);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625171LL);
                  }
                  v54 = a8;
                  if ( *(_QWORD *)(a8 + 320) != a8 + 320 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v51 + 8), 0x100u);
                    v54 = a8;
                  }
                  if ( (v53[6] & 8) == 0 )
                    TxfLogCurrentAttrSizesUndo(a1, v54, a3, 1);
                  ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
                  v87 = 0;
                  NtfsDeleteInternalAttributeStream(v55, a3, 1);
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v72 + 136), 1u);
                  v87 = 1;
                  _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
                  v74 = a3;
                  v56 = v75;
                  if ( !*((_QWORD *)v75 + 14)
                    && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > v75[8]
                     || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
                    && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
                  {
                    v62 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
                    *((_QWORD *)v56 + 14) = v62;
                    *v62 = *(_QWORD *)(a3 + 272);
                    *(_QWORD *)(*((_QWORD *)v56 + 14) + 8LL) = a3;
                    v63 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
                    *(_QWORD *)(a3 + 272) = v63;
                    memset(v63, 0, 0x48uLL);
                    **(_WORD **)(a3 + 272) = 1799;
                    *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
                    *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
                    *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
                  }
                  NtfsCheckpointCurrentTransaction(a1);
                  _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
                  v74 = 0LL;
                  v52[4] &= ~0x400u;
                  v10 = v88;
                  v22 = v72;
                  v20 = a8;
                }
              }
            }
          }
          v32 = a9;
          if ( !a9 )
            goto LABEL_11;
          if ( !v87 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
            v87 = 1;
          }
          if ( v70 )
          {
            if ( *(_WORD *)(v16 + 192) <= 0xFFFDu )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1072103387, 2625399);
              NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625399LL);
            }
            *(_WORD *)(v16 + 192) = -1;
          }
          else if ( *(_WORD *)(v16 + 192) == 0xFFFE )
          {
            if ( v20 == *(_QWORD *)(v22 + 24) )
              *(_WORD *)(v16 + 192) = -1;
            else
              *(_WORD *)(v16 + 192) = 0;
          }
          v33 = *(_QWORD *)(a3 + 512);
          v75 = (_DWORD *)v33;
          v34 = *(_QWORD *)(v33 + 56);
          v84 = v34;
          v35 = *(unsigned __int16 *)(v16 + 192);
          if ( (_WORD)v35 != 0xFFFF )
          {
            while ( 1 )
            {
              if ( !v34 )
                goto LABEL_236;
              if ( *(_WORD *)(v34 + 304) <= (unsigned __int16)v35 || (*(_DWORD *)(v34 + 8) & 1) != 0 )
                break;
              v34 = *(_QWORD *)(v34 + 32);
              v84 = v34;
            }
            if ( *(_WORD *)(v34 + 304) != (_WORD)v35 )
            {
LABEL_236:
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1072103390, 2625461);
              NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625461LL);
            }
            if ( !(_WORD)v35 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v34 + 16) + 24LL) & 1) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1072103390, 2625471);
                NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625471LL);
              }
              goto LABEL_79;
            }
            if ( (*(_DWORD *)(v34 + 8) & 0x2000) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1072103389, 2625480);
              NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625480LL);
            }
          }
          if ( *(_QWORD *)(*(_QWORD *)(v33 + 64) + 24LL) != *(_QWORD *)(a1 + 360) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1072103388, 2625491);
            NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625491LL);
          }
LABEL_79:
          *v32 = TxfCreateTxfFo(a1, v35, v34, v70);
          ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
          v87 = 0;
          if ( v70 && a7 )
            *(_DWORD *)(a7 + 80) &= ~0x10u;
LABEL_11:
          v21 = a6;
          goto LABEL_12;
        }
      }
    }
    v29 = v89;
    goto LABEL_48;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103361, 2624379);
  Status = -1072103361;
  v22 = v72;
LABEL_278:
  if ( v74 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v74 + 196));
    v22 = v72;
  }
  if ( v81 )
  {
    TxfDereferenceTxfVscb(v81);
  }
  else if ( v87 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
  }
  return (unsigned int)Status;
}
