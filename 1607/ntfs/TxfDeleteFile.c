/*
 * XREFs of TxfDeleteFile @ 0x1C01CACD8
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0021E20 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022624 (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfLongAndShortFromRemovedNamePair @ 0x1C0046F48 (TxfLongAndShortFromRemovedNamePair.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00F6E84 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0141E4C (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsDeleteNormalizedName @ 0x1C01C4C6C (NtfsDeleteNormalizedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01CC4F4 (TxfFillLogRecFileNameAttribute.c)
 *     TxfRemoveLink @ 0x1C01D1640 (TxfRemoveLink.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01DD578 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01DE670 (TxfInsertReparseIsoEntry.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01E4240 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01E4E40 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfDeleteFile(_QWORD *a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v10; // r12
  _QWORD *v11; // rsi
  char v12; // r13
  char v13; // di
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rdi
  struct _ERESOURCE *v17; // rcx
  _WORD *PoolWithTag; // rsi
  __int64 v19; // rax
  int v20; // ecx
  __int16 v21; // dx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r9
  _WORD *v27; // rax
  _QWORD *v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rdx
  _WORD *v33; // rax
  int v34; // ecx
  char v35; // al
  __int64 v36; // rdx
  __int64 v37; // r8
  _QWORD *v38; // rdi
  __int64 v39; // rax
  _QWORD *v40; // rdi
  __int64 i; // rax
  _QWORD *v42; // rcx
  _QWORD *MatchingLcbPair; // rdi
  _QWORD *v44; // rcx
  int v45; // [rsp+20h] [rbp-2E8h]
  int v46; // [rsp+20h] [rbp-2E8h]
  char v47; // [rsp+70h] [rbp-298h] BYREF
  char v48; // [rsp+71h] [rbp-297h]
  char v49; // [rsp+72h] [rbp-296h]
  _WORD v50[2]; // [rsp+74h] [rbp-294h] BYREF
  char v51[4]; // [rsp+78h] [rbp-290h] BYREF
  int v52; // [rsp+7Ch] [rbp-28Ch]
  __int64 v53; // [rsp+80h] [rbp-288h] BYREF
  __int64 v54; // [rsp+88h] [rbp-280h]
  char *v55; // [rsp+90h] [rbp-278h]
  __int64 v56; // [rsp+98h] [rbp-270h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+A0h] [rbp-268h]
  _QWORD *v58; // [rsp+A8h] [rbp-260h]
  __int64 v59; // [rsp+B0h] [rbp-258h]
  _QWORD *v60; // [rsp+B8h] [rbp-250h]
  _QWORD *v61; // [rsp+C0h] [rbp-248h]
  __int64 v62; // [rsp+C8h] [rbp-240h] BYREF
  _WORD *v63; // [rsp+D0h] [rbp-238h]
  _QWORD *v64; // [rsp+D8h] [rbp-230h]
  __int64 v65; // [rsp+E0h] [rbp-228h]
  __int64 v66; // [rsp+E8h] [rbp-220h] BYREF
  __int64 v67; // [rsp+F0h] [rbp-218h] BYREF
  __int64 v68; // [rsp+F8h] [rbp-210h]
  __int64 v69; // [rsp+100h] [rbp-208h]
  __int64 v70; // [rsp+110h] [rbp-1F8h]
  _QWORD v71[14]; // [rsp+120h] [rbp-1E8h] BYREF
  int v72; // [rsp+190h] [rbp-178h] BYREF
  __int64 v73; // [rsp+198h] [rbp-170h]
  __int16 v74; // [rsp+1A0h] [rbp-168h]
  __int16 v75; // [rsp+1A2h] [rbp-166h]
  _BYTE *v76; // [rsp+1A8h] [rbp-160h]
  __int64 v77[8]; // [rsp+200h] [rbp-108h] BYREF
  unsigned __int8 v78; // [rsp+240h] [rbp-C8h]
  char v79; // [rsp+241h] [rbp-C7h]
  _BYTE v80[46]; // [rsp+242h] [rbp-C6h] BYREF
  _WORD *v81; // [rsp+270h] [rbp-98h] BYREF
  int v82; // [rsp+278h] [rbp-90h]

  v52 = a4;
  v60 = a1;
  v65 = a2;
  v55 = a5;
  v10 = a6;
  v68 = (__int64)a6;
  v70 = (__int64)a6;
  v53 = a7;
  v56 = *(_QWORD *)(a3 + 24);
  v69 = v56;
  v54 = a1[45];
  v61 = *(_QWORD **)(a2 + 88);
  v11 = v61;
  v59 = 0LL;
  v49 = 0;
  v48 = 0;
  v12 = 0;
  v47 = 0;
  v58 = 0LL;
  memset(v71, 0, sizeof(v71));
  v51[0] = *(_BYTE *)(*(_QWORD *)(a3 + 208) + 65LL);
  v63 = 0LL;
  v13 = *(_WORD *)(a2 + 174) == 1;
  LOBYTE(v50[0]) = v13;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v61[6] + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v71[1] = &v71[4];
    v71[3] = &v71[7];
    LODWORD(v71[0]) = 1572864;
    LODWORD(v71[2]) = 3407872;
    v10 = v71;
  }
  v64 = v10;
  if ( !v55 )
  {
    v12 = 0;
    v47 = 0;
    v55 = &v47;
  }
  v14 = v52;
  if ( (v52 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v49 = 1;
    v14 = v52;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v56, 0);
    v48 = 1;
  }
  v15 = 0LL;
  if ( !*v55 )
  {
    if ( !v13 )
      goto LABEL_18;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL), 0);
    *v55 = 1;
    v12 = 1;
    v47 = 1;
  }
  if ( v13 && (*(_DWORD *)(a2 + 160) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v15, v11[19], 1u);
    v59 = v11[19];
    v16 = v59;
    TxfInsertReparseIsoEntry((_DWORD)a1, (_DWORD)v11, 2, v54, *(_DWORD *)(a2 + 164), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v11, *(unsigned int *)(a2 + 164), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v16 == 1794 )
      v17 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 96) + 64LL);
    else
      v17 = *(struct _ERESOURCE **)(v16 + 8);
    ExReleaseResourceLite(v17);
    v59 = 0LL;
    v13 = v50[0];
  }
LABEL_18:
  TxfRemoveLink((_DWORD)a1, v53);
  TxfLongAndShortFromRemovedNamePair((__int64)v10, &v67, &v66);
  LODWORD(v53) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v63 = PoolWithTag;
  v81 = PoolWithTag;
  v82 = 200;
  v50[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v54 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 288);
  TxfAddFileIdentityToLogRec(
    (_DWORD)a1,
    (unsigned int)&v81,
    (unsigned int)v50,
    (unsigned int)&v53,
    (__int64)(PoolWithTag + 48),
    v56);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 288);
  v19 = *(_QWORD *)(a2 + 296);
  if ( *(_QWORD *)(v19 + 152) )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v81,
      (unsigned int)v50,
      (unsigned int)&v53,
      (_DWORD)PoolWithTag + 88,
      *(_QWORD *)(v19 + 152));
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v81,
    (unsigned int)v50,
    (unsigned int)&v53,
    (_DWORD)PoolWithTag + 112,
    a2,
    v67,
    v66,
    v51[0]);
  v20 = (*(_DWORD *)(a2 + 160) >> 28) & 1 | (unsigned __int16)PoolWithTag[98];
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 160) & 0x10000000) != 0;
  v21 = (4 * (v52 & 1)) | v20;
  PoolWithTag[98] = v21;
  if ( v13 )
    PoolWithTag[98] = v21 | 0x40;
  v22 = *(_QWORD *)(a2 + 296);
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x100) != 0 )
    PoolWithTag[98] |= 2u;
  v62 = TxfTransWriteLogArray(
          v54,
          (unsigned int)&v81,
          v50[0],
          0,
          (__int64)a1,
          1,
          1,
          (*(_BYTE *)PoolWithTag & 2) != 0 ? v53 : 0,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    *(_QWORD *)(v56 + 168),
    0LL,
    v23,
    v45,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v56 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v62,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a2,
    v24,
    v25,
    v46,
    0,
    (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
    &v62,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v13 )
  {
    v78 = TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 288), (__int64)v80);
    v26 = *(_QWORD *)(a2 + 280);
    v77[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 80) + 168LL) + 8LL);
    v79 = 0;
    v72 = 0;
    v73 = 0LL;
    v74 = 2 * v78;
    v75 = v74;
    v76 = v80;
    NtfsAddLink((__int64)a1, 0LL, 0, *(_QWORD *)(v26 + 80), a2, (__int64)v77, 0LL, v51, 0LL, 0LL, (__int64)&v72, 0LL);
    v27 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    ++v27[47];
    ++v27[48];
    *((_DWORD *)v27 + 1) |= 2u;
    ++*(_WORD *)(a2 + 172);
    ++*(_WORD *)(a2 + 174);
    v28 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    v58 = v28;
    memset(v28, 0, 0x28uLL);
    v28[3] = *(_QWORD *)(a2 + 288);
    v28[2] = *(_QWORD *)(a2 + 216);
    v29 = *(_QWORD *)(a2 + 296);
    v28[4] = v29;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL) + 6248LL));
    ++*(_WORD *)(v28[4] + 16LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v28[4] + 40LL) + 16LL) + 6248LL));
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v54 + 24) + 80LL), 1u);
    v30 = v54;
    v31 = v54 + 176;
    v32 = *(_QWORD **)(v54 + 184);
    if ( *v32 != v54 + 176 )
      __fastfail(3u);
    *v28 = v31;
    v28[1] = v32;
    *v32 = v28;
    *(_QWORD *)(v31 + 8) = v28;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v30 + 24) + 80LL));
    v33 = NtfsAddStructToRollbackList((__int64)a1, 1828, *(_QWORD *)(a2 + 296), 1);
    v34 = *((_DWORD *)v33 + 1);
    if ( (v34 & 2) == 0 )
    {
      *((_QWORD *)v33 + 4) = v28;
      *((_DWORD *)v33 + 1) = v34 | 2;
    }
    v58 = 0LL;
  }
  v35 = v52;
  if ( (v52 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v38 = v61;
    v39 = v61[5];
    if ( v39 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v39 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v38[5] + 168LL));
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned((__int64)a1, v38[6]);
    if ( v12 )
    {
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) + 168LL));
      *v55 = 0;
      v12 = 0;
      v47 = 0;
    }
    NtfsReleaseQuotaControlIfOwned((__int64)a1, v36, v37);
    v35 = v52;
  }
  if ( (v35 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      v40 = (_QWORD *)(a2 + 56);
      if ( (_QWORD *)*v40 != v40 )
      {
        for ( i = *v40 - 152LL; ; i = *v42 - 152LL )
        {
          v42 = (_QWORD *)(i + 152);
          v61 = (_QWORD *)(i + 152);
          if ( (_QWORD *)(i + 152) == v40 )
            break;
          if ( *(_DWORD *)(i + 240) == 160 )
          {
            if ( *(_WORD *)(i + 632) )
            {
              NtfsDeleteNormalizedName(i);
              v42 = v61;
            }
          }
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
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 88LL) + 4984LL),
        *(unsigned int *)(a3 + 200),
        a3);
      *(_DWORD *)(a3 + 200) = 0;
      *(_DWORD *)(a3 + 4) &= ~0x20u;
    }
    *(_DWORD *)(a3 + 4) |= 2u;
    *(_DWORD *)(a3 + 196) = 0;
    *(_DWORD *)(a3 + 172) = 0;
    if ( MatchingLcbPair )
    {
      FsRtlAcquireHeaderMutex(MatchingLcbPair[3] + 104LL, MatchingLcbPair[3] + 144LL);
      NtfsRemovePrefixSafe((__int64)MatchingLcbPair);
      FsRtlReleaseHeaderMutex(MatchingLcbPair[3] + 104LL, MatchingLcbPair[3] + 144LL);
      if ( (*((_DWORD *)MatchingLcbPair + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[5] + 88LL) + 4984LL),
          *((unsigned int *)MatchingLcbPair + 50),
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
  if ( v48 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v56 + 168));
  if ( v49 )
    NtfsReleaseFcb((__int64)a1, a2);
  if ( !v68 )
  {
    v44 = (_QWORD *)v10[3];
    if ( v44 != v10 + 7 )
      ExFreePoolWithTag(v44, 0);
    v10[1] = v10 + 4;
    v10[3] = v10 + 7;
    *(_DWORD *)v10 = 1572864;
    *((_DWORD *)v10 + 4) = 3407872;
  }
  if ( v12 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) + 168LL));
}
