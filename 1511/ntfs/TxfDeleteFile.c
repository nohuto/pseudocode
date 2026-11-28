/*
 * XREFs of TxfDeleteFile @ 0x1C0136BDC
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0020A64 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002126C (NtfsFindMatchingLcbPair.c)
 *     TxfLongAndShortFromRemovedNamePair @ 0x1C0026C94 (TxfLongAndShortFromRemovedNamePair.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0102624 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0131350 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01397AC (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0139848 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0139970 (TxfAddUnicodeStringToLogRec.c)
 *     TxfRemoveLink @ 0x1C0139D80 (TxfRemoveLink.c)
 *     NtfsDeleteNormalizedName @ 0x1C01C5D90 (NtfsDeleteNormalizedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01D08F8 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01D0BEC (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  char *v10; // r12
  _QWORD *v11; // r15
  _QWORD *v12; // r13
  bool v13; // bl
  char v14; // al
  _WORD *PoolWithTag; // rbx
  __int64 v16; // rax
  int v17; // ecx
  __int16 v18; // dx
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r9
  _WORD *v24; // rax
  _QWORD *v25; // r12
  __int64 v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdx
  _WORD *v30; // rax
  int v31; // ecx
  char v32; // al
  __int64 v33; // rax
  _QWORD *v34; // rbx
  __int64 v35; // rbx
  struct _ERESOURCE *v36; // rcx
  _QWORD *v37; // rbx
  __int64 i; // rax
  _QWORD *v39; // r12
  _DWORD *v40; // rbx
  PERESOURCE *v41; // rcx
  struct _ERESOURCE *v42; // rcx
  _QWORD *v43; // rcx
  int v44; // [rsp+20h] [rbp-2E8h]
  int v45; // [rsp+20h] [rbp-2E8h]
  char v46; // [rsp+70h] [rbp-298h] BYREF
  char v47; // [rsp+71h] [rbp-297h]
  char v48; // [rsp+72h] [rbp-296h]
  bool v49; // [rsp+73h] [rbp-295h]
  char v50; // [rsp+74h] [rbp-294h] BYREF
  _WORD v51[2]; // [rsp+78h] [rbp-290h] BYREF
  int v52; // [rsp+7Ch] [rbp-28Ch]
  _QWORD *MatchingLcbPair; // [rsp+80h] [rbp-288h]
  int v54; // [rsp+88h] [rbp-280h] BYREF
  PVOID Entry; // [rsp+90h] [rbp-278h]
  __int64 v56; // [rsp+98h] [rbp-270h]
  _WORD *v57; // [rsp+A0h] [rbp-268h]
  __int64 v58; // [rsp+A8h] [rbp-260h]
  __int64 v59; // [rsp+B0h] [rbp-258h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+B8h] [rbp-250h]
  __int64 v61; // [rsp+C0h] [rbp-248h] BYREF
  char *v62; // [rsp+C8h] [rbp-240h]
  _QWORD *v63; // [rsp+D0h] [rbp-238h]
  __int64 v64; // [rsp+D8h] [rbp-230h]
  __int64 v65; // [rsp+E0h] [rbp-228h]
  __int64 v66[3]; // [rsp+E8h] [rbp-220h] BYREF
  __int64 v67; // [rsp+100h] [rbp-208h] BYREF
  __int64 v68; // [rsp+108h] [rbp-200h]
  __int64 v69; // [rsp+110h] [rbp-1F8h]
  _QWORD v70[14]; // [rsp+120h] [rbp-1E8h] BYREF
  __int64 v71[2]; // [rsp+190h] [rbp-178h] BYREF
  __int16 v72; // [rsp+1A0h] [rbp-168h]
  __int16 v73; // [rsp+1A2h] [rbp-166h]
  _BYTE *v74; // [rsp+1A8h] [rbp-160h]
  __int64 v75[8]; // [rsp+200h] [rbp-108h] BYREF
  unsigned __int8 v76; // [rsp+240h] [rbp-C8h]
  char v77; // [rsp+241h] [rbp-C7h]
  _BYTE v78[46]; // [rsp+242h] [rbp-C6h] BYREF
  _WORD *v79; // [rsp+270h] [rbp-98h] BYREF
  int v80; // [rsp+278h] [rbp-90h]

  v52 = a4;
  v59 = a1;
  v65 = a2;
  v10 = a5;
  v62 = a5;
  v11 = a6;
  v68 = (__int64)a6;
  v66[1] = (__int64)a6;
  v64 = a7;
  v58 = *(_QWORD *)(a3 + 24);
  v69 = v58;
  MatchingLcbPair = *(_QWORD **)(a1 + 360);
  v12 = *(_QWORD **)(a2 + 88);
  v56 = 0LL;
  v48 = 0;
  v47 = 0;
  v46 = 0;
  Entry = 0LL;
  memset(v70, 0, sizeof(v70));
  v50 = *(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL);
  v57 = 0LL;
  v13 = *(_WORD *)(a2 + 174) == 1;
  v49 = v13;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12[6] + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v70[1] = &v70[4];
    v70[3] = &v70[7];
    LODWORD(v70[0]) = 1572864;
    LODWORD(v70[2]) = 3407872;
    v11 = v70;
  }
  v63 = v11;
  if ( !a5 )
  {
    v46 = 0;
    v10 = &v46;
    v62 = &v46;
  }
  v14 = v52;
  if ( (v52 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v48 = 1;
    v14 = v52;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v58, 0);
    v47 = 1;
  }
  if ( !*v10 )
  {
    if ( !v13 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL), 0);
    *v10 = 1;
    v46 = 1;
  }
  if ( v13 && (*(_DWORD *)(a2 + 160) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(1LL, v12[19], 1u);
    v56 = v12[19];
    v35 = v56;
    TxfInsertReparseIsoEntry(a1, (_DWORD)v12, 2, (_DWORD)MatchingLcbPair, *(_DWORD *)(a2 + 164), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v12, *(unsigned int *)(a2 + 164), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v35 == 1794 )
      v36 = (struct _ERESOURCE *)(*(_QWORD *)(v35 + 96) + 64LL);
    else
      v36 = *(struct _ERESOURCE **)(v35 + 8);
    ExReleaseResourceLite(v36);
    v56 = 0LL;
  }
LABEL_14:
  TxfRemoveLink(a1, a2, v64);
  TxfLongAndShortFromRemovedNamePair((__int64)v11, &v67, v66);
  v54 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v57 = PoolWithTag;
  v79 = PoolWithTag;
  v80 = 200;
  v51[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (MatchingLcbPair[2] & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 288);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v79,
    (unsigned int)v51,
    (unsigned int)&v54,
    (__int64)(PoolWithTag + 48),
    v58);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 288);
  v16 = *(_QWORD *)(a2 + 296);
  if ( *(_QWORD *)(v16 + 152) )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v79,
      (unsigned int)v51,
      (unsigned int)&v54,
      (_DWORD)PoolWithTag + 88,
      *(_QWORD *)(v16 + 152));
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v79,
    (unsigned int)v51,
    (unsigned int)&v54,
    (_DWORD)PoolWithTag + 112,
    a2,
    v67,
    v66[0],
    v50);
  v17 = (*(_DWORD *)(a2 + 160) >> 28) & 1 | (unsigned __int16)PoolWithTag[98];
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 160) & 0x10000000) != 0;
  v18 = (4 * (v52 & 1)) | v17;
  PoolWithTag[98] = v18;
  if ( v49 )
    PoolWithTag[98] = v18 | 0x40;
  v19 = *(_QWORD *)(a2 + 296);
  if ( v19 && (*(_DWORD *)(v19 + 4) & 0x100) != 0 )
    PoolWithTag[98] |= 2u;
  LODWORD(v64) = (*(_BYTE *)PoolWithTag & 2) != 0 ? v54 : 0;
  v61 = TxfTransWriteLogArray((_DWORD)MatchingLcbPair, (unsigned int)&v79, v51[0], 0, a1, 1, 1, v64, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(v58 + 168),
    0LL,
    v20,
    v44,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v58 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v61,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v21,
    v22,
    v45,
    0,
    (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
    &v61,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v49 )
  {
    v76 = TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 288), (__int64)v78);
    v23 = *(_QWORD *)(a2 + 280);
    v75[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 80) + 168LL) + 8LL);
    v77 = 0;
    LODWORD(v71[0]) = 0;
    v71[1] = 0LL;
    v72 = 2 * v76;
    v73 = v72;
    v74 = v78;
    NtfsAddLink(a1, 0, 0, *(_QWORD *)(v23 + 80), a2, (__int64)v75, 0LL, &v50, 0LL, 0LL, (__int64)v71, 0LL);
    v24 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    ++v24[46];
    ++v24[47];
    *((_DWORD *)v24 + 1) |= 2u;
    ++*(_WORD *)(a2 + 172);
    ++*(_WORD *)(a2 + 174);
    if ( v49 )
    {
      v25 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList);
      Entry = v25;
      memset(v25, 0, 0x28uLL);
      v25[3] = *(_QWORD *)(a2 + 288);
      v25[2] = *(_QWORD *)(a2 + 216);
      v26 = *(_QWORD *)(a2 + 296);
      v25[4] = v26;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v25[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v25[4] + 40LL) + 16LL) + 6240LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(MatchingLcbPair[3] + 80LL), 1u);
      v27 = MatchingLcbPair;
      v28 = MatchingLcbPair + 22;
      v29 = (_QWORD *)MatchingLcbPair[23];
      *v25 = MatchingLcbPair + 22;
      v25[1] = v29;
      if ( (_QWORD *)*v29 != v28 )
        __fastfail(3u);
      *v29 = v25;
      v28[1] = v25;
      ExReleaseResourceLite((PERESOURCE)(v27[3] + 80LL));
      v30 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 296), 1);
      v31 = *((_DWORD *)v30 + 1);
      if ( (v31 & 2) == 0 )
      {
        *((_QWORD *)v30 + 4) = v25;
        *((_DWORD *)v30 + 1) = v31 | 2;
      }
      Entry = 0LL;
      v10 = v62;
    }
  }
  v32 = v52;
  if ( (v52 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v33 = v12[5];
    if ( v33 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v33 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb(a1, *(_QWORD *)(v12[5] + 168LL));
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, v12[6]);
    if ( v46 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) + 168LL));
      *v10 = 0;
      v46 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1);
    v32 = v52;
  }
  if ( (v32 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      v37 = (_QWORD *)(a2 + 56);
      if ( (_QWORD *)*v37 != v37 )
      {
        for ( i = *v37 - 152LL; ; i = *v39 - 152LL )
        {
          v39 = (_QWORD *)(i + 152);
          if ( (_QWORD *)(i + 152) == v37 )
            break;
          if ( *(_DWORD *)(i + 240) == 160 && *(_WORD *)(i + 632) )
            NtfsDeleteNormalizedName(i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a3 + 24) + 144LL), 1u);
    NtfsRemovePrefixSafe(a3);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a3 + 24) + 144LL), 1u);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 88LL) + 4976LL), *(_DWORD *)(a3 + 200), a3);
      *(_DWORD *)(a3 + 200) = 0;
      *(_DWORD *)(a3 + 4) &= ~0x20u;
    }
    *(_DWORD *)(a3 + 4) |= 2u;
    *(_DWORD *)(a3 + 196) = 0;
    *(_DWORD *)(a3 + 172) = 0;
    v34 = MatchingLcbPair;
    if ( MatchingLcbPair )
    {
      FsRtlAcquireHeaderMutex(MatchingLcbPair[3] + 104LL);
      _InterlockedAdd((volatile signed __int32 *)(v34[3] + 144LL), 1u);
      NtfsRemovePrefixSafe((__int64)MatchingLcbPair);
      _InterlockedAdd((volatile signed __int32 *)(v34[3] + 144LL), 1u);
      FsRtlReleaseHeaderMutex(v34[3] + 104LL);
      v40 = MatchingLcbPair;
      if ( (*((_DWORD *)MatchingLcbPair + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[5] + 88LL) + 4976LL),
          *((_DWORD *)MatchingLcbPair + 50),
          (__int64)MatchingLcbPair);
        v40[50] = 0;
        v40[1] &= ~0x20u;
      }
      v40[1] |= 2u;
      v40[49] = 0;
      v40[43] = 0;
    }
    PoolWithTag = v57;
  }
  if ( Entry )
  {
    v41 = (PERESOURCE *)*((_QWORD *)Entry + 4);
    if ( v41 )
      TxfDereferenceTxfFcb(v41, 0);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, Entry);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v56 )
  {
    if ( *(_WORD *)v56 == 1794 )
      v42 = (struct _ERESOURCE *)(*(_QWORD *)(v56 + 96) + 64LL);
    else
      v42 = *(struct _ERESOURCE **)(v56 + 8);
    ExReleaseResourceLite(v42);
  }
  if ( v47 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v58 + 168));
  if ( v48 )
    NtfsReleaseFcb(a1, a2);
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
  if ( v46 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) + 168LL));
}
