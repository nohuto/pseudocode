/*
 * XREFs of NtfsFlushVolume @ 0x1C00DAEA0
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C00178C0 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003D014 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 *     NtfsLockVolumeInternal @ 0x1C019DC68 (NtfsLockVolumeInternal.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C5464 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001597C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C0038718 (WPP_SF_qq.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C003BB94 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004CA58 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C010466C (NtfsGetNextFcbTableEntry.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01AD31C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  char v5; // r14
  char v6; // r14
  char v7; // r14
  char v8; // r14
  char v9; // r14
  int v10; // eax
  char v11; // di
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int m; // eax
  __int64 v16; // r15
  __int64 NextFcbTableEntry; // rax
  __int64 v18; // rcx
  unsigned int j; // ecx
  __int64 v20; // rdx
  char v21; // di
  unsigned int v22; // ecx
  _QWORD *v23; // rax
  __int64 v24; // r10
  _QWORD *v25; // r10
  unsigned __int8 v26; // dl
  _QWORD *v27; // rdi
  int v28; // eax
  _DWORD *v29; // r14
  char v30; // r15
  __int64 v31; // rax
  char v32; // di
  PVOID v33; // rax
  __int64 v34; // r15
  __int64 v35; // rcx
  __int64 v36; // r15
  __int64 v37; // r15
  char v38; // di
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r15
  char v43; // di
  unsigned int ii; // ecx
  __int64 v45; // rdx
  __int64 v46; // rcx
  _QWORD *v47; // rax
  char v48; // di
  unsigned int kk; // eax
  __int64 v50; // rax
  SECTION_OBJECT_POINTERS *v51; // rcx
  bool v52; // r14
  SECTION_OBJECT_POINTERS *v53; // rcx
  _QWORD *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  char v58; // di
  __int64 v59; // rcx
  unsigned int k; // ecx
  __int64 v61; // rdx
  _QWORD *NextChildScb; // r9
  __int64 v63; // r11
  _QWORD *v64; // r10
  __int64 v65; // r8
  _QWORD *v66; // rdx
  _QWORD *v67; // rax
  __int64 v68; // r14
  int v69; // ecx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rdx
  bool v73; // zf
  __int64 v74; // rax
  __int64 v75; // rcx
  char v76; // al
  __int64 v77; // rdx
  NTSTATUS Status; // eax
  __int64 v79; // rdx
  __int64 v80; // rdx
  unsigned int mm; // ecx
  __int64 v83; // rdx
  unsigned int nn; // eax
  __int16 v85; // [rsp+40h] [rbp-138h]
  char v86; // [rsp+41h] [rbp-137h]
  _BYTE v87[4]; // [rsp+44h] [rbp-134h] BYREF
  unsigned int v88; // [rsp+48h] [rbp-130h]
  __int64 v89; // [rsp+50h] [rbp-128h]
  _QWORD *n; // [rsp+58h] [rbp-120h]
  int v91; // [rsp+60h] [rbp-118h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-110h] BYREF
  unsigned int i; // [rsp+78h] [rbp-100h]
  _DWORD *v94; // [rsp+80h] [rbp-F8h]
  __int64 v95; // [rsp+88h] [rbp-F0h]
  __int64 v96; // [rsp+90h] [rbp-E8h]
  _QWORD *v97; // [rsp+A0h] [rbp-D8h]
  _QWORD *jj; // [rsp+A8h] [rbp-D0h]
  unsigned int v99; // [rsp+B0h] [rbp-C8h]
  unsigned int v100; // [rsp+B4h] [rbp-C4h]
  unsigned int v101; // [rsp+B8h] [rbp-C0h]
  unsigned int v102; // [rsp+BCh] [rbp-BCh]
  unsigned int v103; // [rsp+C0h] [rbp-B8h]
  PVOID RestartKey[4]; // [rsp+C8h] [rbp-B0h] BYREF
  _QWORD *v105; // [rsp+E8h] [rbp-90h]
  __int64 v106; // [rsp+130h] [rbp-48h]
  __int64 v107; // [rsp+138h] [rbp-40h]
  __int64 v108; // [rsp+140h] [rbp-38h]

  v3 = a2;
  v94 = a1;
  v96 = a2;
  v88 = 0;
  v89 = 0LL;
  v95 = 0LL;
  n = 0LL;
  v97 = 0LL;
  v87[0] = 0;
  v5 = (a3 & 1 ^ (2 * ((a3 & 2) != 0))) & 2 ^ a3 & 1;
  v6 = (v5 ^ (4 * ((a3 & 4) != 0))) & 4 ^ v5;
  v7 = (v6 ^ (8 * ((a3 & 8) != 0))) & 8 ^ v6;
  v8 = (v7 ^ (16 * ((a3 & 0x10) != 0))) & 0x10 ^ v7;
  v9 = (v8 ^ (32 * ((a3 & 0x20) != 0))) & 0x20 ^ v8;
  v85 = (unsigned __int8)v9;
  if ( (a1[2] & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 1115822);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1115822LL);
  }
  if ( (v9 & 3) != 0 )
  {
    LOBYTE(a2) = 1;
    NtfsFspCloseInternal(v3, a2, 0LL);
  }
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, v3, a3);
  v91 = 1;
  *(_DWORD *)(v3 + 24) |= 0x80u;
  v10 = *(_DWORD *)(v3 + 4);
  v11 = 0;
  if ( (v10 & 0x8000000) != 0 )
  {
    v11 = 64;
    HIBYTE(v85) = 64;
    v9 &= ~1u;
    LOBYTE(v85) = v9;
  }
  if ( (v10 & 0x2000000) != 0 )
  {
    v9 &= ~1u;
    LOBYTE(v85) = v9;
  }
  if ( (v9 & 2) != 0 )
    *(_DWORD *)(v3 + 4) = v10 | 0x200;
  if ( (v11 & 0x40) == 0 )
    LfsFlushToLsn(*(_QWORD *)(v3 + 216), NtfsLargeMax);
  if ( (v9 & 8) != 0 )
    *(_DWORD *)(v3 + 24) |= 1u;
  if ( (v9 & 0x10) != 0 )
    *(_DWORD *)(v3 + 24) |= 8u;
  for ( i = 0; i < 2; ++i )
  {
    RestartKey[0] = 0LL;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(v3, RestartKey);
    v16 = NextFcbTableEntry;
    v89 = NextFcbTableEntry;
    v95 = NextFcbTableEntry;
    if ( NextFcbTableEntry )
    {
      _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
      v11 = HIBYTE(v85) | 2;
      HIBYTE(v85) |= 2u;
      v16 = v89;
      v9 = v85;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
    while ( v16 )
    {
      if ( *(_QWORD *)(v16 + 104) )
      {
        v18 = 0LL;
        if ( *(_WORD *)v16 == 1794 )
        {
          v18 = v16;
        }
        else if ( *(_QWORD *)(v16 + 16) )
        {
          v18 = *(_QWORD *)(v16 + 168);
        }
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 104), 1u);
        for ( j = 0; ; ++j )
        {
          v100 = j;
          if ( j >= 2 )
            break;
          v20 = *(_QWORD *)&a1[2 * j + 10];
          if ( !v20 || v20 == v16 )
          {
            *(_QWORD *)&a1[2 * j + 10] = v16;
            break;
          }
        }
        v11 |= 0x10u;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
      v21 = v11 | 8;
      HIBYTE(v85) = v21;
      if ( (v21 & 0x10) == 0 && *(_QWORD *)(v16 + 104) )
      {
        NtfsReleaseFcb((__int64)a1, v16);
        v58 = v21 & 0xF7;
        NtfsAcquirePagingResourceExclusive(v59, v16, 1u);
        for ( k = 0; ; ++k )
        {
          v101 = k;
          if ( k >= 2 )
            break;
          v61 = *(_QWORD *)&a1[2 * k + 10];
          if ( !v61 || v61 == v16 )
          {
            *(_QWORD *)&a1[2 * k + 10] = v16;
            break;
          }
        }
        NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
        v21 = v58 | 0x18;
        HIBYTE(v85) = v21;
      }
      if ( (v9 & 8) != 0 )
        *(_DWORD *)(v16 + 4) |= 0x80u;
      if ( (v9 & 0x10) != 0 )
        *(_DWORD *)(v16 + 4) |= 0x8000000u;
      v22 = *(_DWORD *)(v16 + 8);
      if ( (v22 - 4 <= 1 || v22 >= 9) && (*(_DWORD *)(v16 + 4) & 0x8000) == 0 )
      {
        v23 = 0LL;
        n = 0LL;
        while ( 1 )
        {
          if ( v23 )
            v24 = v23[19];
          else
            v24 = *(_QWORD *)(v16 + 56);
          if ( v24 == v16 + 56 )
          {
            v25 = 0LL;
            n = 0LL;
          }
          else
          {
            v25 = (_QWORD *)(v24 - 152);
            n = v25;
          }
          if ( !v25 )
            goto LABEL_79;
          if ( *((_DWORD *)v25 + 60) == 32 )
          {
            NextChildScb = NtfsGetNextChildScb(v16, (__int64)v25, 1);
            v97 = NextChildScb;
            if ( NextChildScb )
            {
              v64 = v25 + 19;
              v65 = *v64;
              v66 = (_QWORD *)v64[1];
              if ( *(_QWORD **)(*v64 + 8LL) != v64 || (_QWORD *)*v66 != v64 )
                __fastfail(3u);
              *v66 = v65;
              *(_QWORD *)(v65 + 8) = v66;
              v67 = *(_QWORD **)(v63 + 8);
              *v64 = v63;
              v64[1] = v67;
              if ( *v67 != v63 )
                __fastfail(3u);
              *v67 = v64;
              *(_QWORD *)(v63 + 8) = v64;
              v25 = NextChildScb;
              n = NextChildScb;
              v97 = 0LL;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)v25 + 49, 1u);
          v26 = v85 & 0x3F | 0x80;
          LOBYTE(v85) = v26;
          v27 = n;
          if ( n )
            v28 = *(unsigned __int16 *)n;
          else
            v28 = 0;
          if ( v28 == 1797 && *((_DWORD *)n + 60) == 128 )
          {
            v26 |= 0x40u;
            LOBYTE(v85) = v26;
          }
          if ( (i == 0) == ((v26 >> 6) & 1) )
            break;
LABEL_78:
          _InterlockedDecrement((volatile signed __int32 *)v27 + 49);
          v9 = v85 & 0x7F;
          LOBYTE(v85) = v85 & 0x7F;
          v16 = v89;
          v23 = n;
          v21 = HIBYTE(v85);
        }
        IoStatus.Status = 0;
        a1[4] = 0;
        if ( *((_DWORD *)v27 + 60) == 32 )
        {
          v68 = v89;
          v69 = *(_DWORD *)(v89 + 4);
          if ( (v26 & ((v69 & 0x101) == 0)) != 0 && ((v69 & 0x10) != 0 || (*(_DWORD *)(v89 + 168) & 0x20000000) != 0) )
          {
            NtfsUpdateStandardInformation((__int64)a1, v89);
            *(_DWORD *)(v68 + 4) &= ~0x10u;
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
        }
        v29 = v27 + 23;
        _InterlockedAnd((volatile signed __int32 *)v27 + 46, 0xFFDFFFFF);
        v30 = v85;
        v27 = n;
        if ( (v85 & 1) != 0 )
        {
          v31 = n[64];
          if ( (!v31 || (*(_DWORD *)(v31 + 24) & 6) == 0)
            && (n[62] & 0x1000040) == 0
            && ((*v29 & 8) == 0 || *((_DWORD *)n + 60) == 128) )
          {
            IoStatus.Status = NtfsFlushUserStream((__int64)a1, (__int64)n, 0LL, 0, 0);
            NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
            if ( (*v29 & 0x200) != 0 )
              NtfsWriteFileSizes((__int64)a1, (__int64)v27, 0LL, 1, 1, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
        }
        if ( (v85 & 2) != 0 && !IoStatus.Status )
        {
          v105 = v27 + 34;
          v50 = v27[34];
          v51 = (SECTION_OBJECT_POINTERS *)(v50 + 16);
          v52 = *(_QWORD *)(v50 + 16) != 0LL;
          if ( *(_QWORD *)(v50 + 32) )
            MmFlushImageSection(v51, MmFlushForWrite);
          if ( v52 && !NtfsPurgeCacheSection((__int64)v51, (__int64)v27, 0LL, 0, 0) && !v88 )
          {
            v70 = v27[64];
            if ( !v70 || (*(_DWORD *)(v70 + 24) & 6) == 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 1116330);
              v88 = -1073741797;
              v27 = n;
              v30 = v85;
            }
          }
          v53 = (SECTION_OBJECT_POINTERS *)(*v105 + 16LL);
          if ( v53->DataSectionObject && ((*(_DWORD *)(v89 + 4) & 1) != 0 || (v27[62] & 0x40) != 0) )
            MmForceSectionClosed(v53, 1u);
        }
        if ( (v30 & 8) != 0 )
        {
          *((_DWORD *)v27 + 124) |= 0x10000u;
          *((_BYTE *)v27 + 5) = 0;
          goto LABEL_78;
        }
        if ( (v30 & 0x10) != 0 )
        {
          *((_DWORD *)v27 + 124) |= 0x4000000u;
          if ( (*(_DWORD *)(v27[22] + 4LL) & 0x4000005) == 1
            && *(_WORD *)v27 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v27 + 11) )
          {
            if ( !*((_DWORD *)v27 + 109) )
            {
              v71 = v27[68];
              if ( !v71 || !*(_BYTE *)(v71 + 16) )
              {
                v72 = v27[22];
                if ( (*(_DWORD *)(v72 + 4) & 0x2000000) == 0 && (v27[62] & 0x4000000) == 0 && !v27[64] )
                {
                  v73 = *(_QWORD *)(v72 + 40) == 0LL;
                  goto LABEL_239;
                }
              }
            }
            goto LABEL_241;
          }
        }
        else
        {
          if ( (v30 & 0x20) == 0 )
            goto LABEL_78;
          if ( (*(_DWORD *)(v27[22] + 4LL) & 0x4000005) == 1
            && *(_WORD *)v27 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v27 + 11) )
          {
            if ( !*((_DWORD *)v27 + 109) )
            {
              v74 = v27[68];
              if ( !v74 || !*(_BYTE *)(v74 + 16) )
              {
                v75 = v27[22];
                if ( (*(_DWORD *)(v75 + 4) & 0x2000000) == 0 && (v27[62] & 0x4000000) == 0 && !v27[64] )
                {
                  v73 = *(_QWORD *)(v75 + 40) == 0LL;
LABEL_239:
                  if ( v73 )
                  {
                    v76 = 1;
LABEL_243:
                    *((_BYTE *)v27 + 5) = v76;
                    goto LABEL_78;
                  }
                }
              }
            }
LABEL_241:
            v76 = 2;
            goto LABEL_243;
          }
        }
        v76 = 0;
        goto LABEL_243;
      }
LABEL_79:
      IoStatus.Status = 0;
      if ( (v9 & 8) != 0 )
      {
        v35 = *(_QWORD *)(v95 + 264);
        if ( v35 )
        {
          if ( *(_DWORD *)(v35 + 248) && (*(_DWORD *)(v3 + 4) & 0x2000000) == 0 && (v21 & 0x40) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v16, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v95 + 28));
      v32 = HIBYTE(v85) & 0xFD;
      v86 = HIBYTE(v85) & 0xFD;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
      v33 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v3 + 1352), RestartKey);
      if ( v33 )
        v33 = (PVOID)*((_QWORD *)v33 + 1);
      v95 = (__int64)v33;
      if ( v33 )
      {
        _InterlockedAdd((volatile signed __int32 *)v33 + 7, 1u);
        v32 = v86 | 2;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3 + 616));
      v34 = v89;
      if ( i != 1 || (v13 = *(unsigned int *)(v89 + 4), (v13 & 0x100) != 0) )
      {
        v9 = v85;
      }
      else
      {
        v9 = v85;
        if ( ((unsigned __int8)v85 & ((v13 & 1) == 0)) != 0
          && ((v13 & 0x10) != 0 || (*(_DWORD *)(v89 + 168) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation((__int64)a1, v89);
          *(_DWORD *)(v34 + 4) &= ~0x10u;
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        NtfsTeardownStructures((_DWORD)a1, v34, 0, 0, (__int64)v87);
        if ( a1[5] )
          NtfsCheckpointCurrentTransaction((__int64)a1);
      }
      if ( !v87[0] )
      {
        NtfsFreeSnapshotsForFcb((__int64)a1, v34);
        if ( (v32 & 0x10) != 0 )
        {
          v14 = v34;
          if ( *(_WORD *)v34 != 1794 )
            v14 = *(_QWORD *)(v34 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 104));
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v103 = m;
              if ( m >= 2 )
                break;
              v13 = m;
              if ( *(_QWORD *)&a1[2 * m + 10] == v34 )
                *(_QWORD *)&a1[2 * m + 10] = 0LL;
            }
          }
        }
        if ( (v32 & 8) != 0 )
          NtfsReleaseFcb((__int64)a1, v34);
      }
      if ( (v9 & 4) != 0 )
        NtfsReleaseExclusiveFcbList((__int64)a1);
      v11 = v32 & 0xE7;
      HIBYTE(v85) = v11;
      v87[0] = 0;
      v16 = v95;
      v89 = v95;
    }
  }
  v36 = *(_QWORD *)(v3 + 32);
  if ( v36 )
  {
    v37 = *(_QWORD *)(v36 + 168);
    v89 = v37;
    NtfsAcquireExclusiveFcb((__int64)a1, v37, 0LL, 1);
    v38 = v11 | 8;
    HIBYTE(v85) = v38;
    for ( n = NtfsGetNextChildScb(v37, 0LL, 1); n; n = v97 )
    {
      v54 = NtfsGetNextChildScb(v37, (__int64)n, 1);
      v97 = v54;
      if ( v54 )
      {
        _InterlockedAdd((volatile signed __int32 *)v54 + 49, 1u);
        v38 = HIBYTE(v85) | 4;
        HIBYTE(v85) |= 4u;
        v37 = v89;
        v9 = v85;
      }
      if ( *((_DWORD *)n + 60) == 128 )
        NtfsTeardownStructures((_DWORD)a1, (_DWORD)n, 0, 0, 0LL);
      if ( a1[5] )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( (v38 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v97 + 49);
        v38 = HIBYTE(v85) & 0xFB;
        HIBYTE(v85) &= ~4u;
        v37 = v89;
        v9 = v85;
      }
    }
    NtfsReleaseFcb((__int64)a1, v37);
    v11 = v38 & 0xF7;
    HIBYTE(v85) = v11;
  }
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v12) = 1;
    NtfsFspCloseInternal(v3, v12, 0LL);
  }
  if ( (v9 & 8) != 0 )
  {
    v55 = *(_QWORD *)(v3 + 184);
    if ( v55 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v55 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 184) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 168LL));
    }
  }
  if ( (v9 & 0x10) != 0 )
  {
    v77 = *(_QWORD *)(v3 + 184);
    if ( v77 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v77 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 184) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 168LL));
    }
  }
  v106 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v39 = *(_QWORD *)(v3 + 72);
  if ( v39 )
    v106 = *(_QWORD *)(v39 + 168);
  v40 = *(_QWORD *)(v3 + 48);
  if ( v40 )
    v107 = *(_QWORD *)(v40 + 168);
  v41 = *(_QWORD *)(v3 + 40);
  if ( v41 )
    v108 = *(_QWORD *)(v41 + 168);
  for ( i = 0; i != 3; ++i )
  {
    v42 = *(&v106 + i);
    v89 = v42;
    if ( v42 )
    {
      if ( v42 == *(_QWORD *)(*(_QWORD *)(v3 + 48) + 168LL) )
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        if ( (v9 & 2) != 0 && (v11 & 0x20) == 0 )
        {
          NtfsAcquireAllFiles(a1, v3, 7LL);
          v11 |= 0x20u;
          HIBYTE(v85) = v11;
          ++v91;
        }
      }
      else
      {
        v95 = v42;
        _InterlockedAdd((volatile signed __int32 *)(v42 + 24), 1u);
        v43 = HIBYTE(v85) | 1;
        v42 = v89;
        if ( *(_QWORD *)(v89 + 104) )
        {
          NtfsAcquirePagingResourceExclusive(v13, v89, 1u);
          for ( ii = 0; ; ++ii )
          {
            v99 = ii;
            if ( ii >= 2 )
              break;
            v45 = *(_QWORD *)&a1[2 * ii + 10];
            if ( !v45 || v45 == v42 )
            {
              *(_QWORD *)&a1[2 * ii + 10] = v42;
              break;
            }
          }
          v43 = HIBYTE(v85) | 0x11;
        }
        NtfsAcquireExclusiveFcb((__int64)a1, v42, 0LL, 1);
        v11 = v43 | 8;
        HIBYTE(v85) = v11;
        v9 = v85;
      }
      for ( jj = NtfsGetNextChildScb(v42, 0LL, 1); jj; jj = n )
      {
        v47 = NtfsGetNextChildScb(v42, (__int64)jj, 1);
        n = v47;
        IoStatus.Status = 0;
        a1[4] = 0;
        if ( v47 )
        {
          _InterlockedAdd((volatile signed __int32 *)v47 + 49, 1u);
          v9 = v85 | 0x80;
          LOBYTE(v85) = v85 | 0x80;
          v42 = v89;
          v11 = HIBYTE(v85);
        }
        if ( (v9 & 1) != 0 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(jj[34] + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            Status = v88;
            if ( !v88 )
              Status = IoStatus.Status;
            v88 = Status;
            a1[4] = 0;
          }
          NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
          NtfsCheckpointCurrentTransaction((__int64)a1);
          v42 = v89;
          v11 = HIBYTE(v85);
          v9 = v85;
        }
        if ( (v9 & 2) != 0 && !IoStatus.Status && !NtfsPurgeCacheSection(v46, (__int64)jj, 0LL, 0, 0) && !v88 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 1117126);
          v88 = -1073741797;
          v42 = v89;
          v11 = HIBYTE(v85);
          v9 = v85;
        }
        if ( v9 < 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)n + 49);
          v9 = v85 & 0x7F;
          LOBYTE(v85) = v85 & 0x7F;
          v42 = v89;
          v11 = HIBYTE(v85);
        }
      }
      if ( *(_QWORD *)(*(_QWORD *)(v3 + 48) + 168LL) == v42 )
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        if ( (v11 & 0x20) != 0 )
        {
          NtfsReleaseAllFiles(a1, v3, 6LL);
          --v91;
          v11 &= ~0x20u;
          HIBYTE(v85) = v11;
        }
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v95 + 24));
        v48 = HIBYTE(v85) & 0xFE;
        v42 = v89;
        if ( (v85 & 0x1000) != 0 )
        {
          NtfsReleasePagingResourcePriv(v46, v89);
          if ( a1 )
          {
            for ( kk = 0; ; ++kk )
            {
              v102 = kk;
              if ( kk >= 2 )
                break;
              if ( *(_QWORD *)&a1[2 * kk + 10] == v42 )
                *(_QWORD *)&a1[2 * kk + 10] = 0LL;
            }
          }
          v48 = HIBYTE(v85) & 0xEE;
        }
        NtfsReleaseFcb((__int64)a1, v42);
        v11 = v48 & 0xF7;
        HIBYTE(v85) = v11;
        v9 = v85;
      }
    }
  }
  if ( (v9 & 8) != 0 )
  {
    v56 = *(_QWORD *)(v3 + 72);
    if ( v56 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v56 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 72) + 496LL) |= 0x10000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_0435d4e284a92fa31dfd63c9d1ac391f_Traceguids,
          *(_QWORD *)(v3 + 72),
          v3);
      }
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 72) + 168LL));
    }
    v57 = *(_QWORD *)(v3 + 40);
    if ( v57 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v57 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 40) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 168LL));
    }
  }
  if ( (v9 & 0x10) != 0 )
  {
    v79 = *(_QWORD *)(v3 + 72);
    if ( v79 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v79 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 72) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 72) + 168LL));
    }
    v80 = *(_QWORD *)(v3 + 40);
    if ( v80 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v80 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(v3 + 40) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 168LL));
    }
  }
  if ( (v9 & 2) != 0 )
    *(_DWORD *)(v3 + 4) &= ~0x200u;
  if ( v9 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)n + 49);
    v42 = v89;
    v11 = HIBYTE(v85);
  }
  if ( (v11 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v95 + 24));
    v42 = v89;
    v11 = HIBYTE(v85);
  }
  if ( (v11 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v95 + 28));
    v42 = v89;
    v11 = HIBYTE(v85);
  }
  if ( (v11 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v97 + 49);
    v42 = v89;
    v11 = HIBYTE(v85);
  }
  if ( !v87[0] )
  {
    if ( (v11 & 0x10) != 0 )
    {
      if ( a1[5] )
      {
        for ( mm = 0; mm < 2; ++mm )
        {
          v83 = *(_QWORD *)&a1[2 * mm + 10];
          if ( !v83 || v83 == v42 )
          {
            *(_QWORD *)&a1[2 * mm + 10] = v42;
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v13, v42);
        for ( nn = 0; nn < 2; ++nn )
        {
          if ( *(_QWORD *)&a1[2 * nn + 10] == v42 )
            *(_QWORD *)&a1[2 * nn + 10] = 0LL;
        }
      }
    }
    if ( (v11 & 8) != 0 )
      NtfsReleaseFcb((__int64)a1, v42);
  }
  if ( (v11 & 0x20) != 0 )
  {
    NtfsReleaseAllFiles(a1, v3, 6LL);
    --v91;
  }
  *(_DWORD *)(v3 + 24) &= ~0x80u;
  if ( v91 >= 1 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2176));
  return v88;
}
