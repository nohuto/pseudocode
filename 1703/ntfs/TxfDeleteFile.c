/*
 * XREFs of TxfDeleteFile @ 0x1C014F548
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00136E8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022DFC (NtfsFindMatchingLcbPair.c)
 *     TxfLongAndShortFromRemovedNamePair @ 0x1C0028CC0 (TxfLongAndShortFromRemovedNamePair.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00EF280 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0138454 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0152100 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfRemoveLink @ 0x1C015272C (TxfRemoveLink.c)
 *     NtfsDeleteNormalizedName @ 0x1C01E1AF8 (NtfsDeleteNormalizedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01F0274 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01F0C80 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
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
  __int64 v22; // r8
  __int64 v23; // r9
  _WORD *v24; // rax
  _QWORD *v25; // r13
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // rdx
  _WORD *v30; // rax
  int v31; // ecx
  char v32; // bl
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rax
  char v36; // r13
  _QWORD *MatchingLcbPair; // rbx
  __int64 v38; // r8
  __int64 v39; // rsi
  struct _ERESOURCE *v40; // rcx
  _QWORD *v41; // rbx
  __int64 i; // rbx
  _QWORD *v43; // rcx
  int v44; // [rsp+20h] [rbp-2E8h]
  char v45; // [rsp+70h] [rbp-298h]
  char v46; // [rsp+71h] [rbp-297h] BYREF
  char v47; // [rsp+72h] [rbp-296h]
  char v48; // [rsp+73h] [rbp-295h]
  char v49; // [rsp+74h] [rbp-294h] BYREF
  __int16 v50; // [rsp+76h] [rbp-292h]
  _WORD v51[2]; // [rsp+78h] [rbp-290h] BYREF
  int v52; // [rsp+7Ch] [rbp-28Ch]
  __int64 v53; // [rsp+80h] [rbp-288h] BYREF
  __int64 v54; // [rsp+88h] [rbp-280h]
  __int64 v55; // [rsp+90h] [rbp-278h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+98h] [rbp-270h]
  _QWORD *v57; // [rsp+A0h] [rbp-268h]
  __int64 v58; // [rsp+A8h] [rbp-260h]
  __int64 v59; // [rsp+B0h] [rbp-258h]
  __int64 v60; // [rsp+B8h] [rbp-250h] BYREF
  _WORD *v61; // [rsp+C0h] [rbp-248h]
  _QWORD *v62; // [rsp+C8h] [rbp-240h]
  __int64 v63; // [rsp+D0h] [rbp-238h]
  __int64 v64; // [rsp+D8h] [rbp-230h] BYREF
  __int64 v65; // [rsp+E0h] [rbp-228h] BYREF
  _QWORD *v66; // [rsp+E8h] [rbp-220h]
  char *v67; // [rsp+F0h] [rbp-218h]
  __int64 v68; // [rsp+F8h] [rbp-210h]
  __int64 v69; // [rsp+100h] [rbp-208h]
  __int64 v70; // [rsp+110h] [rbp-1F8h]
  _QWORD v71[14]; // [rsp+120h] [rbp-1E8h] BYREF
  __int64 v72[2]; // [rsp+190h] [rbp-178h] BYREF
  __int16 v73; // [rsp+1A0h] [rbp-168h]
  __int16 v74; // [rsp+1A2h] [rbp-166h]
  _BYTE *v75; // [rsp+1A8h] [rbp-160h]
  __int64 v76[8]; // [rsp+200h] [rbp-108h] BYREF
  unsigned __int8 v77; // [rsp+240h] [rbp-C8h]
  char v78; // [rsp+241h] [rbp-C7h]
  _BYTE v79[46]; // [rsp+242h] [rbp-C6h] BYREF
  _WORD *v80; // [rsp+270h] [rbp-98h] BYREF
  int v81; // [rsp+278h] [rbp-90h]

  v52 = a4;
  v59 = a1;
  v63 = a2;
  v68 = (__int64)a6;
  v70 = (__int64)a6;
  v53 = a7;
  v55 = *(_QWORD *)(a3 + 24);
  v69 = v55;
  v54 = *(_QWORD *)(a1 + 360);
  v66 = *(_QWORD **)(a2 + 88);
  v10 = v66;
  v58 = 0LL;
  v48 = 0;
  v47 = 0;
  v57 = 0LL;
  memset(v71, 0, sizeof(v71));
  v49 = *(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL);
  v61 = 0LL;
  v50 = *(_WORD *)(a2 + 174);
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v66[6] + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  if ( a6 )
  {
    v11 = a6;
  }
  else
  {
    v71[1] = &v71[4];
    v71[3] = &v71[7];
    LODWORD(v71[0]) = 1572864;
    LODWORD(v71[2]) = 3407872;
    v11 = v71;
  }
  v62 = v11;
  v45 = 0;
  v46 = 0;
  v12 = &v46;
  if ( a5 )
    v12 = a5;
  v67 = v12;
  v13 = 2LL;
  v14 = v52;
  if ( (v52 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v48 = 1;
    v14 = v52;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v55, 0);
    v47 = 1;
  }
  if ( !*v12 )
  {
    if ( v50 != 1 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL), 0);
    *v12 = 1;
    v45 = 1;
    v46 = 1;
  }
  if ( v50 == 1 && (*(_DWORD *)(a2 + 160) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, v10[19], 1u);
    v58 = v10[19];
    v39 = v58;
    TxfInsertReparseIsoEntry(a1, (_DWORD)v10, 2, v54, *(_DWORD *)(a2 + 164), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v10, *(unsigned int *)(a2 + 164), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v39 == 1794 )
      v40 = (struct _ERESOURCE *)(*(_QWORD *)(v39 + 96) + 64LL);
    else
      v40 = *(struct _ERESOURCE **)(v39 + 8);
    ExReleaseResourceLite(v40);
    v58 = 0LL;
  }
LABEL_14:
  TxfRemoveLink(a1, a2, v53);
  TxfLongAndShortFromRemovedNamePair((__int64)v11, &v65, &v64);
  LODWORD(v53) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v61 = PoolWithTag;
  v80 = PoolWithTag;
  v81 = 200;
  v51[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v54 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 296);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v80,
    (unsigned int)v51,
    (unsigned int)&v53,
    (__int64)(PoolWithTag + 48),
    v55);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 296);
  v16 = *(_QWORD *)(a2 + 304);
  if ( *(_QWORD *)(v16 + 152) )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v80,
      (unsigned int)v51,
      (unsigned int)&v53,
      (_DWORD)PoolWithTag + 88,
      *(_QWORD *)(v16 + 152));
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v80,
    (unsigned int)v51,
    (unsigned int)&v53,
    (_DWORD)PoolWithTag + 112,
    a2,
    v65,
    v64,
    v49);
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 160) & 0x10000000) != 0;
  v17 = PoolWithTag[98] | (4 * (v52 & 1));
  PoolWithTag[98] = v17;
  if ( v50 == 1 )
    PoolWithTag[98] = v17 | 0x40;
  v18 = *(_QWORD *)(a2 + 304);
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x100) != 0 )
    PoolWithTag[98] |= 2u;
  v60 = TxfTransWriteLogArray(v54, &v80, v51[0]);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(v55 + 168),
    0LL,
    v19,
    a1,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v55 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v60,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v20,
    v21,
    v44,
    0,
    ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
    &v60,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v50 == 1 )
  {
    v77 = TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 296), (__int64)v79);
    v23 = *(_QWORD *)(a2 + 288);
    v76[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 80) + 168LL) + 8LL);
    v78 = 0;
    LODWORD(v72[0]) = 0;
    v72[1] = 0LL;
    v73 = 2 * v77;
    v74 = v73;
    v75 = v79;
    NtfsAddLink(a1, 0, 0, *(_QWORD *)(v23 + 80), a2, (__int64)v76, 0LL, &v49, 0LL, 0LL, v72, 0LL);
    v24 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    ++v24[46];
    ++v24[47];
    *((_DWORD *)v24 + 1) |= 2u;
    ++*(_WORD *)(a2 + 172);
    ++*(_WORD *)(a2 + 174);
    if ( v50 == 1 )
    {
      v25 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList);
      v57 = v25;
      memset(v25, 0, 0x28uLL);
      v25[3] = *(_QWORD *)(a2 + 296);
      v25[2] = *(_QWORD *)(a2 + 224);
      v26 = *(_QWORD *)(a2 + 304);
      v25[4] = v26;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6296LL));
      ++*(_WORD *)(v25[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v25[4] + 40LL) + 16LL) + 6296LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v54 + 24) + 80LL), 1u);
      v27 = v54;
      v28 = v54 + 176;
      v29 = *(_QWORD **)(v54 + 184);
      if ( *v29 != v54 + 176 )
        __fastfail(3u);
      *v25 = v28;
      v25[1] = v29;
      *v29 = v25;
      *(_QWORD *)(v28 + 8) = v25;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v27 + 24) + 80LL));
      v30 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 304), 1);
      v31 = *((_DWORD *)v30 + 1);
      if ( (v31 & 2) == 0 )
      {
        *((_QWORD *)v30 + 4) = v25;
        *((_DWORD *)v30 + 1) = v31 | 2;
      }
      v57 = 0LL;
      v10 = v66;
    }
  }
  v32 = v52;
  if ( (v52 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v35 = v10[5];
    if ( v35 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v35 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb(a1, *(_QWORD *)(v10[5] + 168LL), v34);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, v10[6]);
    v36 = v45;
    if ( v45 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL), v34);
      *v67 = 0;
      v46 = 0;
      v36 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1, v33, v34);
  }
  else
  {
    v36 = v45;
  }
  if ( (v32 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      v41 = (_QWORD *)(a2 + 56);
      if ( (_QWORD *)*v41 != v41 )
      {
        for ( i = *v41 - 152LL; i != a2 - 96; i = *(_QWORD *)(i + 152) - 152LL )
        {
          if ( *(_DWORD *)(i + 240) == 160 && *(_WORD *)(i + 632) )
            NtfsDeleteNormalizedName(i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL, v38);
    NtfsRemovePrefixSafe(a3);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 88LL) + 5032LL), *(_DWORD *)(a3 + 200), a3);
      *(_DWORD *)(a3 + 200) = 0;
      *(_DWORD *)(a3 + 4) &= ~0x20u;
    }
    *(_DWORD *)(a3 + 4) |= 2u;
    *(_DWORD *)(a3 + 196) = 0;
    *(_DWORD *)(a3 + 172) = 0;
    if ( MatchingLcbPair )
    {
      FsRtlAcquireHeaderMutex(MatchingLcbPair[3] + 104LL, MatchingLcbPair[3] + 144LL, v22);
      NtfsRemovePrefixSafe((__int64)MatchingLcbPair);
      FsRtlReleaseHeaderMutex(MatchingLcbPair[3] + 104LL, MatchingLcbPair[3] + 144LL);
      if ( (*((_DWORD *)MatchingLcbPair + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[5] + 88LL) + 5032LL),
          *((_DWORD *)MatchingLcbPair + 50),
          (__int64)MatchingLcbPair);
        *((_DWORD *)MatchingLcbPair + 50) = 0;
        *((_DWORD *)MatchingLcbPair + 1) &= ~0x20u;
      }
      *((_DWORD *)MatchingLcbPair + 1) |= 2u;
      *((_DWORD *)MatchingLcbPair + 49) = 0;
      *((_DWORD *)MatchingLcbPair + 43) = 0;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v47 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v55 + 168), v22);
  if ( v48 )
    NtfsReleaseFcb(a1, a2, v22);
  if ( !v68 )
  {
    v43 = (_QWORD *)v11[3];
    if ( v43 != v11 + 7 )
      ExFreePoolWithTag(v43, 0);
    v11[1] = v11 + 4;
    v11[3] = v11 + 7;
    *(_DWORD *)v11 = 1572864;
    *((_DWORD *)v11 + 4) = 3407872;
  }
  if ( v36 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL), v22);
}
