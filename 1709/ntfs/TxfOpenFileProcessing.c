/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00CD7B0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     TxfLogFcbInfoRecord @ 0x1C002B7A4 (TxfLogFcbInfoRecord.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BCBC (TxfLogCurrentAttrSizesUndo.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D7E4 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     TxfCreateTxfFcb @ 0x1C00C9550 (TxfCreateTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     TxfParkRequest @ 0x1C012571C (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0142E04 (NtfsFreeFcbUsnRecord.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfSavepointProcessing @ 0x1C016466C (TxfSavepointProcessing.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     TxfCreateTxfFo @ 0x1C0167A78 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C0167C3C (TxfCreateTxfVscb.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0168D60 (TxfSetUpNtfsPtrs.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0169E24 (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C016DAA4 (TxfTransAddTxfFcbToPendingList.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0209A2C (TxfPublishCommittedChangesToDefaultReaderSection.c)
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
  int v12; // edx
  bool v13; // r11
  __int64 v14; // r9
  _DWORD *v15; // r10
  __int64 v16; // rsi
  __int64 v17; // r12
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r14
  __int64 v22; // rdi
  __int64 v23; // rax
  _QWORD *v24; // rsi
  void *v25; // rcx
  int v26; // ecx
  int v27; // eax
  _DWORD *v28; // rax
  _DWORD *v29; // rdx
  unsigned __int16 v30; // r10
  __int64 v31; // r11
  __int64 v32; // r8
  unsigned __int16 v33; // r9
  __int64 TxfFo; // rax
  _DWORD *v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  char v39; // al
  PVOID *v40; // rdx
  PVOID *NextChildScb; // rax
  __int16 v42; // r10
  __int16 v43; // r11
  _DWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  unsigned __int16 v47; // ax
  USHORT v48; // cx
  __int64 v49; // rdi
  __int64 v50; // r15
  _DWORD *v51; // r14
  __int64 v52; // rdx
  __int64 v53; // r8
  _DWORD *v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rcx
  char v57; // al
  int v58; // eax
  PVOID *v59; // r14
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  _QWORD *v64; // rax
  PVOID v65; // rax
  __int64 v66; // r8
  __int64 v67; // rcx
  _DWORD *v68; // rdx
  bool v70; // [rsp+50h] [rbp-B8h]
  NTSTATUS Status; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v72; // [rsp+58h] [rbp-B0h]
  _DWORD *v73; // [rsp+60h] [rbp-A8h]
  signed __int32 v74; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+70h] [rbp-98h]
  int v76; // [rsp+7Ch] [rbp-8Ch]
  __int64 v77; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v78; // [rsp+88h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  PVOID v80; // [rsp+A0h] [rbp-68h]
  __int64 v81; // [rsp+A8h] [rbp-60h]
  _DWORD *v82; // [rsp+B0h] [rbp-58h]
  __int64 v83; // [rsp+B8h] [rbp-50h]
  __int64 v84; // [rsp+C0h] [rbp-48h]
  PVOID *v85; // [rsp+C8h] [rbp-40h]
  unsigned __int8 v86; // [rsp+110h] [rbp+8h] BYREF
  __int64 v87; // [rsp+118h] [rbp+10h] BYREF
  __int64 v88; // [rsp+128h] [rbp+20h]

  v88 = a4;
  v87 = a2;
  v10 = a2;
  v86 = 0;
  v12 = *(_DWORD *)(a1 + 396);
  v13 = (a5 & 0x10D0116) != 0 || (v12 & 6) != 0;
  v70 = v13;
  v72 = 0LL;
  v14 = v10 + 288;
  v75 = v10 + 288;
  v15 = *(_DWORD **)(v10 + 288);
  v73 = v15;
  Status = 0;
  v74 = 0;
  v84 = 0LL;
  v77 = 0LL;
  v80 = 0LL;
  v76 = *(_DWORD *)(a1 + 20);
  v16 = a8;
  if ( a8 )
    v17 = *(_QWORD *)(a8 + 192);
  else
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  v18 = v15[34];
  if ( (v18 & 0x4000) != 0 && (v12 & 0x100000) == 0 )
  {
    if ( (v18 & 0x80000) != 0 )
      goto LABEL_185;
    do
    {
      TxfParkRequest(a1, *((_QWORD *)v15 + 3) + 1280LL, 0LL);
LABEL_185:
      ;
    }
    while ( (*(_DWORD *)(v10 + 4) & 0x40000) != 0 );
  }
  if ( v16 )
  {
    v19 = *(_QWORD *)(a1 + 360);
    if ( !v19 || v13 && !*(_QWORD *)(v19 + 240) )
    {
      v20 = *(_QWORD *)v14;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v14 + 132LL), 4, 4) == 2
        || (v25 = *(void **)(v16 + 200)) == 0LL )
      {
        v10 = v87;
      }
      else
      {
        v10 = v87;
        v61 = *(_QWORD *)(v87 + 88);
        if ( (*(_DWORD *)(v61 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v61 + 24) & 0x100000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624180LL);
            NtfsRaiseStatusInternal(a1, -1073741637, v87 + 8, v87, 2624180LL);
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624184LL);
          NtfsRaiseStatusInternal(a1, -1072103419, v87 + 8, v87, 2624184LL);
        }
        ObDereferenceObjectDeferDelete(v25);
        *(_QWORD *)(v16 + 200) = 0LL;
        v14 = v75;
        v15 = v73;
        v13 = v70;
      }
      if ( *(_QWORD *)(v16 + 200) )
      {
        TxfReferenceTransactionForCreate(a1, v20, v13, v16);
        v14 = v75;
        v15 = v73;
        v13 = v70;
      }
    }
  }
  v21 = *(_QWORD *)(a1 + 360);
  a8 = v21;
  if ( !v21 )
    goto LABEL_11;
  v26 = *(_DWORD *)(v10 + 8);
  if ( v26 != 5 && *(_DWORD *)(*(_QWORD *)v14 + 88LL) != v26
    || v15 == *(_DWORD **)(*((_QWORD *)v15 + 2) + 6304LL)
    || !v13
    || a6 )
  {
    if ( a3 )
    {
      if ( !*(_QWORD *)(a3 + 512) )
        TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
    }
    else if ( !*(_QWORD *)(v10 + 304) )
    {
      *(_QWORD *)(v10 + 304) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v10 + 88),
                                 v15,
                                 (_QWORD *)(v10 + 8),
                                 *(_WORD *)(v10 + 4) & 0x400,
                                 0,
                                 0);
    }
    v22 = *(_QWORD *)(v10 + 304);
    v72 = v22;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
    v86 = 1;
    if ( a6 && v21 != *(_QWORD *)(v22 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v86 = 0;
LABEL_11:
      v22 = *(_QWORD *)(v10 + 304);
      v72 = v22;
      if ( !v86 && v22 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
        v86 = 1;
      }
      if ( !*(_BYTE *)v17 )
      {
        if ( v22
          && (*(_DWORD *)(v22 + 4) & 0x4200000) != 0
          && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0)
          && (v21 == *(_QWORD *)(v22 + 24) || !v21) )
        {
          v56 = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL);
          if ( (*(_DWORD *)(v56 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v56 + 20) &= ~0x20u;
            v57 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v57 = a5;
          }
          if ( (v57 & 0x20) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625591LL);
            Status = -1072103356;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2625591LL);
            ExRaiseStatus(-1072103356);
          }
        }
        if ( !*(_BYTE *)v17 )
        {
          if ( a3 )
          {
            v23 = *(_QWORD *)(a3 + 512);
            if ( v23 )
            {
              if ( (*(_DWORD *)(v23 + 24) & 0x1000) != 0 )
              {
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
                {
                  *(_DWORD *)(a1 + 4) |= 0x10000u;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625608LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625608LL);
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 136LL));
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 304LL) + 136LL),
                    1u);
                }
                v86 = 0;
                TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
              }
            }
          }
        }
      }
      if ( !v21 )
      {
        if ( a3 )
        {
          v24 = *(_QWORD **)(a3 + 512);
          if ( v24 )
          {
            if ( v70 && !a6 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
            {
              v78 = *(_DWORD **)(a3 + 512);
              v59 = (PVOID *)(v24 + 14);
              if ( v24[14] )
              {
                if ( v86 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v24[8] + 136LL));
                  v86 = 0;
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
                {
                  *(_DWORD *)(a1 + 396) |= 0x10000u;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625661LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625661LL);
                }
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
                  v77 = a3;
                  Status = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
                  NtfsNormalizeAndCleanupTransaction(a1, &Status);
                  if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
                    NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
                  NtfsPurgeCacheSection(v67, a3, 0LL, 0, 0);
                  _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
                  v77 = 0LL;
                  v22 = v72;
                  v24 = v78;
                }
                LOBYTE(v66) = 1;
                NtfsDeleteInternalAttributeStream(a1, a3, v66, 0LL);
              }
              if ( !v86 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24[8] + 136LL), 1u);
                v86 = 1;
              }
              if ( *v59 )
              {
                v68 = *(_DWORD **)(a3 + 272);
                if ( !v68[16] )
                {
                  if ( (v68[17] & 1) != 0 )
                    *(_WORD *)v68 = 0;
                  else
                    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v68);
                }
                *(_QWORD *)(a3 + 272) = *(_QWORD *)*v59;
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v59);
                *v59 = 0LL;
              }
              v60 = v24[7];
              if ( v60 )
              {
                _InterlockedOr((volatile signed __int32 *)(v60 + 8), 1u);
                v22 = v72;
                v24 = v78;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v24[8] + 136LL));
              v86 = 0;
            }
          }
        }
      }
      goto LABEL_280;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
    v86 = 0;
    Status = NtfsUpgradeFileSecurity(a1, v10);
    if ( Status )
      goto LABEL_280;
    if ( v76 != *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    v22 = *(_QWORD *)(v10 + 304);
    v72 = v22;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
    v86 = 1;
    if ( (v70 || (v55 = *(_QWORD *)(v22 + 24)) != 0 && v55 == v21) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v86 = 0;
      TxfPrepareFileForTxfLogging(a1, v16, 1, 0, v76 != 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v86 = 0;
    }
    if ( v16
      && v70
      && a9
      && (*(_DWORD *)(v17 + 16) & 0x1000) != 0
      && v88
      && a3
      && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
    {
      Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
      if ( Status < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2624586LL);
        ExRaiseStatus(Status);
      }
      *(_DWORD *)(v16 + 208) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
    v86 = 1;
    if ( v70 )
    {
      if ( *(_DWORD *)(v10 + 260) )
      {
        if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 88) + 32LL) + 168LL) )
        {
          v62 = *(_QWORD *)(*(_QWORD *)(v22 + 40) + 96LL);
          if ( !v62 || v10 != *(_QWORD *)(v62 + 168) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624625LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624625LL);
          }
        }
      }
      v27 = *(_DWORD *)(v22 + 4);
      if ( (v27 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 )
          *(_DWORD *)(v22 + 4) = v27 | 0x4000000;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v21 + 16), 4u);
          v10 = v87;
          v22 = v72;
          v21 = a8;
        }
      }
      else
      {
        if ( !*(_BYTE *)v17 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0) )
        {
          v38 = *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL);
          if ( (*(_DWORD *)(v38 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v38 + 20) &= ~0x20u;
            v39 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v39 = a5;
          }
          if ( (v39 & 0x20) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624657LL);
            Status = -1072103356;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863940LL, 2624657LL);
            ExRaiseStatus(-1072103356);
          }
        }
        v40 = 0LL;
        while ( 1 )
        {
          NextChildScb = (PVOID *)NtfsGetNextChildScb(v10, (__int64)v40, 0);
          v40 = NextChildScb;
          v73 = NextChildScb;
          v85 = NextChildScb;
          if ( !NextChildScb )
            break;
          v58 = *((_DWORD *)NextChildScb + 60);
          if ( v58 == 128 && *(_WORD *)v40 == v42
            || v58 == 160
            && *((_WORD *)v40 + 124) == 8
            && *(_QWORD *)v40[32] == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v40 - v43) <= 1u )
          {
            if ( FsRtlCurrentOplock(v40 + 11) )
            {
              v63 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
              v81 = v63;
              *(_DWORD *)(v63 + 16) |= 0x80000u;
              *(_QWORD *)(v63 + 40) = *(_QWORD *)(v10 + 8);
              *(_BYTE *)(v63 + 48) = 0;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2624692LL);
              ExRaiseStatus(-1073741608);
            }
            v40 = (PVOID *)v73;
          }
        }
        v75 = TxfSearchAddTxfFcbCleanupList(a1, v22, 1, 0, 0);
        v81 = v75;
        *(_DWORD *)(v75 + 16) |= 0x800u;
        v44 = (_DWORD *)(v22 + 4);
        v73 = (_DWORD *)(v22 + 4);
        *(_DWORD *)(v22 + 4) |= 1u;
        *(_QWORD *)(v22 + 24) = v21;
        if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v21 + 16), 4u);
          v10 = v87;
          v22 = v72;
          v21 = a8;
        }
        if ( (a5 & 6) != 0 )
          *v44 |= 0x4000000u;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6232LL));
        ++*(_WORD *)(v22 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6232LL));
        TxfTransAddTxfFcbToPendingList(v21, v22);
        if ( *(_QWORD *)(v10 + 272) )
          NtfsFreeFcbUsnRecord(a1, &v87);
        *v73 &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 396) & 2) == 0 )
        {
          *(_DWORD *)(v75 + 16) &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v10 + 304) + 148LL) |= 0x400000u;
          if ( a7 )
          {
            if ( v88 )
            {
              v45 = *(_QWORD *)(v88 + 24);
              if ( v45 )
              {
                v46 = *(_QWORD *)(v88 + 216);
                if ( (*(_BYTE *)(v46 + 65) & 3) != 2 )
                {
                  *(_DWORD *)&DestinationString.Length = 0;
                  DestinationString.Buffer = 0LL;
                  v47 = *(_WORD *)(v45 + 640);
                  v48 = v47 + 2 * *(unsigned __int8 *)(v46 + 64);
                  if ( v47 > 2u )
                    v48 += 2;
                  DestinationString.MaximumLength = v48;
                  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v48, 0x30667854u);
                  if ( DestinationString.Buffer )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v88 + 24) + 640LL));
                    if ( *(_WORD *)(*(_QWORD *)(v88 + 24) + 640LL) > 2u )
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (const void *)(*(_QWORD *)(v88 + 216) + 66LL),
                      2LL * *(unsigned __int8 *)(*(_QWORD *)(v88 + 216) + 64LL));
                    DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v88 + 216) + 64LL);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v22 + 4) & 1) != 0 && *(_QWORD *)(v22 + 24) == v21 && (*(_DWORD *)(a1 + 396) & 2) == 0 )
    {
      Status = TxfSavepointProcessing(a1, v21, v10, 0, 0LL, 0LL, 1, 1, 1);
      if ( Status )
        goto LABEL_280;
      if ( (*(_DWORD *)(v22 + 4) & 0x8000) == 0 )
        TxfLogFcbInfoRecord(a1, v21, v10, 1, 0);
    }
    if ( (*(_DWORD *)(v22 + 4) & 8) == 0 )
    {
      v73 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
      memset(v73, 0, 0x50uLL);
      v35 = v73;
      *((_OWORD *)v73 + 1) = *(_OWORD *)(v10 + 112);
      *((_OWORD *)v35 + 2) = *(_OWORD *)(v10 + 128);
      *((_OWORD *)v35 + 3) = *(_OWORD *)(v10 + 144);
      *((_QWORD *)v35 + 8) = *(_QWORD *)(v10 + 160);
      v35[18] = *(_DWORD *)(v10 + 256);
      v36 = (_QWORD *)(v22 + 88);
      v37 = *(_QWORD *)(v22 + 88);
      if ( *(_QWORD *)(v37 + 8) != v22 + 88 )
        __fastfail(3u);
      *(_QWORD *)v35 = v37;
      *((_QWORD *)v35 + 1) = v36;
      *(_QWORD *)(v37 + 8) = v35;
      *v36 = v35;
      *(_DWORD *)(v22 + 4) |= 8u;
      *((_WORD *)v35 + 39) |= 1u;
    }
    if ( a3 )
    {
      v73 = *(_DWORD **)(a3 + 512);
      v78 = v73;
      v28 = (_DWORD *)TxfCurrentWritableVersion((__int64)v73, 1, 1);
      v29 = v28;
      v75 = (__int64)v28;
      v82 = v28;
      if ( v28 )
      {
        v74 = v28[2];
        v80 = v28;
      }
      if ( (*(_DWORD *)(a1 + 396) & 4) == 0
        && *(_DWORD *)(a3 + 240) == 128
        && (((v73[6] & 1) == 0) & !_bittest(&v74, 0xFu)) != 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, a3, &v74, &v86, &v77);
        *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
        v29 = (_DWORD *)v75;
      }
      if ( !v29 )
      {
        TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
        v29 = (_DWORD *)TxfCurrentWritableVersion((__int64)v73, 1, 1);
        v75 = (__int64)v29;
        v82 = v29;
        v80 = v29;
      }
      v29[2] |= v74;
      if ( (*(_DWORD *)(v22 + 4) & 1) != 0 && *(_QWORD *)(v22 + 24) == v21 )
      {
        if ( (v29[2] & 2) != 0 )
        {
          Status = TxfSavepointProcessing(a1, v21, v10, a3, v88, 0LL, v86, 1, 1);
          if ( Status )
            goto LABEL_280;
          if ( *(_DWORD *)(a1 + 20) != v76 )
            NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          v81 = TxfSearchAddTxfFcbCleanupList(a1, v22, 1, 0, 0);
          v49 = v75;
          _InterlockedIncrement((volatile signed __int32 *)(v75 + 4));
          _InterlockedOr((volatile signed __int32 *)(v49 + 8), 2u);
          v50 = v81;
          *(_QWORD *)(v81 + 24) = v82;
          *(_DWORD *)(v50 + 16) |= 0x400u;
          v51 = v78;
          v78[6] |= 0x20u;
          if ( (*(_DWORD *)(a1 + 396) & 4) != 0 || *(_DWORD *)(a3 + 240) != 128 || (v51[6] & 1) != 0 )
          {
            v10 = v87;
            v22 = v72;
            v21 = a8;
          }
          else
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL)) )
            {
              *(_DWORD *)(a1 + 396) |= 0x10000u;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2625178LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625178LL);
            }
            v52 = a8;
            if ( *(_QWORD *)(a8 + 320) != a8 + 320 )
            {
              _InterlockedOr((volatile signed __int32 *)(v49 + 8), 0x100u);
              v52 = a8;
            }
            if ( (v51[6] & 8) == 0 )
              TxfLogCurrentAttrSizesUndo(a1, v52, a3);
            ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
            v86 = 0;
            LOBYTE(v53) = 1;
            NtfsDeleteInternalAttributeStream(a1, a3, v53, 0LL);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v72 + 136), 1u);
            v86 = 1;
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
            v77 = a3;
            v54 = v78;
            if ( !*((_QWORD *)v78 + 14)
              && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > v78[8]
               || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
              && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
            {
              v64 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
              *((_QWORD *)v54 + 14) = v64;
              *v64 = *(_QWORD *)(a3 + 272);
              *(_QWORD *)(*((_QWORD *)v54 + 14) + 8LL) = a3;
              v65 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
              *(_QWORD *)(a3 + 272) = v65;
              memset(v65, 0, 0x48uLL);
              **(_WORD **)(a3 + 272) = 1799;
              *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
              *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
              *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
            _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
            v77 = 0LL;
            *(_DWORD *)(v50 + 16) &= ~0x400u;
            v10 = v87;
            v22 = v72;
            v21 = a8;
          }
        }
      }
    }
    if ( !a9 )
      goto LABEL_11;
    if ( !v86 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
      v86 = 1;
    }
    if ( v70 )
    {
      if ( *(_WORD *)(v16 + 86) <= 0xFFFDu )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863909LL, 2625406LL);
        NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625406LL);
      }
      v30 = -1;
      *(_WORD *)(v16 + 86) = -1;
    }
    else
    {
      v30 = -1;
      if ( *(_WORD *)(v16 + 86) == 0xFFFE )
      {
        if ( v21 == *(_QWORD *)(v22 + 24) )
          *(_WORD *)(v16 + 86) = -1;
        else
          *(_WORD *)(v16 + 86) = 0;
      }
    }
    v31 = *(_QWORD *)(a3 + 512);
    v78 = (_DWORD *)v31;
    v32 = *(_QWORD *)(v31 + 56);
    v83 = v32;
    v33 = *(_WORD *)(v16 + 86);
    if ( v33 != 0xFFFF )
    {
      while ( 1 )
      {
        if ( !v32 )
          goto LABEL_245;
        if ( *(_WORD *)(v32 + 304) <= v33 || (*(_DWORD *)(v32 + 8) & 1) != 0 )
          break;
        v32 = *(_QWORD *)(v32 + 32);
        v83 = v32;
      }
      if ( *(_WORD *)(v32 + 304) != v33 )
      {
LABEL_245:
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625468LL);
        NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625468LL);
      }
      if ( !v33 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v32 + 16) + 24LL) & 1) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863906LL, 2625478LL);
          NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625478LL);
        }
        goto LABEL_82;
      }
      if ( (*(_DWORD *)(v32 + 8) & 0x2000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863907LL, 2625487LL);
        NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625487LL);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(v31 + 64) + 24LL) != *(_QWORD *)(a1 + 360) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863908LL, 2625498LL);
      NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625498LL);
    }
LABEL_82:
    if ( v16 )
      v30 = v33;
    TxfFo = TxfCreateTxfFo(a1, v30, v32, v70);
    *a9 = TxfFo;
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
    v86 = 0;
    if ( v70 && a7 )
      *(_DWORD *)(a7 + 80) &= ~0x10u;
    goto LABEL_11;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863935LL, 2624386LL);
  Status = -1072103361;
  v22 = v72;
LABEL_280:
  if ( v77 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v77 + 196));
    v22 = v72;
  }
  if ( v80 )
  {
    TxfDereferenceTxfVscb(v80);
  }
  else if ( v86 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
  }
  return (unsigned int)Status;
}
