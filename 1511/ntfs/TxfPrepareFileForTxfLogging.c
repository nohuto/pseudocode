/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1C0138A68
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002126C (NtfsFindMatchingLcbPair.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00A2DCC (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     TxfCreateTxfFcb @ 0x1C00DDE60 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C0129A80 (TxfReadTxfEpoch.c)
 *     TxfGetImplicitTrans @ 0x1C0136980 (TxfGetImplicitTrans.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C013959C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C0139A80 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x1C0139D18 (TxfSearchNoRenameList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C013B120 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfAddTxfFileId @ 0x1C013B374 (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01DA1E8 (TxfPostTransactionRelatedWorkItem.c)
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
  __int64 v16; // rcx
  char *v17; // r10
  __int64 v18; // rdi
  __int64 v19; // rsi
  _QWORD *NextChildScb; // rax
  __int64 v21; // rdi
  char v22; // si
  char *v23; // rdi
  _QWORD *v24; // r12
  PSLIST_ENTRY Scb; // r14
  __int64 v26; // r15
  __int64 v27; // rsi
  __int64 v28; // r8
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v30; // r10
  char v31; // al
  __int64 v32; // rdx
  char v33; // al
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdx
  int v37; // ecx
  size_t Size; // [rsp+38h] [rbp-130h]
  char v39; // [rsp+50h] [rbp-118h]
  GUID *v40; // [rsp+68h] [rbp-100h] BYREF
  __int64 v41; // [rsp+70h] [rbp-F8h]
  _QWORD v42[7]; // [rsp+78h] [rbp-F0h] BYREF
  __int16 v43; // [rsp+B0h] [rbp-B8h] BYREF
  __int16 v44; // [rsp+B2h] [rbp-B6h]
  char *v45; // [rsp+B8h] [rbp-B0h]
  _QWORD *v46; // [rsp+C0h] [rbp-A8h]
  __int64 v47[19]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v49; // [rsp+180h] [rbp+18h] BYREF

  TxfFcb = *(PERESOURCE **)(a3 + 296);
  v49 = 0LL;
  v40 = 0LL;
  v12 = 0;
  v13 = 0;
  v39 = 0;
  v14 = 0;
  memset(v47, 0, 0x58uLL);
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
  v46 = (_QWORD *)(a3 + 8);
  v15 = *(_DWORD *)(a3 + 8);
  if ( v15 != 5 && *(_DWORD *)(*(_QWORD *)(a3 + 280) + 88LL) != v15 )
  {
    memset(v42, 0, sizeof(v42));
    LODWORD(v42[0]) = 2;
    v42[5] = a2;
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
        && (v35 = *(_QWORD *)(a4[3] + 168LL), (v36 = *(_QWORD *)(v35 + 296)) != 0)
        && ((v37 = *(_DWORD *)(v35 + 8), v37 == 5)
         || *(_DWORD *)(*(_QWORD *)(v35 + 280) + 88LL) == v37
         || *(struct _ERESOURCE **)(v36 + 24) == a2
         || (unsigned __int8)TxfSearchNoRenameList(a2)) )
      {
LABEL_10:
        if ( v14 )
          NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
        ExReleaseResourceLite(TxfFcb[17]);
        return;
      }
      if ( v14 )
        NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
      a6 = 0;
      v13 = 1;
    }
    ExReleaseResourceLite(TxfFcb[17]);
    v17 = 0LL;
    if ( a8 )
    {
      *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *v46;
      if ( v13 )
        *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 168LL) + 8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2626366);
      ExRaiseStatus(-1073741608);
    }
    v18 = a3;
    v42[3] = a3;
    v19 = v49;
    if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    {
      do
      {
        NextChildScb = NtfsGetNextChildScb(a3, v19, 0);
        v19 = (__int64)NextChildScb;
      }
      while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
    }
    if ( a4 )
    {
      v21 = a4[26];
      v41 = v21;
      if ( (*(_BYTE *)(v21 + 65) & 3) == 2 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
        if ( MatchingLcbPair )
        {
          v21 = MatchingLcbPair[26];
          v41 = v21;
        }
        else
        {
          v31 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v30,
                  (__int64)v30,
                  (char)v30,
                  v30,
                  (int)v30,
                  (__int64)v47);
          while ( v31 )
          {
            v21 = v47[0] + *(unsigned __int16 *)(v47[0] + 20);
            v41 = v21;
            if ( (*(_BYTE *)(v21 + 65) & 3) == 1 )
              break;
            if ( v47[5] )
            {
              LODWORD(Size) = 0;
              v31 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v47);
            }
            else
            {
              v31 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v47);
            }
          }
        }
      }
      v12 = TxfBuildNameWalkUpFunction(a1, a3, v19, v21, v42);
      v16 = a4[3];
      v18 = *(_QWORD *)(v16 + 168);
      v17 = 0LL;
    }
    if ( v13 )
      v12 = (int)v17;
    if ( v12 )
    {
      v22 = 0;
LABEL_31:
      if ( v42[6] )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), v42[6], 0, 0LL);
        v17 = 0LL;
      }
      v23 = (char *)v42[4];
      v24 = (_QWORD *)v42[4];
      if ( v22 )
      {
        Scb = (PSLIST_ENTRY)a4[3];
        v26 = *((_QWORD *)&Scb[10].Next + 1);
      }
      else
      {
        Scb = *(PSLIST_ENTRY *)(v42[4] + 8LL);
        v26 = *(_QWORD *)(v42[4] + 16LL);
      }
      if ( !v22 )
      {
        v42[4] = *(_QWORD *)v42[4];
        ExFreePoolWithTag(v23, 0);
        v23 = (char *)v42[4];
        v24 = (_QWORD *)v42[4];
        v17 = 0LL;
      }
      v27 = (__int64)v17;
      while ( 1 )
      {
        if ( !v23 )
        {
LABEL_49:
          if ( a6 != (_BYTE)v17 )
          {
            if ( !Scb )
            {
              Scb = NtfsCreateScb(a1, v26, 160, (const void **)&NtfsFileNameIndex, (char)v17, (__int64)v17, v17);
              v17 = 0LL;
            }
            if ( *((_WORD *)&Scb[39].Next + 4) == (_WORD)v17 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)&Scb[10].Next + 1),
                (__int64)Scb,
                0,
                (__int64)v17,
                (__int64)v17,
                &Scb[39].Next + 1);
              LOBYTE(v17) = 0;
            }
            TxfAllocateAndStoreNameForTxfLogging(
              a1,
              (_DWORD)Scb,
              a3,
              (unsigned __int64)&v43 & -(__int64)(v27 != 0),
              (char)v17);
            v23 = (char *)v42[4];
            LOBYTE(v17) = 0;
          }
          while ( v23 )
          {
            v42[4] = *(_QWORD *)v23;
            NtfsReleaseFcb(a1, *((_QWORD *)v23 + 2));
            ExFreePoolWithTag(v23, 0);
            v23 = (char *)v42[4];
            LOBYTE(v17) = 0;
          }
          if ( v26 && v39 == (_BYTE)v17 )
            NtfsReleaseFcb(a1, v26);
          NtfsCleanupAttributeContext(v16, v47);
          return;
        }
        v27 = *((_QWORD *)v23 + 2);
        v44 = *((_WORD *)v23 + 12);
        v43 = v44;
        v45 = v23 + 26;
        if ( TxfReadTxfEpoch(a1, v27, &v49) && (_DWORD)v49 != *(_DWORD *)(*(_QWORD *)(v27 + 280) + 584LL) )
        {
          TxfClearTxfDataAttribute(a1, v27);
          v34 = *(_QWORD *)(v27 + 280);
          if ( v34 != *(_QWORD *)(*(_QWORD *)(v34 + 16) + 6312LL) )
            TxfAddTxfDataAttribute(a1, *(_DWORD *)(v34 + 88) == *(_DWORD *)(v27 + 8), 0, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( (*(_DWORD *)(v27 + 4) & 0x40000) == 0 )
        {
          if ( v39 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2176LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2626754);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626754LL);
          }
          if ( !v40 )
          {
            TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 280), v28, &v40);
            if ( !v40 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1072103419, 2626774);
              NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626774LL);
            }
          }
          TxfAddTxfFileId(a1, (__int64)&v43);
        }
        v16 = *(unsigned int *)(v27 + 8);
        if ( (_DWORD)v16 == 5 || *(_DWORD *)(*(_QWORD *)(v27 + 280) + 88LL) == (_DWORD)v16 )
          goto LABEL_56;
        if ( v27 != v42[3] )
          break;
        v17 = 0LL;
        if ( a7 )
          break;
LABEL_46:
        if ( v27 == a3 )
        {
          if ( (*(_DWORD *)(v27 + 160) & 0x10000000) == 0 || v39 || Scb && *((_WORD *)&Scb[39].Next + 4) )
          {
            v23 = (char *)v42[4];
            goto LABEL_49;
          }
          NtfsReleaseFcb(a1, v26);
          v26 = *((_QWORD *)v23 + 2);
          Scb = (PSLIST_ENTRY)v24[1];
          v27 = 0LL;
        }
        else
        {
          NtfsReleaseFcb(a1, v26);
          Scb = (PSLIST_ENTRY)v24[1];
          v26 = *((_QWORD *)v23 + 2);
        }
        v42[4] = *v24;
        ExFreePoolWithTag(v24, 0);
        v23 = (char *)v42[4];
        v24 = (_QWORD *)v42[4];
        v17 = 0LL;
      }
      TxfAddTxfFcbToNoRenameList(a2, v27);
LABEL_56:
      v17 = 0LL;
      goto LABEL_46;
    }
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 64LL)) )
      {
        v16 = *(unsigned int *)(v18 + 8);
        if ( ((_DWORD)v16 == 5
           || *(_DWORD *)(*(_QWORD *)(v18 + 280) + 88LL) == (_DWORD)v16
           || (v32 = *(_QWORD *)(v18 + 296)) != 0
           && (*(struct _ERESOURCE **)(v32 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v39 = 1;
        }
        else
        {
          v33 = NtfsAcquireExclusiveFcb(a1, v18, 0LL, 2);
          v17 = 0LL;
          if ( v33 )
            goto LABEL_28;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 88) + 2176LL)) )
          {
            *(_DWORD *)(a1 + 8) |= 0x100u;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2626534);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626534LL);
          }
          NtfsReleaseFcb(a1, *(_QWORD *)(a4[3] + 168LL));
          if ( a5 )
            *(_DWORD *)(a5 + 160) &= ~0x400u;
          NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
          NtfsAcquireSharedFcb(a1, v18, 0LL, 0);
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
      }
      v17 = 0LL;
    }
LABEL_28:
    v22 = v39;
    if ( !v39 )
    {
      NtfsWalkUpTree(
        a1,
        v18,
        (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))TxfBuildNameWalkUpFunction,
        (__int64)v42);
      v17 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcb(a1, v18);
        v17 = 0LL;
      }
    }
    goto LABEL_31;
  }
}
