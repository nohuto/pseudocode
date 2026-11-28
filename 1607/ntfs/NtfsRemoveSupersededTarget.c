/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00F110C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFcb @ 0x1C00A30D4 (NtfsUpdateFcb.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfCheckForLockConflict @ 0x1C00BF030 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     NtfsCheckFileForDelete @ 0x1C00F0B5C (NtfsCheckFileForDelete.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00F105C (NtfsCleanupLinkForRemoval.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F2570 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsFixupQuota @ 0x1C01AC66C (NtfsFixupQuota.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        const void **a10,
        __int64 a11)
{
  volatile signed __int32 *v14; // rsi
  __int64 v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r14
  _DWORD *Fcb; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 result; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // eax
  unsigned int v28; // eax
  _QWORD *v29; // rsi
  _QWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  unsigned int i; // edx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rcx
  _QWORD *NextChildScb; // r14
  int v44; // r10d
  __int32 v45; // r12d
  __int64 v46; // rsi
  signed __int32 v47; // r15d
  _QWORD *PoolWithTag; // r12
  PVOID *v49; // r13
  unsigned __int32 v50; // esi
  __int64 Lcb; // rsi
  __int64 v52; // r15
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  int v57; // r11d
  char v58; // r8
  __int64 v59; // rax
  __int64 v60; // rdx
  int v61; // ecx
  __int64 v62; // rax
  _QWORD *v63; // rcx
  __int64 v64; // rsi
  int v65; // ecx
  __int64 v66; // rax
  _QWORD *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // r14
  __int64 v71; // rsi
  char v72; // al
  __int64 v73; // [rsp+60h] [rbp-48h]
  char v74; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v75; // [rsp+B8h] [rbp+10h]
  __int64 v76; // [rsp+C0h] [rbp+18h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+C8h] [rbp+20h] BYREF

  v76 = a3;
  v75 = a2;
  v14 = 0LL;
  v15 = *(_QWORD *)(a1 + 64);
  v73 = v15;
  v74 = 1;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
  v16 = a11;
  *(_BYTE *)(a11 + 40) |= 1u;
  v17 = *(_QWORD *)(a3 + 168);
  v18 = *(_QWORD *)(v17 + 280);
  if ( v18 != *(_QWORD *)(*(_QWORD *)(v18 + 16) + 6320LL) )
  {
    if ( v18 )
      v14 = *(volatile signed __int32 **)(v17 + 280);
    else
      v14 = *(volatile signed __int32 **)(*(_QWORD *)(v17 + 88) + 6320LL);
  }
  v19 = a6;
  Fcb = NtfsCreateFcb(a1, v15, v14, *a4, (*(_DWORD *)(a6 + 4) >> 9) & 2, (char *)&SearchResult);
  *(_QWORD *)(v16 + 16) = Fcb;
  if ( (Fcb[1] & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v22 = 989315LL;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v22);
    return 3221225506LL;
  }
  if ( !*((_QWORD *)Fcb + 13) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 2) )
    {
      v24 = *(_DWORD *)(a1 + 8);
      if ( (v24 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v24 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 989341LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989341LL);
      }
      ++*(_DWORD *)(*(_QWORD *)(v16 + 16) + 28LL);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
      *(_BYTE *)(v16 + 40) &= ~1u;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v16 + 16), 0LL, 0);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
      *(_BYTE *)(v16 + 40) |= 1u;
      --*(_DWORD *)(*(_QWORD *)(v16 + 16) + 28LL);
    }
    *(_BYTE *)(v16 + 40) |= 0x10u;
    v25 = *(_QWORD *)(v16 + 16);
    if ( !*(_QWORD *)(v25 + 104) )
      NtfsAddPagingIoToFcb(a1, v25, 0);
    v26 = *(_QWORD *)(v16 + 16);
    if ( *(_WORD *)(v26 + 32) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 989404LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989404LL);
    }
    NtfsReleaseFcb(a1, v26);
    *(_BYTE *)(v16 + 40) &= ~0x10u;
  }
  if ( NtfsAcquirePagingResourceExclusive(v21, *(_QWORD *)(v16 + 16), 0) )
  {
    v28 = 0;
    v29 = (_QWORD *)(a1 + 40);
    v30 = (_QWORD *)(a1 + 40);
    while ( *v30 && *v30 != *(_QWORD *)(v16 + 16) )
    {
      ++v28;
      ++v30;
      if ( v28 >= 2 )
        goto LABEL_36;
    }
    *(_QWORD *)(a1 + 8LL * v28 + 40) = *(_QWORD *)(v16 + 16);
LABEL_36:
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v16 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v16 + 40) |= 0x10u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
      *(_BYTE *)(v16 + 40) &= ~1u;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v31, *(_QWORD *)(v16 + 16));
      v32 = 2LL;
      do
      {
        if ( *v29 == *(_QWORD *)(v16 + 16) )
          *v29 = 0LL;
        ++v29;
        --v32;
      }
      while ( v32 );
      v33 = *(_DWORD *)(a1 + 8);
      if ( (v33 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v33 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 989441LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989441LL);
      }
    }
  }
  else
  {
    v27 = *(_DWORD *)(a1 + 8);
    if ( (v27 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v27 | 0x100;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 989427LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989427LL);
    }
  }
  if ( (*(_BYTE *)(v16 + 40) & 0x10) == 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v16 + 16) + 28LL);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
    *(_BYTE *)(v16 + 40) &= ~1u;
    NtfsAcquirePagingResourceExclusive(v34, *(_QWORD *)(v16 + 16), 1u);
    for ( i = 0; i < 2; ++i )
    {
      v36 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v36 || v36 == *(_QWORD *)(v16 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v16 + 16);
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v16 + 16), 0LL, 4);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
    *(_BYTE *)(v16 + 40) |= 1u;
    --*(_DWORD *)(*(_QWORD *)(v16 + 16) + 28LL);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
    *(_BYTE *)(v16 + 40) &= ~1u;
  }
  *(_BYTE *)(v16 + 40) |= 0x10u;
  v37 = *(_QWORD *)(v16 + 16);
  if ( (*(_DWORD *)(v37 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v37, 0LL, 0LL);
    v38 = *(_QWORD *)(v16 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v38 + 88) + 4464LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v38);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1, v39, v40);
    }
  }
  v41 = *(_QWORD *)(v16 + 16);
  if ( *(_QWORD *)(v19 + 280) != *(_QWORD *)(v41 + 280) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 989546LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 989546LL);
  }
  NextChildScb = NtfsGetNextChildScb(v41, 0LL, 0);
  if ( NextChildScb )
  {
    v44 = *(_DWORD *)(v42 + 160) & 0x10000000;
    do
    {
      if ( v44 )
      {
        if ( *((_DWORD *)NextChildScb + 60) == 160 )
          break;
      }
      else if ( *((_DWORD *)NextChildScb + 60) == 128 && !*((_WORD *)NextChildScb + 124) )
      {
        break;
      }
      NextChildScb = NtfsGetNextChildScb(v42, (__int64)NextChildScb, 0);
    }
    while ( NextChildScb );
  }
  v45 = SearchResult & 1;
  LODWORD(a6) = v45;
  v46 = v76;
  v47 = NtfsCheckFileForDelete(a1, (__int64)Irp, v76, a8, v42, (__int64)NextChildScb, v45 != 0, a4, a9);
  if ( v47 >= 0 && !*(_DWORD *)(*(_QWORD *)(v16 + 16) + 20LL) )
    goto LABEL_90;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4646744Eu);
  *PoolWithTag = a1;
  PoolWithTag[1] = v16;
  v49 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v16 + 16), 0LL, 0);
  if ( !v49 )
  {
LABEL_85:
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v47 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v47, 989668LL);
      return (unsigned int)v47;
    }
    v45 = a6;
LABEL_90:
    LOBYTE(SearchResult) = *(_BYTE *)(a5 + 65);
    Lcb = NtfsCreateLcb(a1, v46, *(_QWORD *)(v16 + 16), a10, SearchResult, (__int64)&v74);
    v52 = v75;
    if ( v75 )
      v53 = *(_QWORD *)(v75 + 232);
    else
      v53 = 0LL;
    if ( (unsigned int)TxfCheckForLockConflict(a1, v53, *(_QWORD *)(v16 + 16), 0x10000, 7, 0, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 989704LL);
      return 3222863873LL;
    }
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v16 + 16), 0LL, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( (_DWORD)result )
      return result;
    if ( v52 )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1);
      if ( (int)result < 0 )
        return result;
    }
    NtfsCleanupLinkForRemoval(*(_QWORD *)(v16 + 16), v76, v45 != 0);
    if ( v52 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 280LL) + 80LL), 0);
      *(_BYTE *)(v16 + 46) = 1;
    }
    v54 = *(_QWORD *)(v73 + 160);
    if ( v54 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v54, 0);
      *(_BYTE *)(v16 + 40) |= 2u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 16) + 160LL) & 0x400) != 0 )
    {
      v55 = *(_QWORD *)(v73 + 152);
      if ( v55 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v55, 0);
        *(_BYTE *)(v16 + 40) |= 8u;
      }
    }
    if ( v52 )
    {
      v56 = *(_QWORD *)(v16 + 16);
      if ( *(_WORD *)(v56 + 172) == 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v56 + 296) + 144LL) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v22 = 989785LL;
          goto LABEL_8;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v56, -2147483136, 0, 0LL, 0LL, 0LL);
      }
      else if ( *(_DWORD *)(Lcb + 32) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v22 = 989809LL;
        goto LABEL_8;
      }
      TxfDeleteFile(a1, *(_QWORD *)(v16 + 16), v16 + 46, 0LL, 0LL);
LABEL_169:
      v64 = v76;
LABEL_170:
      if ( !v75 )
      {
        v69 = NtfsCreateLcb(a1, v64, *(_QWORD *)(v16 + 16), a10, SearchResult, (__int64)&v74);
        v70 = v69;
        if ( v69 )
        {
          v71 = 0LL;
          v72 = *(_BYTE *)(*(_QWORD *)(v69 + 208) + 65LL) & 3;
          if ( (unsigned __int8)(v72 - 1) <= 1u )
            v71 = NtfsLookupLcbByFlags(*(_QWORD *)(v16 + 16), (unsigned int)(v72 == 1) + 1);
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v70 + 24) + 104LL, *(_QWORD *)(v70 + 24) + 144LL);
          NtfsRemovePrefixSafe(v70);
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v70 + 24) + 104LL, *(_QWORD *)(v70 + 24) + 144LL);
          if ( (*(_DWORD *)(v70 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 40) + 88LL) + 4984LL),
              *(unsigned int *)(v70 + 200),
              v70);
            *(_DWORD *)(v70 + 200) = 0;
            *(_DWORD *)(v70 + 4) &= ~0x20u;
          }
          *(_DWORD *)(v70 + 4) |= 2u;
          *(_DWORD *)(v70 + 196) = 0;
          *(_DWORD *)(v70 + 172) = 0;
          if ( v71 )
          {
            FsRtlAcquireHeaderMutex(*(_QWORD *)(v71 + 24) + 104LL, *(_QWORD *)(v71 + 24) + 144LL);
            NtfsRemovePrefixSafe(v71);
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v71 + 24) + 104LL, *(_QWORD *)(v71 + 24) + 144LL);
            if ( (*(_DWORD *)(v71 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v71 + 40) + 88LL) + 4984LL),
                *(unsigned int *)(v71 + 200),
                v71);
              *(_DWORD *)(v71 + 200) = 0;
              *(_DWORD *)(v71 + 4) &= ~0x20u;
            }
            *(_DWORD *)(v71 + 4) |= 2u;
            *(_DWORD *)(v71 + 196) = 0;
            *(_DWORD *)(v71 + 172) = 0;
          }
        }
        NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v16 + 16));
        --*(_WORD *)(*(_QWORD *)(v16 + 16) + 172LL);
        --*(_WORD *)(*(_QWORD *)(v16 + 16) + 174LL);
      }
      return 0LL;
    }
    v57 = 1;
    LOBYTE(a6) = 1;
    v58 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3;
    if ( (unsigned __int8)(v58 - 1) > 1u )
      v59 = 0LL;
    else
      v59 = NtfsLookupLcbByFlags(*(_QWORD *)(v16 + 16), (unsigned int)(v58 == 1) + 1);
    v60 = *(_QWORD *)(v16 + 16);
    if ( *(_WORD *)(v60 + 174) == (_WORD)v57 )
    {
      if ( !*(_DWORD *)(Lcb + 204) && (!v59 || !*(_DWORD *)(v59 + 204))
        || (v61 = *(_DWORD *)(Lcb + 4), (v61 & 0x40) != 0)
        || !a9
        || !NextChildScb
        || *((_DWORD *)NextChildScb + 59) != *((_DWORD *)NextChildScb + 53) )
      {
        if ( *(_DWORD *)(v60 + 20) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v22 = 989912LL;
          goto LABEL_8;
        }
        v62 = 0LL;
        v63 = (_QWORD *)(a1 + 40);
        while ( *v63 && *v63 != v60 )
        {
          v62 = (unsigned int)(v57 + v62);
          ++v63;
          if ( (unsigned int)v62 >= 2 )
            goto LABEL_143;
        }
        *(_QWORD *)(a1 + 8 * v62 + 40) = v60;
LABEL_143:
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v73 + 624));
        ++*(_DWORD *)(*(_QWORD *)(v16 + 16) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v73 + 624));
        *(_BYTE *)(v16 + 40) |= 0x80u;
        v64 = v76;
        NtfsDeleteFile(a1, *(_QWORD *)(v16 + 16), v76, &a6, 0LL, 0LL);
        goto LABEL_170;
      }
      if ( ((unsigned __int8)v61 & (unsigned __int8)v57) == 0
        && (!v58 || (*(_DWORD *)(*(_QWORD *)(Lcb + 40) + 4LL) & 0x20) == 0) )
      {
        *(_WORD *)(v60 + 172) -= v57;
        *(_DWORD *)(Lcb + 4) |= v57;
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(v16 + 16) + 4LL) |= 0x20u;
      }
    }
    else
    {
      if ( !*(_DWORD *)(Lcb + 204) && (!v59 || !*(_DWORD *)(v59 + 204))
        || (v65 = *(_DWORD *)(Lcb + 4), (v65 & 0x40) != 0)
        || !a9
        || !NextChildScb
        || *((_DWORD *)NextChildScb + 59) != *((_DWORD *)NextChildScb + 53) )
      {
        if ( *(_DWORD *)(v60 + 20) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v22 = 990024LL;
          goto LABEL_8;
        }
        v66 = 0LL;
        v67 = (_QWORD *)(a1 + 40);
        while ( *v67 && *v67 != v60 )
        {
          v66 = (unsigned int)(v57 + v66);
          ++v67;
          if ( (unsigned int)v66 >= 2 )
            goto LABEL_166;
        }
        *(_QWORD *)(a1 + 8 * v66 + 40) = v60;
LABEL_166:
        NtfsRemoveLink(a1, *(_QWORD *)(v16 + 16), v76, a10, 0LL, 0LL);
        v68 = *(_QWORD *)(Lcb + 208);
        if ( (*(_BYTE *)(v68 + 65) & 3) == 2 )
          v68 = 0LL;
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v16 + 16), -2147418112, 0, 0LL, 0LL, v68);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v16 + 16) + 4LL) &= ~0x4000u;
        NtfsUpdateFcb(*(_QWORD *)(v16 + 16), 0x80000000);
        goto LABEL_169;
      }
      if ( ((unsigned __int8)v65 & (unsigned __int8)v57) == 0
        && (!v58 || (*(_DWORD *)(*(_QWORD *)(Lcb + 40) + 4LL) & 0x20) == 0) )
      {
        *(_WORD *)(v60 + 172) -= v57;
        *(_DWORD *)(Lcb + 4) |= v57;
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(v16 + 16) + 4LL) |= 0x20u;
      }
    }
    NtfsRenameToPrivateDir(a1, Lcb, v76, 0, (__int64)&a6);
    return 0LL;
  }
  while ( 1 )
  {
    if ( *((_DWORD *)v49 + 60) == 128
      && *(_WORD *)v49 == 1797
      && (FsRtlCurrentBatchOplock(v49 + 11) || FsRtlCurrentOplockH(v49 + 11)) )
    {
      v50 = FsRtlCheckOplock(v49 + 11, Irp, PoolWithTag, NtfsRenameOplockComplete, NtfsRenameOplockPrePostIrp);
      if ( v50 )
        break;
    }
    v49 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v16 + 16), (__int64)v49, 0);
    if ( !v49 )
    {
      v46 = v76;
      goto LABEL_85;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v50, 989640LL);
  return v50;
}
