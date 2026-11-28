/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C01513B0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022DFC (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C004B1B0 (TxfClearTxfDataAttribute.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00AF1E0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     TxfReadTxfEpoch @ 0x1C01460B4 (TxfReadTxfEpoch.c)
 *     TxfGetImplicitTrans @ 0x1C014F2E4 (TxfGetImplicitTrans.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0151EF4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0152410 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C01526C0 (TxfSearchNoRenameList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C0153AC4 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfAddTxfFileId @ 0x1C0153D28 (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01FA270 (TxfPostTransactionRelatedWorkItem.c)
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
  int v12; // r12d
  char v13; // r15
  char v14; // si
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  char *v19; // r10
  __int64 v20; // rdi
  __int64 v21; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v23; // rdi
  char v24; // si
  char *v25; // rdi
  _QWORD *v26; // r12
  PSLIST_ENTRY Scb; // r14
  __int64 v28; // r15
  __int64 v29; // rsi
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v31; // r10
  char v32; // al
  __int64 v33; // rdx
  char v34; // al
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  int v39; // ecx
  size_t Size; // [rsp+38h] [rbp-130h]
  size_t v41; // [rsp+40h] [rbp-128h]
  size_t v42; // [rsp+40h] [rbp-128h]
  char v43; // [rsp+50h] [rbp-118h]
  volatile signed __int32 *v44; // [rsp+68h] [rbp-100h] BYREF
  __int64 v45; // [rsp+70h] [rbp-F8h]
  _QWORD v46[7]; // [rsp+78h] [rbp-F0h] BYREF
  __int16 v47; // [rsp+B0h] [rbp-B8h] BYREF
  __int16 v48; // [rsp+B2h] [rbp-B6h]
  char *v49; // [rsp+B8h] [rbp-B0h]
  _QWORD *v50; // [rsp+C0h] [rbp-A8h]
  __int64 v51[19]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v53; // [rsp+180h] [rbp+18h] BYREF

  TxfFcb = *(PERESOURCE **)(a3 + 304);
  v53 = 0LL;
  v44 = 0LL;
  v12 = 0;
  v13 = 0;
  v43 = 0;
  v14 = 0;
  memset(v51, 0, 0x58uLL);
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
  v50 = (_QWORD *)(a3 + 8);
  v15 = *(_DWORD *)(a3 + 8);
  if ( v15 != 5 && *(_DWORD *)(*(_QWORD *)(a3 + 288) + 88LL) != v15 )
  {
    memset(v46, 0, sizeof(v46));
    LODWORD(v46[0]) = 2;
    v46[5] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    if ( TxfFcb[19] && TxfFcb[3] == a2 )
    {
      if ( !a4 )
        goto LABEL_10;
      if ( *(_WORD *)(a3 + 174) != 1
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 96LL) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 168LL), a4[3], 0);
        v14 = 1;
      }
      if ( *(_WORD *)(a3 + 174) == 1
        || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 96LL) + 64LL))
        && (v37 = *(_QWORD *)(a4[3] + 168LL), (v38 = *(_QWORD *)(v37 + 304)) != 0)
        && ((v39 = *(_DWORD *)(v37 + 8), v39 == 5)
         || *(_DWORD *)(*(_QWORD *)(v37 + 288) + 88LL) == v39
         || *(struct _ERESOURCE **)(v38 + 24) == a2
         || (unsigned __int8)TxfSearchNoRenameList(a2)) )
      {
LABEL_10:
        if ( v14 )
          NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL), v16);
        ExReleaseResourceLite(TxfFcb[17]);
        return;
      }
      if ( v14 )
        NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL), v16);
      a6 = 0;
      v13 = 1;
    }
    ExReleaseResourceLite(TxfFcb[17]);
    v19 = 0LL;
    if ( a8 )
    {
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *v50;
      if ( v13 )
        *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2626373LL);
      ExRaiseStatus(-1073741608);
    }
    v20 = a3;
    v46[3] = a3;
    v21 = v53;
    if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    {
      do
      {
        NextChildScb = NtfsGetNextChildScb(a3, v21, 0);
        v21 = (__int64)NextChildScb;
      }
      while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
    }
    if ( a4 )
    {
      v23 = a4[26];
      v45 = v23;
      if ( (*(_BYTE *)(v23 + 65) & 3) == 2 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
        if ( MatchingLcbPair )
        {
          v23 = MatchingLcbPair[26];
          v45 = v23;
        }
        else
        {
          LODWORD(v41) = (_DWORD)v31;
          v32 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v31,
                  (__int64)v31,
                  (char)v31,
                  v31,
                  v41,
                  (__int64)v51);
          while ( v32 )
          {
            v23 = v51[0] + *(unsigned __int16 *)(v51[0] + 20);
            v45 = v23;
            if ( (*(_BYTE *)(v23 + 65) & 3) == 1 )
              break;
            if ( v51[5] )
            {
              LODWORD(Size) = 0;
              v32 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v51);
            }
            else
            {
              LODWORD(v42) = 0;
              v32 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, v42, (__int64)v51);
            }
          }
        }
      }
      v12 = TxfBuildNameWalkUpFunction(a1, a3, v21, v23, v46);
      v17 = a4[3];
      v20 = *(_QWORD *)(v17 + 168);
      v19 = 0LL;
    }
    if ( v13 )
      v12 = (int)v19;
    if ( v12 )
    {
      v24 = 0;
LABEL_31:
      if ( v46[6] )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), v46[6], 0, 0LL);
        v19 = 0LL;
      }
      v25 = (char *)v46[4];
      v26 = (_QWORD *)v46[4];
      if ( v24 )
      {
        Scb = (PSLIST_ENTRY)a4[3];
        v28 = *((_QWORD *)&Scb[10].Next + 1);
      }
      else
      {
        Scb = *(PSLIST_ENTRY *)(v46[4] + 8LL);
        v28 = *(_QWORD *)(v46[4] + 16LL);
      }
      if ( !v24 )
      {
        v46[4] = *(_QWORD *)v46[4];
        ExFreePoolWithTag(v25, 0);
        v25 = (char *)v46[4];
        v26 = (_QWORD *)v46[4];
        v19 = 0LL;
      }
      v29 = (__int64)v19;
      while ( 1 )
      {
        if ( !v25 )
        {
LABEL_49:
          if ( a6 != (_BYTE)v19 )
          {
            if ( !Scb )
            {
              Scb = NtfsCreateScb(a1, v28, 160, (const void **)&NtfsFileNameIndex, (char)v19, (__int64)v19, v19);
              v19 = 0LL;
            }
            if ( *((_WORD *)&Scb[39].Next + 4) == (_WORD)v19 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)&Scb[10].Next + 1),
                (__int64)Scb,
                0,
                (__int64)v19,
                (__int64)v19,
                &Scb[39].Next + 1);
              LOBYTE(v19) = 0;
            }
            TxfAllocateAndStoreNameForTxfLogging(
              a1,
              (_DWORD)Scb,
              a3,
              (unsigned __int64)&v47 & -(__int64)(v29 != 0),
              (char)v19);
            v25 = (char *)v46[4];
            LOBYTE(v19) = 0;
          }
          while ( v25 )
          {
            v46[4] = *(_QWORD *)v25;
            NtfsReleaseFcb(a1, *((_QWORD *)v25 + 2), v18);
            ExFreePoolWithTag(v25, 0);
            v25 = (char *)v46[4];
            LOBYTE(v19) = 0;
          }
          if ( v28 && v43 == (_BYTE)v19 )
            NtfsReleaseFcb(a1, v28, v18);
          NtfsCleanupAttributeContext(v17, v51);
          return;
        }
        v29 = *((_QWORD *)v25 + 2);
        v48 = *((_WORD *)v25 + 12);
        v47 = v48;
        v49 = v25 + 26;
        if ( TxfReadTxfEpoch(a1, v29, &v53) && (_DWORD)v53 != *(_DWORD *)(*(_QWORD *)(v29 + 288) + 584LL) )
        {
          TxfClearTxfDataAttribute(a1, v29);
          v36 = *(_QWORD *)(v29 + 288);
          if ( v36 != *(_QWORD *)(*(_QWORD *)(v36 + 16) + 6368LL) )
            TxfAddTxfDataAttribute(a1, *(_DWORD *)(v36 + 88) == *(_DWORD *)(v29 + 8), 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( (*(_DWORD *)(v29 + 4) & 0x40000) == 0 )
        {
          if ( v43 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2232LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2626761LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626761LL);
          }
          if ( !v44 )
          {
            TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 288), v18, &v44);
            if ( !v44 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 2626781LL);
              NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626781LL);
            }
          }
          TxfAddTxfFileId(a1, (__int64)&v47);
        }
        v17 = *(unsigned int *)(v29 + 8);
        if ( (_DWORD)v17 == 5 || *(_DWORD *)(*(_QWORD *)(v29 + 288) + 88LL) == (_DWORD)v17 )
          goto LABEL_56;
        if ( v29 != v46[3] )
          break;
        v19 = 0LL;
        if ( a7 )
          break;
LABEL_46:
        if ( v29 == a3 )
        {
          if ( (*(_DWORD *)(v29 + 160) & 0x10000000) == 0 || v43 || Scb && *((_WORD *)&Scb[39].Next + 4) )
          {
            v25 = (char *)v46[4];
            goto LABEL_49;
          }
          NtfsReleaseFcb(a1, v28, v18);
          v28 = *((_QWORD *)v25 + 2);
          Scb = (PSLIST_ENTRY)v26[1];
          v29 = 0LL;
        }
        else
        {
          NtfsReleaseFcb(a1, v28, v18);
          Scb = (PSLIST_ENTRY)v26[1];
          v28 = *((_QWORD *)v25 + 2);
        }
        v46[4] = *v26;
        ExFreePoolWithTag(v26, 0);
        v25 = (char *)v46[4];
        v26 = (_QWORD *)v46[4];
        v19 = 0LL;
      }
      TxfAddTxfFcbToNoRenameList(a2, v29);
LABEL_56:
      v19 = 0LL;
      goto LABEL_46;
    }
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 64LL)) )
      {
        v17 = *(unsigned int *)(v20 + 8);
        if ( ((_DWORD)v17 == 5
           || *(_DWORD *)(*(_QWORD *)(v20 + 288) + 88LL) == (_DWORD)v17
           || (v33 = *(_QWORD *)(v20 + 304)) != 0
           && (*(struct _ERESOURCE **)(v33 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v43 = 1;
        }
        else
        {
          v34 = NtfsAcquireExclusiveFcb(a1, v20, 0LL, 2);
          v19 = 0LL;
          if ( v34 )
            goto LABEL_28;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2232LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2626541LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626541LL);
          }
          NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL), v35);
          if ( a5 )
            *(_DWORD *)(a5 + 172) &= ~0x400u;
          NtfsAcquireExclusiveFcb(a1, v20, 0LL, 0);
          NtfsAcquireSharedFcb(a1, v20, 0LL, 0);
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v20, 0LL, 0);
      }
      v19 = 0LL;
    }
LABEL_28:
    v24 = v43;
    if ( !v43 )
    {
      NtfsWalkUpTree(
        a1,
        v20,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))TxfBuildNameWalkUpFunction,
        (__int64)v46);
      v19 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcb(a1, v20, v18);
        v19 = 0LL;
      }
    }
    goto LABEL_31;
  }
}
