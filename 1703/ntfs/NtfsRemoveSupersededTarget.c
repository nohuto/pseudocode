/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00EDDAC
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsUpdateFcb @ 0x1C00E8778 (NtfsUpdateFcb.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsLookupLcbByFlags @ 0x1C00EE3CC (NtfsLookupLcbByFlags.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00EE404 (NtfsCleanupLinkForRemoval.c)
 *     NtfsCheckFileForDelete @ 0x1C00EE4B8 (NtfsCheckFileForDelete.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     TxfCheckForLockConflict @ 0x1C00F6000 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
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
  __int64 v11; // r10
  volatile signed __int32 *v13; // r8
  struct _ERESOURCE *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 Fcb; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 i; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rcx
  _QWORD *NextChildScb; // r14
  char v26; // r12
  char v27; // r13
  signed __int32 v28; // r15d
  __int64 v29; // r15
  __int64 Lcb; // rsi
  __int64 v31; // rdx
  __int64 result; // rax
  __int64 v33; // r8
  __int64 v34; // r15
  int v35; // r11d
  struct _ERESOURCE *v36; // r12
  __int64 v37; // rdx
  char v38; // r8
  __int64 v39; // rax
  __int64 v40; // rdx
  __int16 v41; // r9
  unsigned int m; // ecx
  __int64 v43; // r8
  __int64 v44; // r14
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // r14
  __int64 v49; // rsi
  char v50; // al
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // r8
  int v56; // eax
  int v57; // eax
  __int64 v58; // rcx
  unsigned int j; // ecx
  int v60; // eax
  unsigned int k; // edx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r13
  _QWORD *PoolWithTag; // r12
  _QWORD *v67; // rax
  unsigned __int32 v68; // esi
  __int64 OwnerThread; // rdx
  __int64 v70; // rdx
  int v71; // eax
  unsigned int n; // ecx
  __int64 v73; // r8
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76[2]; // [rsp+58h] [rbp-60h] BYREF
  struct _ERESOURCE *v77; // [rsp+68h] [rbp-50h]
  char v78; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v79; // [rsp+C8h] [rbp+10h]
  __int64 v80; // [rsp+D0h] [rbp+18h]
  __int64 *v81; // [rsp+D8h] [rbp+20h]

  v81 = a4;
  v80 = a3;
  v79 = a2;
  v11 = *(_QWORD *)(a3 + 168);
  v13 = 0LL;
  v14 = *(struct _ERESOURCE **)(a1 + 64);
  v77 = v14;
  v78 = 1;
  v15 = *(_QWORD *)(v11 + 288);
  if ( v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6368LL) )
  {
    if ( v15 )
      v13 = *(volatile signed __int32 **)(v11 + 288);
    else
      v13 = *(volatile signed __int32 **)(*(_QWORD *)(v11 + 88) + 6368LL);
  }
  v16 = a6;
  Fcb = NtfsCreateFcb(a1, (__int64)v14, v13, *a4, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, v76);
  v19 = a11;
  *(_QWORD *)(a11 + 16) = Fcb;
  *(_BYTE *)(v19 + 40) |= 0x10u;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v55 = 989609LL;
LABEL_180:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v55);
    return 3221225506LL;
  }
  if ( !*(_QWORD *)(Fcb + 104) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      v56 = *(_DWORD *)(a1 + 8);
      if ( (v56 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v56 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 989635LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989635LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 16), 0LL, 0);
    }
    *(_BYTE *)(v19 + 40) |= 8u;
    v52 = *(_QWORD *)(v19 + 16);
    if ( !*(_QWORD *)(v52 + 104) )
      NtfsAddPagingIoToFcb(a1, v52, 0LL);
    v53 = *(_QWORD *)(v19 + 16);
    if ( *(_WORD *)(v53 + 32) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 989684LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989684LL);
    }
    NtfsReleaseFcb(a1, v53, v51);
    *(_BYTE *)(v19 + 40) &= ~8u;
  }
  if ( NtfsAcquirePagingResourceExclusive(v18, *(_QWORD *)(v19 + 16), 0) )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v21 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v21 || v21 == *(_QWORD *)(v19 + 16) )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v19 + 16);
        break;
      }
    }
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v19 + 40) |= 8u;
    }
    else
    {
      v58 = *(_QWORD *)(v19 + 16);
      if ( *(_WORD *)v58 != 1794 )
        v58 = *(_QWORD *)(v58 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v58 + 104));
      for ( j = 0; j < 2; ++j )
      {
        if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v19 + 16) )
          *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
      }
      v60 = *(_DWORD *)(a1 + 8);
      v22 = 256LL;
      if ( (v60 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v60 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 989721LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989721LL);
      }
    }
  }
  else
  {
    v57 = *(_DWORD *)(a1 + 8);
    v22 = 256LL;
    if ( (v57 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v57 | 0x100;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 989707LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 989707LL);
    }
  }
  if ( (*(_BYTE *)(v19 + 40) & 8) == 0 )
  {
    NtfsAcquirePagingResourceExclusive(v22, *(_QWORD *)(v19 + 16), 1u);
    for ( k = 0; k < 2; ++k )
    {
      v62 = *(_QWORD *)(a1 + 8LL * k + 40);
      if ( !v62 || v62 == *(_QWORD *)(v19 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * k + 40) = *(_QWORD *)(v19 + 16);
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 16), 0LL, 4);
  }
  *(_BYTE *)(v19 + 40) |= 8u;
  ExAcquireResourceSharedLite(v14 + 6, 1u);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 16) + 28LL));
  ExReleaseResourceLite(v14 + 6);
  *(_BYTE *)(v19 + 40) &= ~0x10u;
  v23 = *(_QWORD *)(v19 + 16);
  if ( (*(_DWORD *)(v23 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v23, 0LL, 0LL);
    v54 = *(_QWORD *)(v19 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v54 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v54);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1, v63, v64);
    }
  }
  v24 = *(_QWORD *)(v19 + 16);
  if ( *(_QWORD *)(v16 + 288) != *(_QWORD *)(v24 + 288) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 989817LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 989817LL);
  }
  NextChildScb = 0LL;
  do
    NextChildScb = NtfsGetNextChildScb(v24, (__int64)NextChildScb, 0);
  while ( NextChildScb
       && ((*(_DWORD *)(v24 + 160) & 0x10000000) == 0 || *((_DWORD *)NextChildScb + 60) != 160)
       && ((*(_DWORD *)(v24 + 160) & 0x10000000) != 0
        || *((_DWORD *)NextChildScb + 60) != 128
        || *((_WORD *)NextChildScb + 124)) );
  v26 = v76[0] & 1;
  LODWORD(a6) = v76[0] & 1;
  v27 = a9;
  v28 = NtfsCheckFileForDelete(a1, (_DWORD)Irp, v80, a8, v24, (__int64)NextChildScb, v76[0] & 1, (__int64)v81, a9);
  if ( v28 < 0 || *(_DWORD *)(*(_QWORD *)(v19 + 16) + 20LL) )
  {
    v65 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v19;
    while ( 1 )
    {
      v67 = NtfsGetNextChildScb(*(_QWORD *)(v19 + 16), v65, 0);
      v65 = (__int64)v67;
      if ( !v67 )
        break;
      if ( *((_DWORD *)v67 + 60) == 128
        && *(_WORD *)v67 == 1797
        && (FsRtlCurrentBatchOplock((POPLOCK)v67 + 11) || FsRtlCurrentOplockH((POPLOCK)(v65 + 88))) )
      {
        v68 = FsRtlCheckOplock(
                (POPLOCK)(v65 + 88),
                Irp,
                PoolWithTag,
                NtfsRenameOplockComplete,
                NtfsRenameOplockPrePostIrp);
        if ( v68 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v68, 989911LL);
          return v68;
        }
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v28 >= 0 )
    {
      v26 = a6;
      v27 = a9;
      goto LABEL_22;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v28, 989939LL);
    return (unsigned int)v28;
  }
  else
  {
LABEL_22:
    LOBYTE(v81) = *(_BYTE *)(a5 + 65);
    v29 = v80;
    Lcb = NtfsCreateLcb(a1, v80, *(_QWORD *)(v19 + 16), a10, (char)v81, (__int64)&v78);
    v76[1] = Lcb;
    if ( v79 )
      v31 = *(_QWORD *)(v79 + 232);
    else
      LODWORD(v31) = 0;
    if ( (unsigned int)TxfCheckForLockConflict(a1, v31, *(_QWORD *)(v19 + 16), 0x10000, 7, 0, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 989975LL);
      return 3222863873LL;
    }
    else
    {
      result = TxfOpenFileProcessing(a1, 0x10000, 0, 0LL, 0LL, 0LL);
      if ( !(_DWORD)result )
      {
        if ( !v79 || (result = TxfPrepareFileForPotentialTxLinkDelete(a1), (int)result >= 0) )
        {
          LOBYTE(v33) = v26;
          NtfsCleanupLinkForRemoval(*(_QWORD *)(v19 + 16), v29, v33);
          v34 = v79;
          if ( v79 )
          {
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 16) + 288LL) + 80LL), 0);
            v35 = 1;
            *(_BYTE *)(v19 + 46) = 1;
          }
          else
          {
            v35 = 1;
          }
          v36 = v77;
          v37 = *(_QWORD *)&v77[1].OwnerEntry.0;
          if ( v37 )
          {
            NtfsAcquireExclusiveScbEx(a1, v37, 0);
            v35 = 1;
            *(_BYTE *)(v19 + 40) |= 1u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v19 + 16) + 160LL) & 0x400) != 0 )
          {
            OwnerThread = v36[1].OwnerEntry.OwnerThread;
            if ( OwnerThread )
            {
              NtfsAcquireExclusiveScbEx(a1, OwnerThread, 0);
              *(_BYTE *)(v19 + 40) |= 4u;
              v35 = 1;
            }
          }
          if ( !v34 )
          {
            LOBYTE(a6) = 1;
            v38 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3;
            if ( (unsigned __int8)(v38 - 1) > 1u )
              v39 = 0LL;
            else
              v39 = NtfsLookupLcbByFlags(*(_QWORD *)(v19 + 16), (unsigned int)(v38 == 1) + 1);
            v40 = *(_QWORD *)(v19 + 16);
            v41 = *(_WORD *)(v40 + 172);
            if ( v41 == (_WORD)v35 )
            {
              if ( !*(_DWORD *)(v40 + 20) )
              {
                for ( m = 0; m < 2; m += v35 )
                {
                  v43 = *(_QWORD *)(a1 + 8LL * m + 40);
                  if ( !v43 || v43 == v40 )
                  {
                    *(_QWORD *)(a1 + 8LL * m + 40) = v40;
                    break;
                  }
                }
                ExAcquireResourceSharedLite(v36 + 6, v35);
                _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v19 + 16) + 28LL), 1u);
                ExReleaseResourceLite(v36 + 6);
                *(_BYTE *)(v19 + 40) |= 0x80u;
                v44 = v80;
                NtfsDeleteFile(a1, *(_QWORD *)(v19 + 16), v80, &a6, 0LL, 0LL);
                goto LABEL_43;
              }
              v71 = *(_DWORD *)(Lcb + 4);
              if ( (v71 & 0x40) == 0 && v27 && NextChildScb && *((_DWORD *)NextChildScb + 59) )
              {
                if ( ((unsigned __int8)v71 & (unsigned __int8)v35) == 0
                  && (!v38 || (*(_DWORD *)(*(_QWORD *)(Lcb + 40) + 4LL) & 0x20) == 0) )
                {
                  *(_WORD *)(v40 + 172) = 0;
                  *(_DWORD *)(Lcb + 4) |= v35;
                  if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3) != 0 )
                    *(_DWORD *)(*(_QWORD *)(v19 + 16) + 4LL) |= 0x20u;
                }
LABEL_149:
                NtfsRenameToPrivateDir(a1, Lcb, v80, 0, (__int64)&a6);
                return 0LL;
              }
              if ( NtfsStatusDebugFlags )
              {
                v55 = 990171LL;
                goto LABEL_180;
              }
            }
            else
            {
              if ( !*(_DWORD *)(Lcb + 204) && (!v39 || !*(_DWORD *)(v39 + 204)) )
              {
                for ( n = 0; n < 2; n += v35 )
                {
                  v73 = *(_QWORD *)(a1 + 8LL * n + 40);
                  if ( !v73 || v73 == v40 )
                  {
                    *(_QWORD *)(a1 + 8LL * n + 40) = v40;
                    break;
                  }
                }
                v44 = v80;
                NtfsRemoveLink(a1, *(_QWORD *)(v19 + 16), v80, a10, 0LL, 0LL);
                goto LABEL_43;
              }
              v75 = *(_DWORD *)(Lcb + 4);
              if ( (v75 & 0x40) == 0 && v27 && NextChildScb && *((_DWORD *)NextChildScb + 59) )
              {
                if ( ((unsigned __int8)v75 & (unsigned __int8)v35) == 0
                  && (!v38 || (*(_DWORD *)(*(_QWORD *)(Lcb + 40) + 4LL) & 0x20) == 0) )
                {
                  *(_WORD *)(v40 + 172) = v41 - v35;
                  *(_DWORD *)(Lcb + 4) |= v35;
                  if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3) != 0 )
                    *(_DWORD *)(*(_QWORD *)(v19 + 16) + 4LL) |= 0x20u;
                }
                goto LABEL_149;
              }
              if ( NtfsStatusDebugFlags )
              {
                v55 = 990271LL;
                goto LABEL_180;
              }
            }
            return 3221225506LL;
          }
          v70 = *(_QWORD *)(v19 + 16);
          if ( *(_WORD *)(v70 + 172) == 1 )
          {
            if ( *(_WORD *)(*(_QWORD *)(v70 + 304) + 144LL) )
            {
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v55 = 990056LL;
              goto LABEL_180;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v70, 0LL, 0LL, 0LL);
          }
          else if ( *(_DWORD *)(Lcb + 32) )
          {
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v55 = 990080LL;
            goto LABEL_180;
          }
          TxfDeleteFile(a1, *(_QWORD *)(v19 + 16), v19 + 46, 0LL, 0LL);
          v44 = v80;
LABEL_43:
          v45 = *(_QWORD *)(v19 + 16);
          if ( *(_WORD *)(v45 + 172) != 1 )
          {
            v74 = *(_QWORD *)(Lcb + 208);
            if ( (*(_BYTE *)(v74 + 65) & 3) == 2 )
              v74 = 0LL;
            NtfsPostUsnChangeWithOverrideOption(a1, v45, 0LL, 0LL, v74);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(*(_QWORD *)(v19 + 16) + 4LL) &= ~0x4000u;
            NtfsUpdateFcb(*(_QWORD *)(v19 + 16), 0x80000000);
          }
          if ( !v79 )
          {
            v46 = NtfsCreateLcb(a1, v44, *(_QWORD *)(v19 + 16), a10, (char)v81, (__int64)&v78);
            v48 = v46;
            if ( v46 )
            {
              v49 = 0LL;
              v50 = *(_BYTE *)(*(_QWORD *)(v46 + 208) + 65LL) & 3;
              if ( (unsigned __int8)(v50 - 1) <= 1u )
                v49 = NtfsLookupLcbByFlags(*(_QWORD *)(v19 + 16), (unsigned int)(v50 == 1) + 1);
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v48 + 24) + 104LL, *(_QWORD *)(v48 + 24) + 144LL, v47);
              NtfsRemovePrefixSafe(v48);
              FsRtlReleaseHeaderMutex(*(_QWORD *)(v48 + 24) + 104LL, *(_QWORD *)(v48 + 24) + 144LL);
              if ( (*(_DWORD *)(v48 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  *(_QWORD *)(*(_QWORD *)(v48 + 40) + 88LL) + 5032LL,
                  *(unsigned int *)(v48 + 200),
                  v48);
                *(_DWORD *)(v48 + 200) = 0;
                *(_DWORD *)(v48 + 4) &= ~0x20u;
              }
              *(_DWORD *)(v48 + 4) |= 2u;
              *(_DWORD *)(v48 + 196) = 0;
              *(_DWORD *)(v48 + 172) = 0;
              if ( v49 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v49 + 24) + 104LL, *(_QWORD *)(v49 + 24) + 144LL, v47);
                NtfsRemovePrefixSafe(v49);
                FsRtlReleaseHeaderMutex(*(_QWORD *)(v49 + 24) + 104LL, *(_QWORD *)(v49 + 24) + 144LL);
                if ( (*(_DWORD *)(v49 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    *(_QWORD *)(*(_QWORD *)(v49 + 40) + 88LL) + 5032LL,
                    *(unsigned int *)(v49 + 200),
                    v49);
                  *(_DWORD *)(v49 + 200) = 0;
                  *(_DWORD *)(v49 + 4) &= ~0x20u;
                }
                *(_DWORD *)(v49 + 4) |= 2u;
                *(_DWORD *)(v49 + 196) = 0;
                *(_DWORD *)(v49 + 172) = 0;
              }
            }
            NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v19 + 16), v47);
            --*(_WORD *)(*(_QWORD *)(v19 + 16) + 172LL);
            --*(_WORD *)(*(_QWORD *)(v19 + 16) + 174LL);
          }
          return 0LL;
        }
      }
    }
  }
  return result;
}
