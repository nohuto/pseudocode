/*
 * XREFs of TxfDeleteFile @ 0x1C0161F00
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002928C (NtfsFindMatchingLcbPair.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0029478 (NtfsReleaseExclusiveScbIfOwned.c)
 *     TxfLongAndShortFromRemovedNamePair @ 0x1C002BF84 (TxfLongAndShortFromRemovedNamePair.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00E9F34 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0148338 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C015F990 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C015FA34 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C015FB60 (TxfAddUnicodeStringToLogRec.c)
 *     TxfRemoveLink @ 0x1C0162BC8 (TxfRemoveLink.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 *     NtfsDeleteNormalizedName @ 0x1C016FA34 (NtfsDeleteNormalizedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01FF0AC (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01FFACC (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(_QWORD *a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v10; // r13
  _QWORD *v11; // r12
  char *v12; // rsi
  __int64 v13; // rcx
  char v14; // al
  _WORD *PoolWithTag; // rsi
  __int64 v16; // rax
  __int16 v17; // cx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r9
  _WORD *v23; // rax
  _QWORD *v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // rdx
  _WORD *v29; // rax
  int v30; // ecx
  char v31; // bl
  __int64 v32; // rax
  char v33; // r13
  _QWORD *MatchingLcbPair; // rbx
  __int64 v35; // rsi
  struct _ERESOURCE *v36; // rcx
  _QWORD *v37; // rbx
  __int64 i; // rbx
  _QWORD *v39; // rcx
  int v40; // [rsp+20h] [rbp-2E8h]
  int v41; // [rsp+20h] [rbp-2E8h]
  char v42; // [rsp+70h] [rbp-298h]
  char v43; // [rsp+71h] [rbp-297h] BYREF
  char v44; // [rsp+72h] [rbp-296h]
  char v45; // [rsp+73h] [rbp-295h]
  char v46[2]; // [rsp+74h] [rbp-294h] BYREF
  __int16 v47; // [rsp+76h] [rbp-292h]
  _WORD v48[2]; // [rsp+78h] [rbp-290h] BYREF
  int v49; // [rsp+7Ch] [rbp-28Ch]
  __int64 v50; // [rsp+80h] [rbp-288h] BYREF
  __int64 v51; // [rsp+88h] [rbp-280h]
  __int64 v52; // [rsp+90h] [rbp-278h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+98h] [rbp-270h]
  _QWORD *v54; // [rsp+A0h] [rbp-268h]
  __int64 v55; // [rsp+A8h] [rbp-260h]
  _QWORD *v56; // [rsp+B0h] [rbp-258h]
  CLFS_LSN v57; // [rsp+B8h] [rbp-250h] BYREF
  _WORD *v58; // [rsp+C0h] [rbp-248h]
  _QWORD *v59; // [rsp+C8h] [rbp-240h]
  __int64 v60; // [rsp+D0h] [rbp-238h]
  __int64 v61; // [rsp+D8h] [rbp-230h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-228h] BYREF
  _QWORD *v63; // [rsp+E8h] [rbp-220h]
  char *v64; // [rsp+F0h] [rbp-218h]
  __int64 v65; // [rsp+F8h] [rbp-210h]
  __int64 v66; // [rsp+100h] [rbp-208h]
  __int64 v67; // [rsp+110h] [rbp-1F8h]
  _QWORD v68[14]; // [rsp+120h] [rbp-1E8h] BYREF
  int v69; // [rsp+190h] [rbp-178h] BYREF
  __int64 v70; // [rsp+198h] [rbp-170h]
  __int16 v71; // [rsp+1A0h] [rbp-168h]
  __int16 v72; // [rsp+1A2h] [rbp-166h]
  _BYTE *v73; // [rsp+1A8h] [rbp-160h]
  _QWORD v74[8]; // [rsp+200h] [rbp-108h] BYREF
  unsigned __int8 v75; // [rsp+240h] [rbp-C8h]
  char v76; // [rsp+241h] [rbp-C7h]
  _BYTE v77[46]; // [rsp+242h] [rbp-C6h] BYREF
  CLFS_WRITE_ENTRY v78[5]; // [rsp+270h] [rbp-98h] BYREF

  v49 = a4;
  v56 = a1;
  v60 = a2;
  v65 = (__int64)a6;
  v67 = (__int64)a6;
  v50 = a7;
  v52 = *(_QWORD *)(a3 + 24);
  v66 = v52;
  v51 = a1[45];
  v63 = *(_QWORD **)(a2 + 88);
  v10 = v63;
  v55 = 0LL;
  v45 = 0;
  v44 = 0;
  v54 = 0LL;
  memset(v68, 0, sizeof(v68));
  v46[0] = *(_BYTE *)(*(_QWORD *)(a3 + 216) + 65LL);
  v58 = 0LL;
  v47 = *(_WORD *)(a2 + 174);
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v63[6] + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  if ( a6 )
  {
    v11 = a6;
  }
  else
  {
    v68[1] = &v68[4];
    v68[3] = &v68[7];
    LODWORD(v68[0]) = 1572864;
    LODWORD(v68[2]) = 3407872;
    v11 = v68;
  }
  v59 = v11;
  v42 = 0;
  v43 = 0;
  v12 = &v43;
  if ( a5 )
    v12 = a5;
  v64 = v12;
  v13 = 2LL;
  v14 = v49;
  if ( (v49 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v45 = 1;
    v14 = v49;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v52, 0);
    v44 = 1;
  }
  if ( !*v12 )
  {
    if ( v47 != 1 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL), 0);
    *v12 = 1;
    v42 = 1;
    v43 = 1;
  }
  if ( v47 == 1 && (*(_DWORD *)(a2 + 160) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, v10[19], 1u);
    v55 = v10[19];
    v35 = v55;
    TxfInsertReparseIsoEntry((_DWORD)a1, (_DWORD)v10, 2, v51, *(_DWORD *)(a2 + 164), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v10, *(unsigned int *)(a2 + 164), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v35 == 1794 )
      v36 = (struct _ERESOURCE *)(*(_QWORD *)(v35 + 96) + 64LL);
    else
      v36 = *(struct _ERESOURCE **)(v35 + 8);
    ExReleaseResourceLite(v36);
    v55 = 0LL;
  }
LABEL_14:
  TxfRemoveLink((int)a1, v50);
  TxfLongAndShortFromRemovedNamePair((__int64)v11, &v62, &v61);
  LODWORD(v50) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v58 = PoolWithTag;
  v78[0].Buffer = PoolWithTag;
  v78[0].ByteLength = 200;
  v48[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v51 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 296);
  TxfAddFileIdentityToLogRec((__int64)a1, (int)v78, (int)v48, (int)&v50, (__int64)(PoolWithTag + 48), v52);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 296);
  v16 = *(_QWORD *)(a2 + 304);
  if ( *(_QWORD *)(v16 + 152) )
    TxfAddUnicodeStringToLogRec((__int64)v78, v48, &v50, PoolWithTag + 44, *(unsigned __int16 **)(v16 + 152));
  TxfFillLogRecFileNameAttribute((int)v78, (int)v48, (int)&v50, (__int64)(PoolWithTag + 56), a2, v62, v61, v46[0]);
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 160) & 0x10000000) != 0;
  v17 = PoolWithTag[98] | (4 * (v49 & 1));
  PoolWithTag[98] = v17;
  if ( v47 == 1 )
    PoolWithTag[98] = v17 | 0x40;
  v18 = *(_QWORD *)(a2 + 304);
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x100) != 0 )
    PoolWithTag[98] |= 2u;
  v57 = TxfTransWriteLogArray(v51, v78, v48[0], 0, (__int64)a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v50 : 0, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    *(_QWORD *)(v52 + 168),
    0LL,
    v19,
    v40,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v52 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v57,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a2,
    v20,
    v21,
    v41,
    0,
    ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
    &v57,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v47 == 1 )
  {
    v75 = TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 296), (__int64)v77);
    v22 = *(_QWORD *)(a2 + 288);
    v74[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 80) + 168LL) + 8LL);
    v76 = 0;
    v69 = 0;
    v70 = 0LL;
    v71 = 2 * v75;
    v72 = v71;
    v73 = v77;
    NtfsAddLink((__int64)a1, 0LL, 0, *(_QWORD *)(v22 + 80), a2, (__int64)v74, 0LL, v46, 0LL, 0LL, (__int64)&v69, 0LL);
    v23 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    ++v23[46];
    ++v23[47];
    *((_DWORD *)v23 + 1) |= 2u;
    ++*(_WORD *)(a2 + 172);
    ++*(_WORD *)(a2 + 174);
    if ( v47 == 1 )
    {
      v24 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
      v54 = v24;
      memset(v24, 0, 0x28uLL);
      v24[3] = *(_QWORD *)(a2 + 296);
      v24[2] = *(_QWORD *)(a2 + 224);
      v25 = *(_QWORD *)(a2 + 304);
      v24[4] = v25;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v25 + 40) + 16LL) + 6232LL));
      ++*(_WORD *)(v24[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v24[4] + 40LL) + 16LL) + 6232LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v51 + 24) + 80LL), 1u);
      v26 = v51;
      v27 = v51 + 176;
      v28 = *(_QWORD **)(v51 + 184);
      if ( *v28 != v51 + 176 )
        __fastfail(3u);
      *v24 = v27;
      v24[1] = v28;
      *v28 = v24;
      *(_QWORD *)(v27 + 8) = v24;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
      v29 = NtfsAddStructToRollbackList((__int64)a1, 1828, *(_QWORD *)(a2 + 304), 1);
      v30 = *((_DWORD *)v29 + 1);
      if ( (v30 & 2) == 0 )
      {
        *((_QWORD *)v29 + 4) = v24;
        *((_DWORD *)v29 + 1) = v30 | 2;
      }
      v54 = 0LL;
      v10 = v63;
    }
  }
  v31 = v49;
  if ( (v49 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v32 = v10[5];
    if ( v32 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v32 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v10[5] + 168LL));
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned((__int64)a1, v10[6]);
    v33 = v42;
    if ( v42 )
    {
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL));
      *v64 = 0;
      v43 = 0;
      v33 = 0;
    }
    NtfsReleaseQuotaControlIfOwned((__int64)a1);
  }
  else
  {
    v33 = v42;
  }
  if ( (v31 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      v37 = (_QWORD *)(a2 + 56);
      if ( (_QWORD *)*v37 != v37 )
      {
        for ( i = *v37 - 152LL; i != a2 - 96; i = *(_QWORD *)(i + 152) - 152LL )
        {
          if ( *(_DWORD *)(i + 240) == 160 && *(_WORD *)(i + 640) )
            NtfsDeleteNormalizedName(i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
    NtfsRemovePrefixSafe(a3);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 88LL) + 4968LL),
        *(unsigned int *)(a3 + 208),
        a3);
      *(_DWORD *)(a3 + 208) = 0;
      *(_DWORD *)(a3 + 4) &= ~0x20u;
    }
    *(_DWORD *)(a3 + 4) |= 2u;
    *(_DWORD *)(a3 + 204) = 0;
    *(_DWORD *)(a3 + 180) = 0;
    if ( MatchingLcbPair )
    {
      FsRtlAcquireHeaderMutex(MatchingLcbPair[3] + 104LL, MatchingLcbPair[3] + 144LL);
      NtfsRemovePrefixSafe((__int64)MatchingLcbPair);
      FsRtlReleaseHeaderMutex(MatchingLcbPair[3] + 104LL, MatchingLcbPair[3] + 144LL);
      if ( (*((_DWORD *)MatchingLcbPair + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[6] + 88LL) + 4968LL),
          *((unsigned int *)MatchingLcbPair + 52),
          (__int64)MatchingLcbPair);
        *((_DWORD *)MatchingLcbPair + 52) = 0;
        *((_DWORD *)MatchingLcbPair + 1) &= ~0x20u;
      }
      *((_DWORD *)MatchingLcbPair + 1) |= 2u;
      *((_DWORD *)MatchingLcbPair + 51) = 0;
      *((_DWORD *)MatchingLcbPair + 45) = 0;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v44 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v52 + 168));
  if ( v45 )
    NtfsReleaseFcb((__int64)a1, a2);
  if ( !v65 )
  {
    v39 = (_QWORD *)v11[3];
    if ( v39 != v11 + 7 )
      ExFreePoolWithTag(v39, 0);
    v11[1] = v11 + 4;
    v11[3] = v11 + 7;
    *(_DWORD *)v11 = 1572864;
    *((_DWORD *)v11 + 4) = 3407872;
  }
  if ( v33 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL));
}
