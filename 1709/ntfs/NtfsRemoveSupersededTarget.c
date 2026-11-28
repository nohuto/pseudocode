/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00AA9F0
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00AA598 (NtfsCleanupLinkForRemoval.c)
 *     NtfsCheckFileForDelete @ 0x1C00AA64C (NtfsCheckFileForDelete.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     TxfCheckForLockConflict @ 0x1C00CBA80 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateFcb @ 0x1C00E6308 (NtfsUpdateFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v12; // r10
  struct _ERESOURCE *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 Fcb; // rax
  __int64 v18; // rdi
  unsigned int i; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *NextChildScb; // r14
  int v23; // eax
  char v24; // r12
  int v25; // r15d
  __int64 v26; // r15
  __int64 Lcb; // rsi
  __int64 v28; // rdx
  __int64 result; // rax
  __int64 v30; // r15
  int v31; // r9d
  struct _ERESOURCE *v32; // r12
  __int64 OwnerThread; // rdx
  char v34; // r11
  __int64 v35; // rax
  int v36; // r8d
  __int64 v37; // rdx
  unsigned int m; // eax
  __int64 v39; // rcx
  int v40; // esi
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r14
  __int64 v44; // rsi
  char v45; // al
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // r13
  _QWORD *PoolWithTag; // r12
  _QWORD *v51; // rax
  int v52; // r8d
  int v53; // eax
  __int64 v54; // r8
  int v55; // eax
  __int64 v56; // rcx
  unsigned int j; // ecx
  int v58; // eax
  unsigned int k; // eax
  __int64 v60; // rcx
  unsigned __int32 v61; // esi
  __int64 v62; // rdx
  int v63; // eax
  BOOL v64; // ecx
  int v65; // r8d
  int v66; // eax
  BOOL v67; // ecx
  unsigned int n; // eax
  __int64 v69; // r8
  __int64 v70; // rcx
  int v71; // [rsp+58h] [rbp-60h] BYREF
  __int64 v72; // [rsp+60h] [rbp-58h]
  struct _ERESOURCE *v73; // [rsp+68h] [rbp-50h]
  char v74; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v75; // [rsp+C8h] [rbp+10h]
  __int64 v76; // [rsp+D0h] [rbp+18h]
  char v77; // [rsp+D8h] [rbp+20h]

  v76 = a3;
  v75 = a2;
  v12 = *(_QWORD *)(a3 + 168);
  LODWORD(a3) = 0;
  v14 = *(struct _ERESOURCE **)(a1 + 64);
  v73 = v14;
  v74 = 1;
  v15 = *(_QWORD *)(v12 + 288);
  if ( v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6304LL) )
  {
    if ( v15 )
      a3 = *(_QWORD *)(v12 + 288);
    else
      a3 = *(_QWORD *)(*(_QWORD *)(v12 + 88) + 6304LL);
  }
  v16 = a6;
  Fcb = NtfsCreateFcb(a1, (_DWORD)v14, a3, *a4, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, (__int64)&v71);
  v18 = a11;
  *(_QWORD *)(a11 + 16) = Fcb;
  *(_BYTE *)(v18 + 40) |= 0x10u;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225506LL;
    v54 = 989630LL;
    goto LABEL_94;
  }
  if ( !*(_QWORD *)(Fcb + 104) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      v55 = *(_DWORD *)(a1 + 8);
      if ( (v55 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v55 | 0x100;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 989653LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989653LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v18 + 16), 0LL, 0);
    }
    *(_BYTE *)(v18 + 40) |= 8u;
    v46 = *(_QWORD *)(v18 + 16);
    if ( !*(_QWORD *)(v46 + 104) )
      NtfsAddPagingIoToFcb(a1, v46, 0);
    v47 = *(_QWORD *)(v18 + 16);
    if ( *(_WORD *)(v47 + 32) > 1u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 989702LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989702LL);
    }
    NtfsReleaseFcb(a1, v47);
    *(_BYTE *)(v18 + 40) &= ~8u;
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v18 + 16), 0) )
  {
    for ( i = 0; i < 2; ++i )
    {
      v20 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v20 || v20 == *(_QWORD *)(v18 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v18 + 16);
        break;
      }
    }
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v18 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v18 + 40) |= 8u;
    }
    else
    {
      v56 = *(_QWORD *)(v18 + 16);
      if ( *(_WORD *)v56 != 1794 )
        v56 = *(_QWORD *)(v56 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v56 + 104));
      for ( j = 0; j < 2; ++j )
      {
        if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v18 + 16) )
          *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
      }
      v58 = *(_DWORD *)(a1 + 8);
      if ( (v58 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v58 | 0x100;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 989739LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989739LL);
      }
    }
  }
  else
  {
    v53 = *(_DWORD *)(a1 + 8);
    if ( (v53 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v53 | 0x100;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 989725LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989725LL);
    }
  }
  if ( (*(_BYTE *)(v18 + 40) & 8) == 0 )
  {
    NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v18 + 16), 1u);
    for ( k = 0; k < 2; ++k )
    {
      v60 = *(_QWORD *)(a1 + 8LL * k + 40);
      if ( !v60 || v60 == *(_QWORD *)(v18 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * k + 40) = *(_QWORD *)(v18 + 16);
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v18 + 16), 0LL, 4);
  }
  *(_BYTE *)(v18 + 40) |= 8u;
  ExAcquireResourceSharedLite(v14 + 6, 1u);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 16) + 28LL));
  ExReleaseResourceLite(v14 + 6);
  *(_BYTE *)(v18 + 40) &= ~0x10u;
  if ( (*(_DWORD *)(*(_QWORD *)(v18 + 16) + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    v48 = *(_QWORD *)(v18 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v48 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v48);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v21 = *(_QWORD *)(v18 + 16);
  if ( *(_QWORD *)(v16 + 288) != *(_QWORD *)(v21 + 288) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 989835LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 989835LL);
  }
  NextChildScb = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v21, (__int64)NextChildScb, 0);
    if ( !NextChildScb || (*(_DWORD *)(v21 + 160) & 0x10000000) != 0 && *((_DWORD *)NextChildScb + 60) == 160 )
      break;
    if ( (*(_DWORD *)(v21 + 160) & 0x10000000) == 0 && !*((_WORD *)NextChildScb + 124) )
    {
      v23 = *((_DWORD *)NextChildScb + 60);
      if ( v23 == 128 || !v23 && (NextChildScb[23] & 0x10) != 0 )
        break;
    }
  }
  v24 = v71 & 1;
  LODWORD(a6) = v71 & 1;
  v25 = NtfsCheckFileForDelete(a1, (__int64)Irp, v76, a8, v21, (__int64)NextChildScb, v71 & 1, a4, a9);
  if ( v25 < 0 || *(_DWORD *)(*(_QWORD *)(v18 + 16) + 20LL) )
  {
    v49 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v18;
    while ( 1 )
    {
      v51 = NtfsGetNextChildScb(*(_QWORD *)(v18 + 16), v49, 0);
      v49 = (__int64)v51;
      if ( !v51 )
        break;
      if ( *((_DWORD *)v51 + 60) == 128
        && *(_WORD *)v51 == 1797
        && (FsRtlCurrentBatchOplock((POPLOCK)v51 + 11) || FsRtlCurrentOplockH((POPLOCK)(v49 + 88))) )
      {
        v61 = FsRtlCheckOplock(
                (POPLOCK)(v49 + 88),
                Irp,
                PoolWithTag,
                NtfsRenameOplockComplete,
                NtfsRenameOplockPrePostIrp);
        if ( v61 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v61, 989929LL);
          return v61;
        }
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v25 >= 0 )
    {
      v24 = a6;
      goto LABEL_22;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v25, 989957LL);
    return (unsigned int)v25;
  }
  else
  {
LABEL_22:
    v77 = *(_BYTE *)(a5 + 65);
    v26 = v76;
    Lcb = NtfsCreateLcb(a1, v76, *(_QWORD *)(v18 + 16), a10, v77, (__int64)&v74);
    v72 = Lcb;
    if ( v75 )
      v28 = *(_QWORD *)(v75 + 232);
    else
      LODWORD(v28) = 0;
    if ( (unsigned int)TxfCheckForLockConflict(a1, v28, *(_QWORD *)(v18 + 16), 0x10000, 7, 0, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 989993LL);
      return 3222863873LL;
    }
    else
    {
      result = TxfOpenFileProcessing(a1, 0x10000, 0, 0LL, 0LL, 0LL);
      if ( !(_DWORD)result )
      {
        if ( !v75 || (result = TxfPrepareFileForPotentialTxLinkDelete(a1), (int)result >= 0) )
        {
          NtfsCleanupLinkForRemoval(*(_QWORD *)(v18 + 16), v26, v24);
          v30 = v75;
          if ( v75 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 288LL) + 80LL), 0);
            v31 = 1;
            *(_BYTE *)(v18 + 46) = 1;
          }
          else
          {
            v31 = 1;
          }
          v32 = v73;
          OwnerThread = *(_QWORD *)&v73[1].OwnerEntry.0;
          if ( OwnerThread )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, OwnerThread, 0);
            v31 = 1;
            *(_BYTE *)(v18 + 40) |= 1u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v18 + 16) + 160LL) & 0x400) != 0 )
          {
            OwnerThread = v32[1].OwnerEntry.OwnerThread;
            if ( OwnerThread )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, OwnerThread, 0);
              *(_BYTE *)(v18 + 40) |= 4u;
              v31 = 1;
            }
          }
          if ( v30 )
          {
            v62 = *(_QWORD *)(v18 + 16);
            if ( *(_WORD *)(v62 + 172) == 1 )
            {
              if ( *(_WORD *)(*(_QWORD *)(v62 + 304) + 144LL) )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  return 3221225506LL;
                v54 = 990074LL;
                goto LABEL_94;
              }
              NtfsPostUsnChangeWithOverrideOption(a1, v62, -2147483136, 0, 0LL, 0LL, 0LL);
            }
            else if ( *(_DWORD *)(Lcb + 32) )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return 3221225506LL;
              v54 = 990098LL;
              goto LABEL_94;
            }
            TxfDeleteFile(a1, v18 + 46, 0LL, 0LL);
          }
          else
          {
            LOBYTE(a6) = 1;
            v34 = *(_BYTE *)(*(_QWORD *)(Lcb + 216) + 65LL) & 3;
            if ( (unsigned __int8)(v34 - 1) > 1u )
            {
              v35 = 0LL;
            }
            else
            {
              LOBYTE(OwnerThread) = (v34 == 1) + 1;
              v35 = NtfsLookupLcbByFlags(*(_QWORD *)(v18 + 16), OwnerThread);
              v31 = v36 + 1;
            }
            v37 = *(_QWORD *)(v18 + 16);
            if ( *(_WORD *)(v37 + 174) == (_WORD)v31 )
            {
              if ( *(_DWORD *)(Lcb + 212) || v35 && *(_DWORD *)(v35 + 212) )
              {
                v52 = *(_DWORD *)(Lcb + 4);
                if ( (v52 & 0x40) == 0 && a9 && NextChildScb )
                {
                  if ( *((_WORD *)NextChildScb + 124)
                    || (v63 = *((_DWORD *)NextChildScb + 60), v63 != 128) && (v63 || (NextChildScb[23] & 0x10) == 0) )
                  {
                    if ( *((_DWORD *)NextChildScb + 59) == *((_DWORD *)NextChildScb + 53) )
                    {
LABEL_162:
                      if ( ((unsigned __int8)v52 & (unsigned __int8)v31) == 0
                        && (!v34 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
                      {
                        --*(_WORD *)(v37 + 172);
                        *(_DWORD *)(Lcb + 4) |= v31;
                        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 216) + 65LL) & 3) != 0 )
                          *(_DWORD *)(*(_QWORD *)(v18 + 16) + 4LL) |= 0x20u;
                      }
LABEL_167:
                      NtfsRenameToPrivateDir(a1, Lcb, v76, 0, (__int64)&a6);
                      *(_BYTE *)(v18 + 42) |= 0x20u;
                      return 0LL;
                    }
                    v64 = 0;
                  }
                  else
                  {
                    v64 = *(_DWORD *)(Lcb + 44) == *(_DWORD *)(Lcb + 36);
                  }
                  if ( v64 )
                    goto LABEL_162;
                }
              }
              if ( !*(_DWORD *)(v37 + 20) )
              {
                for ( m = 0; m < 2; m += v31 )
                {
                  v39 = *(_QWORD *)(a1 + 8LL * m + 40);
                  if ( !v39 || v39 == v37 )
                  {
                    *(_QWORD *)(a1 + 8LL * m + 40) = v37;
                    break;
                  }
                }
                ExAcquireResourceSharedLite(v32 + 6, v31);
                _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v18 + 16) + 28LL), 1u);
                ExReleaseResourceLite(v32 + 6);
                *(_BYTE *)(v18 + 40) |= 0x80u;
                v40 = v76;
                NtfsDeleteFile(a1, *(_QWORD *)(v18 + 16), 0LL, 0LL);
                goto LABEL_48;
              }
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return 3221225506LL;
              v54 = 990213LL;
LABEL_94:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v54);
              return 3221225506LL;
            }
            if ( *(_DWORD *)(Lcb + 212) || v35 && *(_DWORD *)(v35 + 212) )
            {
              v65 = *(_DWORD *)(Lcb + 4);
              if ( (v65 & 0x40) == 0 && a9 && NextChildScb )
              {
                if ( *((_WORD *)NextChildScb + 124)
                  || (v66 = *((_DWORD *)NextChildScb + 60), v66 != 128) && (v66 || (NextChildScb[23] & 0x10) == 0) )
                {
                  if ( *((_DWORD *)NextChildScb + 59) == *((_DWORD *)NextChildScb + 53) )
                    goto LABEL_183;
                  v67 = 0;
                }
                else
                {
                  v67 = *(_DWORD *)(Lcb + 44) == *(_DWORD *)(Lcb + 36);
                }
                if ( v67 )
                {
LABEL_183:
                  if ( ((unsigned __int8)v65 & (unsigned __int8)v31) == 0
                    && (!v34 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
                  {
                    --*(_WORD *)(v37 + 172);
                    *(_DWORD *)(Lcb + 4) |= v31;
                    if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 216) + 65LL) & 3) != 0 )
                      *(_DWORD *)(*(_QWORD *)(v18 + 16) + 4LL) |= 0x20u;
                  }
                  goto LABEL_167;
                }
              }
            }
            if ( *(_DWORD *)(v37 + 20) )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                return 3221225506LL;
              v54 = 990335LL;
              goto LABEL_94;
            }
            for ( n = 0; n < 2; n += v31 )
            {
              v69 = *(_QWORD *)(a1 + 8LL * n + 40);
              if ( !v69 || v69 == v37 )
              {
                *(_QWORD *)(a1 + 8LL * n + 40) = v37;
                break;
              }
            }
            NtfsRemoveLink(a1, 0LL, 0LL);
            v70 = *(_QWORD *)(Lcb + 216);
            if ( (*(_BYTE *)(v70 + 65) & 3) == 2 )
              v70 = 0LL;
            NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v18 + 16), -2147418112, 0, 0LL, 0LL, v70);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(*(_QWORD *)(v18 + 16) + 4LL) &= ~0x4000u;
            NtfsUpdateFcb(*(_QWORD *)(v18 + 16), 0x80000000LL);
          }
          v40 = v76;
LABEL_48:
          if ( !v75 )
          {
            v41 = NtfsCreateLcb(a1, v40, *(_QWORD *)(v18 + 16), a10, v77, (__int64)&v74);
            v43 = v41;
            if ( v41 )
            {
              v44 = 0LL;
              v45 = *(_BYTE *)(*(_QWORD *)(v41 + 216) + 65LL) & 3;
              if ( (unsigned __int8)(v45 - 1) <= 1u )
              {
                LOBYTE(v42) = (v45 == 1) + 1;
                v44 = NtfsLookupLcbByFlags(*(_QWORD *)(v18 + 16), v42);
              }
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v43 + 24) + 104LL, *(_QWORD *)(v43 + 24) + 144LL);
              NtfsRemovePrefixSafe(v43);
              FsRtlReleaseHeaderMutex(*(_QWORD *)(v43 + 24) + 104LL, *(_QWORD *)(v43 + 24) + 144LL);
              if ( (*(_DWORD *)(v43 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  *(_QWORD *)(*(_QWORD *)(v43 + 48) + 88LL) + 4968LL,
                  *(unsigned int *)(v43 + 208),
                  v43);
                *(_DWORD *)(v43 + 208) = 0;
                *(_DWORD *)(v43 + 4) &= ~0x20u;
              }
              *(_DWORD *)(v43 + 4) |= 2u;
              *(_DWORD *)(v43 + 204) = 0;
              *(_DWORD *)(v43 + 180) = 0;
              if ( v44 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL, *(_QWORD *)(v44 + 24) + 144LL);
                NtfsRemovePrefixSafe(v44);
                FsRtlReleaseHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL, *(_QWORD *)(v44 + 24) + 144LL);
                if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    *(_QWORD *)(*(_QWORD *)(v44 + 48) + 88LL) + 4968LL,
                    *(unsigned int *)(v44 + 208),
                    v44);
                  *(_DWORD *)(v44 + 208) = 0;
                  *(_DWORD *)(v44 + 4) &= ~0x20u;
                }
                *(_DWORD *)(v44 + 4) |= 2u;
                *(_DWORD *)(v44 + 204) = 0;
                *(_DWORD *)(v44 + 180) = 0;
              }
            }
            NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v18 + 16));
            --*(_WORD *)(*(_QWORD *)(v18 + 16) + 172LL);
            --*(_WORD *)(*(_QWORD *)(v18 + 16) + 174LL);
          }
          return 0LL;
        }
      }
    }
  }
  return result;
}
