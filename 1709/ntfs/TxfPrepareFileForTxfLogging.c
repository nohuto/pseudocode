/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C015D58C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002928C (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C004E4F8 (TxfClearTxfDataAttribute.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00B1BB0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     TxfCreateTxfFcb @ 0x1C00C9550 (TxfCreateTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfReadTxfEpoch @ 0x1C0123870 (TxfReadTxfEpoch.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfAddTxfFileId @ 0x1C015DE64 (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C015F778 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C015FCF0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C015FF90 (TxfSearchNoRenameList.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01610C0 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfGetImplicitTrans @ 0x1C016C068 (TxfGetImplicitTrans.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C016C8B4 (TxfAddTxfFcbToNoRenameList.c)
 */

void __fastcall TxfPrepareFileForTxfLogging(
        __int64 a1,
        struct _ERESOURCE *a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  PERESOURCE *TxfFcb; // rdi
  char v12; // r15
  char v13; // si
  int v14; // eax
  char *v15; // r10
  __int64 v16; // rdi
  __int64 v17; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v19; // rdi
  unsigned int v20; // eax
  __int64 v21; // rcx
  char v22; // si
  char *v23; // rdi
  _QWORD *v24; // r12
  PSLIST_ENTRY Scb; // r14
  __int64 v26; // r15
  __int64 v27; // rsi
  __int64 v28; // r8
  int v29; // eax
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v31; // r10
  char v32; // al
  __int64 v33; // rdx
  char v34; // al
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // ecx
  void *v39; // [rsp+20h] [rbp-148h]
  int NewElement; // [rsp+28h] [rbp-140h]
  int v41; // [rsp+30h] [rbp-138h]
  size_t Size; // [rsp+38h] [rbp-130h]
  __int64 v43; // [rsp+40h] [rbp-128h]
  char v44; // [rsp+50h] [rbp-118h]
  __int64 v45; // [rsp+68h] [rbp-100h] BYREF
  int v46[2]; // [rsp+70h] [rbp-F8h]
  __int64 v47; // [rsp+78h] [rbp-F0h]
  _QWORD v48[7]; // [rsp+80h] [rbp-E8h] BYREF
  __int16 v49; // [rsp+B8h] [rbp-B0h] BYREF
  __int16 v50; // [rsp+BAh] [rbp-AEh]
  char *v51; // [rsp+C0h] [rbp-A8h]
  __int64 v52[19]; // [rsp+D0h] [rbp-98h] BYREF
  unsigned int v54; // [rsp+180h] [rbp+18h] BYREF

  TxfFcb = *(PERESOURCE **)(a3 + 304);
  *(_QWORD *)v46 = 0LL;
  v45 = 0LL;
  v54 = 0;
  v12 = 0;
  v44 = 0;
  v13 = 0;
  memset(v52, 0, 0x58uLL);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 88),
                             *(volatile signed __int32 **)(a3 + 288),
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 304) = TxfFcb;
  }
  v14 = *(_DWORD *)(a3 + 8);
  if ( v14 != 5 && *(_DWORD *)(*(_QWORD *)(a3 + 288) + 88LL) != v14 )
  {
    memset(v48, 0, sizeof(v48));
    LODWORD(v48[0]) = 2;
    v48[5] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    if ( TxfFcb[19] && TxfFcb[3] == a2 )
    {
      if ( !a4 )
        goto LABEL_10;
      if ( *(_WORD *)(a3 + 174) != 1
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 96LL) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 168LL), a4[3], 0);
        v13 = 1;
      }
      if ( *(_WORD *)(a3 + 174) == 1
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 96LL) + 64LL))
        && (v36 = *(_QWORD *)(a4[3] + 168LL), (v37 = *(_QWORD *)(v36 + 304)) != 0)
        && ((v38 = *(_DWORD *)(v36 + 8), v38 == 5)
         || *(_DWORD *)(*(_QWORD *)(v36 + 288) + 88LL) == v38
         || *(struct _ERESOURCE **)(v37 + 24) == a2
         || (unsigned __int8)TxfSearchNoRenameList(a2)) )
      {
LABEL_10:
        if ( v13 )
          NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
        ExReleaseResourceLite(TxfFcb[17]);
        return;
      }
      if ( v13 )
        NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
      a6 = 0;
      v12 = 1;
    }
    ExReleaseResourceLite(TxfFcb[17]);
    v15 = 0LL;
    if ( a8 )
    {
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(a3 + 8);
      if ( v12 )
        *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626373LL);
      ExRaiseStatus(-1073741608);
    }
    v16 = a3;
    v48[3] = a3;
    v17 = *(_QWORD *)v46;
    if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    {
      do
      {
        NextChildScb = NtfsGetNextChildScb(a3, v17, 0);
        v17 = (__int64)NextChildScb;
      }
      while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
    }
    if ( a4 )
    {
      v19 = a4[27];
      v47 = v19;
      if ( (*(_BYTE *)(v19 + 65) & 3) == 2 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
        if ( MatchingLcbPair )
        {
          v19 = MatchingLcbPair[27];
          v47 = v19;
        }
        else
        {
          v32 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v31,
                  (__int64)v31,
                  (char)v31,
                  v31,
                  (int)v31,
                  (__int64)v52);
          while ( v32 )
          {
            v19 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
            v47 = v19;
            if ( (*(_BYTE *)(v19 + 65) & 3) == 1 )
              break;
            if ( v52[5] )
            {
              LODWORD(Size) = 0;
              v32 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v52);
            }
            else
            {
              v32 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
            }
          }
        }
      }
      v20 = TxfBuildNameWalkUpFunction(a1, a3, v17, v19, v48);
      v16 = *(_QWORD *)(a4[3] + 168LL);
      v15 = 0LL;
    }
    else
    {
      v20 = v54;
    }
    v21 = (unsigned int)v15;
    if ( !v12 )
      v21 = v20;
    if ( (_DWORD)v21 )
    {
      v22 = 0;
LABEL_31:
      if ( v48[6] )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), v48[6], 0, 0LL);
        v15 = 0LL;
      }
      v23 = (char *)v48[4];
      v24 = (_QWORD *)v48[4];
      if ( v22 )
      {
        Scb = (PSLIST_ENTRY)a4[3];
        v26 = *((_QWORD *)&Scb[10].Next + 1);
      }
      else
      {
        Scb = *(PSLIST_ENTRY *)(v48[4] + 8LL);
        v26 = *(_QWORD *)(v48[4] + 16LL);
      }
      if ( !v22 )
      {
        v48[4] = *(_QWORD *)v48[4];
        ExFreePoolWithTag(v23, 0);
        v23 = (char *)v48[4];
        v24 = (_QWORD *)v48[4];
        v15 = 0LL;
      }
      v27 = (__int64)v15;
      while ( 1 )
      {
        if ( !v23 )
        {
LABEL_52:
          if ( a6 != (_BYTE)v15 )
          {
            if ( !Scb )
            {
              Scb = NtfsCreateScb(a1, v26, 160, (const void **)&NtfsFileNameIndex, (char)v15, (__int64)v15, v15);
              v15 = 0LL;
            }
            if ( LOWORD(Scb[40].Next) == (_WORD)v15 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)&Scb[10].Next + 1),
                (__int64)Scb,
                0,
                (__int64)v15,
                (__int64)v15,
                &Scb[40]);
              LOBYTE(v15) = 0;
            }
            TxfAllocateAndStoreNameForTxfLogging(
              a1,
              (_DWORD)Scb,
              a3,
              (unsigned __int64)&v49 & -(__int64)(v27 != 0),
              (char)v15);
            v23 = (char *)v48[4];
            LOBYTE(v15) = 0;
          }
          while ( v23 )
          {
            v48[4] = *(_QWORD *)v23;
            NtfsReleaseFcb(a1, *((_QWORD *)v23 + 2));
            ExFreePoolWithTag(v23, 0);
            v23 = (char *)v48[4];
            LOBYTE(v15) = 0;
          }
          if ( v26 && v44 == (_BYTE)v15 )
            NtfsReleaseFcb(a1, v26);
          NtfsCleanupAttributeContext(v21, v52);
          return;
        }
        v27 = *((_QWORD *)v23 + 2);
        v50 = *((_WORD *)v23 + 12);
        v49 = v50;
        v51 = v23 + 26;
        if ( TxfReadTxfEpoch(a1, v27, &v54) && v54 != *(_DWORD *)(*(_QWORD *)(v27 + 288) + 584LL) )
        {
          TxfClearTxfDataAttribute(a1, v27);
          v35 = *(_QWORD *)(v27 + 288);
          if ( v35 != *(_QWORD *)(*(_QWORD *)(v35 + 16) + 6304LL) )
            TxfAddTxfDataAttribute(a1, v35, v27, 0, *(_DWORD *)(v35 + 88) == *(_DWORD *)(v27 + 8), 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( (*(_DWORD *)(v27 + 4) & 0x40000) == 0 )
        {
          if ( v44 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2232LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626761LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626761LL);
          }
          v29 = v45;
          if ( !v45 )
          {
            TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 288), v28, &v45, v39, NewElement, v41, Size, v43);
            v29 = v45;
            if ( !v45 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2626781LL);
              NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626781LL);
            }
          }
          TxfAddTxfFileId(a1, v29, v27, (_DWORD)Scb, (__int64)&v49);
        }
        v21 = *(unsigned int *)(v27 + 8);
        if ( (_DWORD)v21 == 5 || *(_DWORD *)(*(_QWORD *)(v27 + 288) + 88LL) == (_DWORD)v21 )
          goto LABEL_59;
        if ( v27 != v48[3] )
          break;
        v15 = 0LL;
        if ( a7 )
          break;
LABEL_49:
        if ( v27 == a3 )
        {
          if ( (*(_DWORD *)(v27 + 160) & 0x10000000) == 0 || v44 || Scb && LOWORD(Scb[40].Next) )
          {
            v23 = (char *)v48[4];
            goto LABEL_52;
          }
          NtfsReleaseFcb(a1, v26);
          v26 = *((_QWORD *)v23 + 2);
          v27 = 0LL;
        }
        else
        {
          NtfsReleaseFcb(a1, v26);
          v26 = *((_QWORD *)v23 + 2);
        }
        Scb = (PSLIST_ENTRY)*((_QWORD *)v23 + 1);
        v48[4] = *v24;
        ExFreePoolWithTag(v24, 0);
        v23 = (char *)v48[4];
        v24 = (_QWORD *)v48[4];
        v15 = 0LL;
      }
      TxfAddTxfFcbToNoRenameList(a2, v27);
LABEL_59:
      v15 = 0LL;
      goto LABEL_49;
    }
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 64LL)) )
      {
        v21 = *(unsigned int *)(v16 + 8);
        if ( ((_DWORD)v21 == 5
           || *(_DWORD *)(*(_QWORD *)(v16 + 288) + 88LL) == (_DWORD)v21
           || (v33 = *(_QWORD *)(v16 + 304)) != 0
           && (*(struct _ERESOURCE **)(v33 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v44 = 1;
        }
        else
        {
          v34 = NtfsAcquireExclusiveFcb(a1, v16, 0LL, 2);
          v15 = 0LL;
          if ( v34 )
            goto LABEL_28;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2232LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2626541LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626541LL);
          }
          NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
          if ( a5 )
            *(_DWORD *)(a5 + 172) &= ~0x400u;
          NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
          NtfsAcquireSharedFcb(a1, v16, 0LL, 0);
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
      }
      v15 = 0LL;
    }
LABEL_28:
    v22 = v44;
    if ( !v44 )
    {
      NtfsWalkUpTree(
        a1,
        v16,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))TxfBuildNameWalkUpFunction,
        (__int64)v48);
      v15 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcb(a1, v16);
        v15 = 0LL;
      }
    }
    goto LABEL_31;
  }
}
