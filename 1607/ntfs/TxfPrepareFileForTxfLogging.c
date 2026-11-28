/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C01D0180
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022624 (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0049A80 (TxfClearTxfDataAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     TxfCreateTxfFcb @ 0x1C00BB9C0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB618 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     TxfReadTxfEpoch @ 0x1C012E01C (TxfReadTxfEpoch.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C01C7B80 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01C7CB0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01C88D0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C01D21B4 (TxfSearchNoRenameList.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 *     TxfAddTxfFileId @ 0x1C01DB5EC (TxfAddTxfFileId.c)
 *     TxfGetImplicitTrans @ 0x1C01E96C0 (TxfGetImplicitTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01E9950 (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfPrepareFileForTxfLogging(
        __int64 a1,
        __int64 a2,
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
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rcx
  char *v20; // r10
  __int64 v21; // rdi
  __int64 v22; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v24; // rdi
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v26; // r10
  char v27; // al
  __int64 v28; // rdx
  char v29; // al
  char v30; // si
  char *v31; // rdi
  _QWORD *v32; // r12
  PSLIST_ENTRY Scb; // r14
  __int64 v34; // r15
  __int64 v35; // rsi
  __int64 v36; // r8
  __int64 v37; // rdx
  size_t Size; // [rsp+38h] [rbp-130h]
  size_t v39; // [rsp+40h] [rbp-128h]
  size_t v40; // [rsp+40h] [rbp-128h]
  char v41; // [rsp+50h] [rbp-118h]
  __int64 v42; // [rsp+68h] [rbp-100h] BYREF
  __int64 v43; // [rsp+70h] [rbp-F8h]
  _QWORD v44[7]; // [rsp+78h] [rbp-F0h] BYREF
  __int16 v45; // [rsp+B0h] [rbp-B8h] BYREF
  __int16 v46; // [rsp+B2h] [rbp-B6h]
  char *v47; // [rsp+B8h] [rbp-B0h]
  _QWORD *v48; // [rsp+C0h] [rbp-A8h]
  __int64 v49[19]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v51; // [rsp+180h] [rbp+18h] BYREF

  TxfFcb = *(PERESOURCE **)(a3 + 296);
  v51 = 0LL;
  v42 = 0LL;
  v12 = 0;
  v13 = 0;
  v41 = 0;
  v14 = 0;
  memset(v49, 0, 0x58uLL);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 88),
                             *(volatile signed __int32 **)(a3 + 280),
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 296) = TxfFcb;
  }
  v48 = (_QWORD *)(a3 + 8);
  v15 = *(_DWORD *)(a3 + 8);
  if ( v15 != 5 && *(_DWORD *)(*(_QWORD *)(a3 + 280) + 88LL) != v15 )
  {
    memset(v44, 0, sizeof(v44));
    LODWORD(v44[0]) = 2;
    v44[5] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    if ( !TxfFcb[19] || TxfFcb[3] != (PERESOURCE)a2 )
      goto LABEL_24;
    if ( a4 )
    {
      if ( *(_WORD *)(a3 + 174) != 1
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 96LL) + 64LL)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 168LL), a4[3], 0);
        v14 = 1;
      }
      if ( *(_WORD *)(a3 + 174) != 1 )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 96LL) + 64LL))
          || (v16 = *(_QWORD *)(a4[3] + 168LL), (v17 = *(_QWORD *)(v16 + 296)) == 0)
          || (v18 = *(_DWORD *)(v16 + 8), v18 != 5)
          && *(_DWORD *)(*(_QWORD *)(v16 + 280) + 88LL) != v18
          && *(_QWORD *)(v17 + 24) != a2
          && !(unsigned __int8)TxfSearchNoRenameList(a2) )
        {
          if ( v14 )
            NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
          a6 = 0;
          v13 = 1;
LABEL_24:
          ExReleaseResourceLite(TxfFcb[17]);
          v20 = 0LL;
          if ( a8 )
          {
            *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, a2, 0, 0) + 40) = *v48;
            if ( v13 )
              *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 168LL)
                                                                                                  + 8LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2626384LL);
            ExRaiseStatus(-1073741608);
          }
          v21 = a3;
          v44[3] = a3;
          v22 = v51;
          if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
          {
            do
            {
              NextChildScb = NtfsGetNextChildScb(a3, v22, 0);
              v22 = (__int64)NextChildScb;
            }
            while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
          }
          if ( a4 )
          {
            v24 = a4[26];
            v43 = v24;
            if ( (*(_BYTE *)(v24 + 65) & 3) == 2 )
            {
              MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
              if ( MatchingLcbPair )
              {
                v24 = MatchingLcbPair[26];
                v43 = v24;
              }
              else
              {
                LODWORD(v39) = (_DWORD)v26;
                v27 = NtfsLookupInFileRecord(
                        a1,
                        a3,
                        (_DWORD *)(a3 + 8),
                        0x30u,
                        v26,
                        v26,
                        (char)v26,
                        v26,
                        v39,
                        (__int64)v49);
                while ( v27 )
                {
                  v24 = v49[0] + *(unsigned __int16 *)(v49[0] + 20);
                  v43 = v24;
                  if ( (*(_BYTE *)(v24 + 65) & 3) == 1 )
                    break;
                  if ( v49[5] )
                  {
                    LODWORD(Size) = 0;
                    v27 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v49);
                  }
                  else
                  {
                    LODWORD(v40) = 0;
                    v27 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v40, (__int64)v49);
                  }
                }
              }
            }
            v12 = TxfBuildNameWalkUpFunction(a1, a3, v22, v24, v44);
            v19 = a4[3];
            v21 = *(_QWORD *)(v19 + 168);
            v20 = 0LL;
          }
          if ( v13 )
            v12 = (int)v20;
          if ( v12 )
          {
            v30 = 0;
LABEL_70:
            if ( v44[6] )
            {
              LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), v44[6], 0, 0LL);
              v20 = 0LL;
            }
            v31 = (char *)v44[4];
            v32 = (_QWORD *)v44[4];
            if ( v30 )
            {
              Scb = (PSLIST_ENTRY)a4[3];
              v34 = *((_QWORD *)&Scb[10].Next + 1);
            }
            else
            {
              Scb = *(PSLIST_ENTRY *)(v44[4] + 8LL);
              v34 = *(_QWORD *)(v44[4] + 16LL);
            }
            if ( !v30 )
            {
              v44[4] = *(_QWORD *)v44[4];
              ExFreePoolWithTag(v31, 0);
              v31 = (char *)v44[4];
              v32 = (_QWORD *)v44[4];
              v20 = 0LL;
            }
            v35 = (__int64)v20;
            while ( 1 )
            {
              if ( !v31 )
              {
LABEL_111:
                if ( a6 != (_BYTE)v20 )
                {
                  if ( !Scb )
                  {
                    Scb = NtfsCreateScb(a1, v34, 160, (const void **)&NtfsFileNameIndex, (char)v20, (__int64)v20, v20);
                    v20 = 0LL;
                  }
                  if ( *((_WORD *)&Scb[39].Next + 4) == (_WORD)v20 )
                  {
                    NtfsBuildNormalizedNameWithTxfIsolation(
                      a1,
                      *((_QWORD *)&Scb[10].Next + 1),
                      (__int64)Scb,
                      0,
                      (__int64)v20,
                      (__int64)v20,
                      &Scb[39].Next + 1);
                    LOBYTE(v20) = 0;
                  }
                  TxfAllocateAndStoreNameForTxfLogging(
                    a1,
                    (__int64)Scb,
                    a3,
                    (unsigned __int16 *)((unsigned __int64)&v45 & -(__int64)(v35 != 0)),
                    (char)v20);
                  v31 = (char *)v44[4];
                  LOBYTE(v20) = 0;
                }
                while ( v31 )
                {
                  v44[4] = *(_QWORD *)v31;
                  NtfsReleaseFcb(a1, *((_QWORD *)v31 + 2));
                  ExFreePoolWithTag(v31, 0);
                  v31 = (char *)v44[4];
                  LOBYTE(v20) = 0;
                }
                if ( v34 && v41 == (_BYTE)v20 )
                  NtfsReleaseFcb(a1, v34);
                NtfsCleanupAttributeContext(v19, v49);
                return;
              }
              v35 = *((_QWORD *)v31 + 2);
              v46 = *((_WORD *)v31 + 12);
              v45 = v46;
              v47 = v31 + 26;
              if ( TxfReadTxfEpoch(a1, v35, &v51) && (_DWORD)v51 != *(_DWORD *)(*(_QWORD *)(v35 + 280) + 584LL) )
              {
                TxfClearTxfDataAttribute(a1, v35);
                v37 = *(_QWORD *)(v35 + 280);
                if ( v37 != *(_QWORD *)(*(_QWORD *)(v37 + 16) + 6320LL) )
                  TxfAddTxfDataAttribute(a1, *(_DWORD *)(v37 + 88) == *(_DWORD *)(v35 + 8), 0, 0LL);
                NtfsCheckpointCurrentTransaction(a1);
              }
              if ( (*(_DWORD *)(v35 + 4) & 0x40000) == 0 )
              {
                if ( v41 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2184LL)) )
                {
                  *(_DWORD *)(a1 + 8) |= 0x100u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2626772LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626772LL);
                }
                if ( !v42 )
                {
                  TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 280), v36, &v42);
                  if ( !v42 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 2626792LL);
                    NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626792LL);
                  }
                }
                TxfAddTxfFileId(a1, (__int64)&v45);
              }
              v19 = *(unsigned int *)(v35 + 8);
              if ( (_DWORD)v19 == 5 || *(_DWORD *)(*(_QWORD *)(v35 + 280) + 88LL) == (_DWORD)v19 )
                goto LABEL_101;
              if ( v35 != v44[3] )
                break;
              v20 = 0LL;
              if ( a7 )
                break;
LABEL_102:
              if ( v35 == a3 )
              {
                if ( (*(_DWORD *)(v35 + 160) & 0x10000000) == 0 || v41 || Scb && *((_WORD *)&Scb[39].Next + 4) )
                {
                  v31 = (char *)v44[4];
                  goto LABEL_111;
                }
                NtfsReleaseFcb(a1, v34);
                v34 = *((_QWORD *)v31 + 2);
                Scb = (PSLIST_ENTRY)v32[1];
                v35 = 0LL;
              }
              else
              {
                NtfsReleaseFcb(a1, v34);
                Scb = (PSLIST_ENTRY)v32[1];
                v34 = *((_QWORD *)v31 + 2);
              }
              v44[4] = *v32;
              ExFreePoolWithTag(v32, 0);
              v31 = (char *)v44[4];
              v32 = (_QWORD *)v44[4];
              v20 = 0LL;
            }
            TxfAddTxfFcbToNoRenameList(a2, v35);
LABEL_101:
            v20 = 0LL;
            goto LABEL_102;
          }
          if ( a4 )
          {
            if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v21 + 96) + 64LL)) )
            {
              NtfsAcquireExclusiveFcb(a1, v21, 0LL, 0);
              goto LABEL_65;
            }
            v19 = *(unsigned int *)(v21 + 8);
            if ( ((_DWORD)v19 == 5
               || *(_DWORD *)(*(_QWORD *)(v21 + 280) + 88LL) == (_DWORD)v19
               || (v28 = *(_QWORD *)(v21 + 296)) != 0
               && (*(_QWORD *)(v28 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
              && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
            {
              v41 = 1;
LABEL_65:
              v20 = 0LL;
              goto LABEL_66;
            }
            v29 = NtfsAcquireExclusiveFcb(a1, v21, 0LL, 2);
            v20 = 0LL;
            if ( !v29 )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2184LL)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2626552LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626552LL);
              }
              NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
              if ( a5 )
                *(_DWORD *)(a5 + 160) &= ~0x400u;
              NtfsAcquireExclusiveFcb(a1, v21, 0LL, 0);
              NtfsAcquireSharedFcb(a1, v21, 0LL, 0);
              goto LABEL_65;
            }
          }
LABEL_66:
          v30 = v41;
          if ( !v41 )
          {
            NtfsWalkUpTree(
              a1,
              v21,
              (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))TxfBuildNameWalkUpFunction,
              (__int64)v44);
            v20 = 0LL;
            if ( a4 )
            {
              NtfsReleaseFcb(a1, v21);
              v20 = 0LL;
            }
          }
          goto LABEL_70;
        }
      }
    }
    if ( v14 )
      NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
    ExReleaseResourceLite(TxfFcb[17]);
  }
}
