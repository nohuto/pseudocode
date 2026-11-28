/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00EF628
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFcb @ 0x1C00BB23C (NtfsUpdateFcb.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     TxfCheckForLockConflict @ 0x1C00E0B90 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00EFBC8 (NtfsCleanupLinkForRemoval.c)
 *     NtfsCheckFileForDelete @ 0x1C00EFC80 (NtfsCheckFileForDelete.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F10DC (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsFixupQuota @ 0x1C01B016C (NtfsFixupQuota.c)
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
        const void **a9,
        __int64 a10)
{
  volatile signed __int32 *v13; // rsi
  struct _FAST_MUTEX *v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r15
  _DWORD *Fcb; // rax
  __int64 v20; // rcx
  __int64 i; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  int v26; // r13d
  NTSTATUS v27; // r14d
  char v28; // r12
  const void **v29; // r14
  __int64 Lcb; // rsi
  __int64 v31; // rdx
  __int64 result; // rax
  __int64 v33; // r8
  __int64 v34; // rdx
  char v35; // cl
  int v36; // r11d
  __int64 v37; // rax
  __int64 v38; // rdx
  unsigned int m; // ecx
  __int64 v40; // r8
  __int64 v41; // r15
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // r14
  __int64 v45; // rsi
  char v46; // al
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  int v50; // r8d
  int v51; // eax
  int v52; // eax
  unsigned int j; // ecx
  int v54; // eax
  __int64 v55; // rcx
  unsigned int k; // edx
  __int64 v57; // rcx
  __int64 v58; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *NextChildScb; // rax
  unsigned __int32 v61; // esi
  __int64 Blink; // rdx
  __int64 v63; // rdx
  unsigned int n; // ecx
  __int64 v65; // r8
  __int64 v66; // rcx
  struct _FAST_MUTEX *v67; // [rsp+60h] [rbp-48h]
  char v68; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v69; // [rsp+B8h] [rbp+10h]
  __int64 v70; // [rsp+C0h] [rbp+18h]
  int v71; // [rsp+C8h] [rbp+20h] BYREF

  v70 = a3;
  v69 = a2;
  v13 = 0LL;
  v14 = *(struct _FAST_MUTEX **)(a1 + 64);
  v67 = v14;
  v68 = 1;
  KeAcquireGuardedMutex(v14 + 11);
  v15 = a10;
  *(_BYTE *)(a10 + 40) |= 1u;
  v16 = *(_QWORD *)(a3 + 168);
  v17 = *(_QWORD *)(v16 + 280);
  if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6312LL) )
  {
    if ( v17 )
      v13 = *(volatile signed __int32 **)(v16 + 280);
    else
      v13 = *(volatile signed __int32 **)(*(_QWORD *)(v16 + 88) + 6312LL);
  }
  v18 = a6;
  Fcb = NtfsCreateFcb(a1, (__int64)v14, v13, *a4, (*(_DWORD *)(a6 + 4) >> 9) & 2, (char *)&v71);
  *(_QWORD *)(v15 + 16) = Fcb;
  if ( (Fcb[1] & 0x100) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v50 = 989283;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v50);
    }
    return 3221225506LL;
  }
  if ( !*((_QWORD *)Fcb + 13) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 2) )
    {
      v51 = *(_DWORD *)(a1 + 8);
      if ( (v51 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v51 | 0x100;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 989309);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989309LL);
      }
      ++*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
      KeReleaseGuardedMutex(v14 + 11);
      *(_BYTE *)(v15 + 40) &= ~1u;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 0);
      KeAcquireGuardedMutex(v14 + 11);
      *(_BYTE *)(v15 + 40) |= 1u;
      --*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
    }
    *(_BYTE *)(v15 + 40) |= 0x10u;
    v47 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v47 + 104) )
      NtfsAddPagingIoToFcb(a1, v47, 0);
    v48 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v48 + 32) > 1u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 989372);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989372LL);
    }
    NtfsReleaseFcb(a1, v48);
    *(_BYTE *)(v15 + 40) &= ~0x10u;
  }
  if ( NtfsAcquirePagingResourceExclusive(v20, *(_QWORD *)(v15 + 16), 0) )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v22 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v22 || v22 == *(_QWORD *)(v15 + 16) )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v15 + 16);
        break;
      }
    }
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v15 + 40) |= 0x10u;
      KeReleaseGuardedMutex(v14 + 11);
      *(_BYTE *)(v15 + 40) &= ~1u;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v23, *(_QWORD *)(v15 + 16));
      for ( j = 0; j < 2; ++j )
      {
        if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v15 + 16) )
          *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
      }
      v54 = *(_DWORD *)(a1 + 8);
      if ( (v54 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v54 | 0x100;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 989409);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989409LL);
      }
    }
  }
  else
  {
    v52 = *(_DWORD *)(a1 + 8);
    if ( (v52 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v52 | 0x100;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 989395);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989395LL);
    }
  }
  if ( (*(_BYTE *)(v15 + 40) & 0x10) == 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
    KeReleaseGuardedMutex(v14 + 11);
    *(_BYTE *)(v15 + 40) &= ~1u;
    NtfsAcquirePagingResourceExclusive(v55, *(_QWORD *)(v15 + 16), 1u);
    for ( k = 0; k < 2; ++k )
    {
      v57 = *(_QWORD *)(a1 + 8LL * k + 40);
      if ( !v57 || v57 == *(_QWORD *)(v15 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * k + 40) = *(_QWORD *)(v15 + 16);
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
    KeAcquireGuardedMutex(v14 + 11);
    *(_BYTE *)(v15 + 40) |= 1u;
    --*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
    KeReleaseGuardedMutex(v14 + 11);
    *(_BYTE *)(v15 + 40) &= ~1u;
  }
  *(_BYTE *)(v15 + 40) |= 0x10u;
  v24 = *(_QWORD *)(v15 + 16);
  if ( (*(_DWORD *)(v24 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v24, 0LL, 0LL);
    v49 = *(_QWORD *)(v15 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v49 + 88) + 4456LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v49);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v25 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v18 + 280) != *(_QWORD *)(v25 + 280) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103368, 989514);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 989514LL);
  }
  v26 = v71 & 1;
  v27 = NtfsCheckFileForDelete(a1, (_DWORD)Irp, v70, a8, v25, v26 != 0, (__int64)a4);
  if ( v27 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v58 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(v15 + 16), v58, 0);
      v58 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 128
        && *(_WORD *)NextChildScb == 1797
        && (FsRtlCurrentBatchOplock((POPLOCK)NextChildScb + 11) || FsRtlCurrentOplockH((POPLOCK)(v58 + 88))) )
      {
        v61 = FsRtlCheckOplock(
                (POPLOCK)(v58 + 88),
                Irp,
                PoolWithTag,
                NtfsRenameOplockComplete,
                NtfsRenameOplockPrePostIrp);
        if ( v61 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v61, 989584);
          return v61;
        }
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v27 >= 0 )
      goto LABEL_18;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v27, 989612);
    return (unsigned int)v27;
  }
  else
  {
LABEL_18:
    v28 = *(_BYTE *)(a5 + 65);
    v29 = a9;
    Lcb = NtfsCreateLcb(a1, v70, *(_QWORD *)(v15 + 16), a9, v28, (__int64)&v68);
    if ( v69 )
      v31 = *(_QWORD *)(v69 + 232);
    else
      v31 = 0LL;
    if ( !(unsigned int)TxfCheckForLockConflict(a1, v31, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
    {
      result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0LL, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
      if ( (_DWORD)result )
        return result;
      if ( v69 )
      {
        result = TxfPrepareFileForPotentialTxLinkDelete(a1);
        if ( (int)result < 0 )
          return result;
      }
      LOBYTE(v33) = v26 != 0;
      NtfsCleanupLinkForRemoval(*(_QWORD *)(v15 + 16), v70, v33);
      if ( v69 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 280LL) + 80LL), 0);
        *(_BYTE *)(v15 + 46) = 1;
      }
      v34 = *(_QWORD *)&v67[2].OldIrql;
      if ( v34 )
      {
        NtfsAcquireExclusiveScbEx(a1, v34, 0);
        *(_BYTE *)(v15 + 40) |= 2u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 160LL) & 0x400) != 0 )
      {
        Blink = (__int64)v67[2].Event.Header.WaitListHead.Blink;
        if ( Blink )
        {
          NtfsAcquireExclusiveScbEx(a1, Blink, 0);
          *(_BYTE *)(v15 + 40) |= 8u;
        }
      }
      if ( v69 )
      {
        v63 = *(_QWORD *)(v15 + 16);
        if ( *(_WORD *)(v63 + 172) == 1 )
        {
          if ( *(_WORD *)(*(_QWORD *)(v63 + 296) + 144LL) )
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              return 3221225506LL;
            v50 = 989729;
            goto LABEL_66;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, v63, 0x80000200, 0, 0LL, 0LL, 0LL);
        }
        else if ( *(_DWORD *)(Lcb + 32) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225506LL;
          v50 = 989753;
          goto LABEL_66;
        }
        TxfDeleteFile(a1, *(_QWORD *)(v15 + 16), v15 + 46, 0LL, 0LL);
        v41 = v70;
LABEL_40:
        v42 = *(_QWORD *)(v15 + 16);
        if ( *(_WORD *)(v42 + 172) != 1 )
        {
          v66 = *(_QWORD *)(Lcb + 208);
          if ( (*(_BYTE *)(v66 + 65) & 3) == 2 )
            v66 = 0LL;
          NtfsPostUsnChangeWithOverrideOption(a1, v42, 0x80010000, 0, 0LL, 0LL, v66);
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
          NtfsUpdateFcb(*(_QWORD *)(v15 + 16), 0x80000000);
        }
        if ( !v69 )
        {
          v43 = NtfsCreateLcb(a1, v41, *(_QWORD *)(v15 + 16), v29, v28, (__int64)&v68);
          v44 = v43;
          if ( v43 )
          {
            v45 = 0LL;
            v46 = *(_BYTE *)(*(_QWORD *)(v43 + 208) + 65LL) & 3;
            if ( (unsigned __int8)(v46 - 1) <= 1u )
              v45 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), (unsigned int)(v46 == 1) + 1);
            FsRtlAcquireHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v44 + 24) + 144LL), 1u);
            NtfsRemovePrefixSafe(v44);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v44 + 24) + 144LL), 1u);
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL);
            if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v44 + 40) + 88LL) + 4976LL, *(unsigned int *)(v44 + 200), v44);
              *(_DWORD *)(v44 + 200) = 0;
              *(_DWORD *)(v44 + 4) &= ~0x20u;
            }
            *(_DWORD *)(v44 + 4) |= 2u;
            *(_DWORD *)(v44 + 196) = 0;
            *(_DWORD *)(v44 + 172) = 0;
            if ( v45 )
            {
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v45 + 24) + 104LL);
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v45 + 24) + 144LL), 1u);
              NtfsRemovePrefixSafe(v45);
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v45 + 24) + 144LL), 1u);
              FsRtlReleaseHeaderMutex(*(_QWORD *)(v45 + 24) + 104LL);
              if ( (*(_DWORD *)(v45 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  *(_QWORD *)(*(_QWORD *)(v45 + 40) + 88LL) + 4976LL,
                  *(unsigned int *)(v45 + 200),
                  v45);
                *(_DWORD *)(v45 + 200) = 0;
                *(_DWORD *)(v45 + 4) &= ~0x20u;
              }
              *(_DWORD *)(v45 + 4) |= 2u;
              *(_DWORD *)(v45 + 196) = 0;
              *(_DWORD *)(v45 + 172) = 0;
            }
          }
          NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v15 + 16));
          --*(_WORD *)(*(_QWORD *)(v15 + 16) + 172LL);
          --*(_WORD *)(*(_QWORD *)(v15 + 16) + 174LL);
        }
        return 0LL;
      }
      v35 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3;
      v36 = 1;
      if ( (unsigned __int8)(v35 - 1) <= 1u )
        v37 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), (unsigned int)(v35 == 1) + 1);
      else
        v37 = 0LL;
      v38 = *(_QWORD *)(v15 + 16);
      if ( *(_WORD *)(v38 + 172) == (_WORD)v36 )
      {
        LOBYTE(a6) = v36;
        if ( !*(_DWORD *)(v38 + 20) )
        {
          for ( m = 0; m < 2; m += v36 )
          {
            v40 = *(_QWORD *)(a1 + 8LL * m + 40);
            if ( !v40 || v40 == v38 )
            {
              *(_QWORD *)(a1 + 8LL * m + 40) = v38;
              break;
            }
          }
          KeAcquireGuardedMutex(v67 + 11);
          ++*(_DWORD *)(*(_QWORD *)(v15 + 16) + 28LL);
          KeReleaseGuardedMutex(v67 + 11);
          *(_BYTE *)(v15 + 40) |= 0x80u;
          v41 = v70;
          NtfsDeleteFile(a1, *(_QWORD *)(v15 + 16), v70, &a6, 0LL, 0LL);
          goto LABEL_40;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v50 = 989788;
          goto LABEL_66;
        }
      }
      else
      {
        if ( *(_DWORD *)(Lcb + 204) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225506LL;
          v50 = 989832;
          goto LABEL_66;
        }
        if ( !v37 || !*(_DWORD *)(v37 + 204) )
        {
          for ( n = 0; n < 2; n += v36 )
          {
            v65 = *(_QWORD *)(a1 + 8LL * n + 40);
            if ( !v65 || v65 == v38 )
            {
              *(_QWORD *)(a1 + 8LL * n + 40) = v38;
              break;
            }
          }
          v41 = v70;
          NtfsRemoveLink(a1, *(_QWORD *)(v15 + 16), 0LL, 0LL);
          goto LABEL_40;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v50 = 989840;
          goto LABEL_66;
        }
      }
      return 3221225506LL;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 989648);
    return 3222863873LL;
  }
}
