/*
 * XREFs of NtfsFlushVolume @ 0x1C011A53C
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019836C (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01AA5B8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C3EAC (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001C15C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001E5B8 (NtfsRestoreScbSnapshots.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0039B1C (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050090 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C011BA3C (NtfsGetNextFcbTableEntry.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01A9270 (NtfsCleanupFailedTransaction.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, char a3)
{
  char v5; // cl
  char v6; // cl
  char v7; // cl
  char v8; // cl
  unsigned __int8 v9; // cl
  int v10; // eax
  char v11; // di
  __int64 v12; // rcx
  unsigned int m; // eax
  __int64 v14; // r15
  __int64 NextFcbTableEntry; // rax
  unsigned int j; // ecx
  __int64 v17; // rdx
  char v18; // di
  unsigned int v19; // ecx
  _QWORD *v20; // rdx
  _QWORD *NextChildScb; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r10
  unsigned __int8 v24; // dl
  _QWORD *v25; // rdi
  int v26; // eax
  _DWORD *v27; // r12
  char v28; // r15
  __int64 v29; // rax
  char v30; // di
  __int64 v31; // rax
  __int64 v32; // r15
  __int64 v33; // r15
  __int64 v34; // r15
  char v35; // di
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r15
  char v40; // di
  unsigned int ii; // ecx
  __int64 v42; // rdx
  __int64 v43; // rcx
  _QWORD *v44; // rax
  char v45; // di
  unsigned int kk; // eax
  _QWORD *v47; // rax
  char v48; // di
  __int64 v49; // rcx
  unsigned int k; // ecx
  __int64 v51; // rdx
  _QWORD *v52; // r11
  __int64 *v53; // r10
  __int64 v54; // r8
  __int64 **v55; // rdx
  __int64 v56; // r15
  __int64 **v57; // rax
  __int64 v58; // r15
  int v59; // ecx
  __int64 v60; // rax
  SECTION_OBJECT_POINTERS *v61; // rcx
  bool v62; // r12
  ULONG v63; // eax
  __int64 v64; // rax
  SECTION_OBJECT_POINTERS *v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  bool v68; // zf
  __int64 v69; // rax
  __int64 v70; // rcx
  char v71; // al
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rdx
  NTSTATUS Status; // eax
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  unsigned int mm; // ecx
  __int64 v82; // rdx
  unsigned int nn; // eax
  __int16 v84; // [rsp+40h] [rbp-138h]
  char v85; // [rsp+41h] [rbp-137h]
  char v86; // [rsp+41h] [rbp-137h]
  char v87[4]; // [rsp+44h] [rbp-134h] BYREF
  unsigned int v88; // [rsp+48h] [rbp-130h]
  int v89[2]; // [rsp+50h] [rbp-128h]
  int v90; // [rsp+58h] [rbp-120h]
  _QWORD *n; // [rsp+60h] [rbp-118h]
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
  _QWORD v104[5]; // [rsp+C8h] [rbp-B0h] BYREF
  _QWORD *v105; // [rsp+F0h] [rbp-88h]
  __int64 v106; // [rsp+130h] [rbp-48h]
  __int64 v107; // [rsp+138h] [rbp-40h]
  __int64 v108; // [rsp+140h] [rbp-38h]

  v94 = a1;
  v96 = a2;
  v88 = 0;
  *(_QWORD *)v89 = 0LL;
  v95 = 0LL;
  n = 0LL;
  v97 = 0LL;
  v87[0] = 0;
  v5 = (a3 & 1 ^ (2 * ((a3 & 2) != 0))) & 2 ^ a3 & 1;
  v6 = (v5 ^ (4 * ((a3 & 4) != 0))) & 4 ^ v5;
  v7 = (v6 ^ (8 * ((a3 & 8) != 0))) & 8 ^ v6;
  v8 = (v7 ^ (16 * ((a3 & 0x10) != 0))) & 0x10 ^ v7;
  v9 = (v8 ^ (32 * ((a3 & 0x20) != 0))) & 0x20 ^ v8;
  v84 = v9;
  if ( (a1[2] & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 1115988LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1115988LL);
  }
  if ( (v9 & 3) != 0 )
    NtfsFspCloseInternal(a2, 1, 0);
  NtfsAcquireExclusiveVcb((__int64)a1, (struct _ERESOURCE *)a2, 1);
  v90 = 1;
  _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80u);
  v10 = *(_DWORD *)(a2 + 4);
  v11 = HIBYTE(v84);
  if ( (v10 & 0x8000000) != 0 )
  {
    v11 = HIBYTE(v84) | 0x40;
    HIBYTE(v84) |= 0x40u;
    LOBYTE(v84) = v84 & 0xFE;
  }
  if ( (v10 & 0x2000000) != 0 )
    LOBYTE(v84) = v84 & 0xFE;
  if ( (v84 & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200u);
    v11 = HIBYTE(v84);
  }
  if ( (v11 & 0x40) == 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 224), NtfsLargeMax);
  if ( (v84 & 8) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 1u);
    v11 = HIBYTE(v84);
  }
  if ( (v84 & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 8u);
    v11 = HIBYTE(v84);
  }
  for ( i = 0; i < 2; ++i )
  {
    v104[0] = 0LL;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, v104);
    v14 = NextFcbTableEntry;
    *(_QWORD *)v89 = NextFcbTableEntry;
    v95 = NextFcbTableEntry;
    if ( NextFcbTableEntry )
    {
      _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
      v11 = HIBYTE(v84) | 2;
      HIBYTE(v84) |= 2u;
      v14 = *(_QWORD *)v89;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    while ( v14 )
    {
      if ( *(_QWORD *)(v14 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v12, v14, 1u);
        for ( j = 0; ; ++j )
        {
          v99 = j;
          if ( j >= 2 )
            break;
          v17 = *(_QWORD *)&a1[2 * j + 10];
          if ( !v17 || v17 == v14 )
          {
            *(_QWORD *)&a1[2 * j + 10] = v14;
            break;
          }
        }
        v11 |= 0x10u;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 1);
      v18 = v11 | 8;
      HIBYTE(v84) = v18;
      if ( (v18 & 0x10) == 0 && *(_QWORD *)(v14 + 104) )
      {
        NtfsReleaseFcb((__int64)a1, v14);
        v48 = v18 & 0xF7;
        NtfsAcquirePagingResourceExclusive(v49, v14, 1u);
        for ( k = 0; ; ++k )
        {
          v100 = k;
          if ( k >= 2 )
            break;
          v51 = *(_QWORD *)&a1[2 * k + 10];
          if ( !v51 || v51 == v14 )
          {
            *(_QWORD *)&a1[2 * k + 10] = v14;
            break;
          }
        }
        NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 1);
        v18 = v48 | 0x18;
        HIBYTE(v84) = v18;
      }
      if ( (v84 & 8) != 0 )
        *(_DWORD *)(v14 + 4) |= 0x80u;
      if ( (v84 & 0x10) != 0 )
        *(_DWORD *)(v14 + 4) |= 0x8000000u;
      v19 = *(_DWORD *)(v14 + 8);
      if ( (v19 - 4 <= 1 || v19 >= 9) && (*(_DWORD *)(v14 + 4) & 0x8000) == 0 )
      {
        v20 = 0LL;
        n = 0LL;
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v14, (__int64)v20, 1);
          v23 = NextChildScb;
          n = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_70;
          if ( *((_DWORD *)NextChildScb + 60) == 32 )
          {
            v52 = NtfsGetNextChildScb(v22, (__int64)NextChildScb, 1);
            v97 = v52;
            if ( v52 )
            {
              v53 = v23 + 19;
              v54 = *v53;
              v55 = (__int64 **)v53[1];
              if ( *(__int64 **)(*v53 + 8) != v53 || *v55 != v53 )
                __fastfail(3u);
              *v55 = (__int64 *)v54;
              *(_QWORD *)(v54 + 8) = v55;
              v56 = v14 + 56;
              v57 = *(__int64 ***)(v56 + 8);
              if ( *v57 != (__int64 *)v56 )
                __fastfail(3u);
              *v53 = v56;
              v53[1] = (__int64)v57;
              *v57 = v53;
              *(_QWORD *)(v56 + 8) = v53;
              v23 = v52;
              n = v52;
              v97 = 0LL;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)v23 + 49, 1u);
          v24 = v84 & 0x3F | 0x80;
          LOBYTE(v84) = v24;
          v25 = n;
          if ( n )
            v26 = *(unsigned __int16 *)n;
          else
            v26 = 0;
          if ( v26 == 1797 && *((_DWORD *)n + 60) == 128 )
          {
            v24 |= 0x40u;
            LOBYTE(v84) = v24;
          }
          if ( (i == 0) == ((v24 >> 6) & 1) )
            break;
LABEL_69:
          _InterlockedDecrement((volatile signed __int32 *)v25 + 49);
          LOBYTE(v84) = v84 & 0x7F;
          v14 = *(_QWORD *)v89;
          v20 = n;
          v18 = HIBYTE(v84);
        }
        IoStatus.Status = 0;
        a1[4] = 0;
        if ( *((_DWORD *)v25 + 60) == 32 )
        {
          v58 = *(_QWORD *)v89;
          v59 = *(_DWORD *)(*(_QWORD *)v89 + 4LL);
          if ( (v24 & ((v59 & 0x101) == 0)) != 0
            && ((v59 & 0x10) != 0 || (*(_DWORD *)(*(_QWORD *)v89 + 168LL) & 0x20000000) != 0) )
          {
            NtfsUpdateStandardInformation((__int64)a1, *(__int64 *)v89);
            *(_DWORD *)(v58 + 4) &= ~0x10u;
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
        }
        v27 = v25 + 23;
        _InterlockedAnd((volatile signed __int32 *)v25 + 46, 0xFFDFFFFF);
        v28 = v84;
        v25 = n;
        if ( (v84 & 1) != 0 )
        {
          v29 = n[64];
          if ( (!v29 || (*(_DWORD *)(v29 + 24) & 6) == 0)
            && (n[62] & 0x1000040) == 0
            && ((*v27 & 8) == 0 || *((_DWORD *)n + 60) == 128) )
          {
            IoStatus.Status = NtfsFlushUserStream((__int64)a1, (__int64)n, 0LL, 0, 0);
            NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
            if ( (*v27 & 0x200) != 0 )
              NtfsWriteFileSizes((__int64)a1, (__int64)v25, 0LL, 1, 1, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
        }
        if ( (v84 & 2) != 0 && !IoStatus.Status )
        {
          v105 = v25 + 34;
          v60 = v25[34];
          v61 = (SECTION_OBJECT_POINTERS *)(v60 + 16);
          v62 = *(_QWORD *)(v60 + 16) != 0LL;
          if ( *(_QWORD *)(v60 + 32) )
            MmFlushImageSection(v61, MmFlushForWrite);
          if ( v62 )
          {
            if ( (v84 & 1) == 0 || (v63 = 4, (v25[62] & 0x40) != 0) )
              v63 = 0;
            if ( !NtfsPurgeCacheSection((__int64)v61, (__int64)v25, 0LL, 0, v63) && !v88 )
            {
              v64 = v25[64];
              if ( !v64 || (*(_DWORD *)(v64 + 24) & 6) == 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 1116497LL);
                v88 = -1073741797;
                v25 = n;
                v28 = v84;
              }
            }
          }
          v65 = (SECTION_OBJECT_POINTERS *)(*v105 + 16LL);
          if ( v65->DataSectionObject && ((*(_DWORD *)(*(_QWORD *)v89 + 4LL) & 1) != 0 || (v25[62] & 0x40) != 0) )
            MmForceSectionClosed(v65, 1u);
        }
        if ( (v28 & 8) != 0 )
        {
          *((_DWORD *)v25 + 124) |= 0x10000u;
          *((_BYTE *)v25 + 5) = 0;
          goto LABEL_69;
        }
        if ( (v28 & 0x10) != 0 )
        {
          *((_DWORD *)v25 + 124) |= 0x4000000u;
          if ( (*(_DWORD *)(v25[22] + 4LL) & 0x4000005) == 1
            && *(_WORD *)v25 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v25 + 11) )
          {
            if ( !*((_DWORD *)v25 + 109) )
            {
              v66 = v25[68];
              if ( !v66 || !*(_BYTE *)(v66 + 16) )
              {
                v67 = v25[22];
                if ( (*(_DWORD *)(v67 + 4) & 0x2000000) == 0 && (v25[62] & 0x4000000) == 0 && !v25[64] )
                {
                  v68 = *(_QWORD *)(v67 + 40) == 0LL;
                  goto LABEL_212;
                }
              }
            }
            goto LABEL_214;
          }
        }
        else
        {
          if ( (v28 & 0x20) == 0 )
            goto LABEL_69;
          if ( (*(_DWORD *)(v25[22] + 4LL) & 0x4000005) == 1
            && *(_WORD *)v25 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v25 + 11) )
          {
            if ( !*((_DWORD *)v25 + 109) )
            {
              v69 = v25[68];
              if ( !v69 || !*(_BYTE *)(v69 + 16) )
              {
                v70 = v25[22];
                if ( (*(_DWORD *)(v70 + 4) & 0x2000000) == 0 && (v25[62] & 0x4000000) == 0 && !v25[64] )
                {
                  v68 = *(_QWORD *)(v70 + 40) == 0LL;
LABEL_212:
                  if ( v68 )
                  {
                    v71 = 1;
LABEL_216:
                    *((_BYTE *)v25 + 5) = v71;
                    goto LABEL_69;
                  }
                }
              }
            }
LABEL_214:
            v71 = 2;
            goto LABEL_216;
          }
        }
        v71 = 0;
        goto LABEL_216;
      }
LABEL_70:
      IoStatus.Status = 0;
      if ( (v84 & 8) != 0 )
      {
        v72 = *(_QWORD *)(v95 + 264);
        if ( v72 )
        {
          if ( *(_DWORD *)(v72 + 248) && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && (v18 & 0x40) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v14, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges((__int64)a1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v95 + 28));
      v30 = HIBYTE(v84) & 0xFD;
      v85 = HIBYTE(v84) & 0xFD;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
      v31 = NtfsGetNextFcbTableEntry(a2, v104);
      v95 = v31;
      if ( v31 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v31 + 28), 1u);
        v30 = v85 | 2;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
      v32 = *(_QWORD *)v89;
      if ( i == 1 )
      {
        v12 = *(unsigned int *)(*(_QWORD *)v89 + 4LL);
        if ( (v12 & 0x100) == 0 )
        {
          if ( ((unsigned __int8)v84 & ((v12 & 1) == 0)) != 0
            && ((v12 & 0x10) != 0 || (*(_DWORD *)(*(_QWORD *)v89 + 168LL) & 0x20000000) != 0) )
          {
            NtfsUpdateStandardInformation((__int64)a1, *(__int64 *)v89);
            *(_DWORD *)(v32 + 4) &= ~0x10u;
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          NtfsTeardownStructures((__int64)a1, v32, 0LL, 0, v87);
          if ( a1[5] )
            NtfsCheckpointCurrentTransaction((__int64)a1);
        }
      }
      if ( !v87[0] )
      {
        NtfsFreeSnapshotsForFcb((__int64)a1, v32);
        if ( (v30 & 0x10) != 0 )
        {
          NtfsReleasePagingResourcePriv(v12, v32);
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v101 = m;
              if ( m >= 2 )
                break;
              v12 = m;
              if ( *(_QWORD *)&a1[2 * m + 10] == v32 )
                *(_QWORD *)&a1[2 * m + 10] = 0LL;
            }
          }
        }
        if ( (v30 & 8) != 0 )
          NtfsReleaseFcb((__int64)a1, v32);
      }
      if ( (v84 & 4) != 0 )
        NtfsReleaseExclusiveFcbList((__int64)a1);
      v11 = v30 & 0xE7;
      HIBYTE(v84) = v11;
      v87[0] = 0;
      v14 = v95;
      *(_QWORD *)v89 = v95;
    }
  }
  v33 = *(_QWORD *)(a2 + 32);
  if ( v33 )
  {
    v34 = *(_QWORD *)(v33 + 168);
    *(_QWORD *)v89 = v34;
    NtfsAcquireExclusiveFcb((__int64)a1, v34, 0LL, 1);
    v35 = v11 | 8;
    v86 = v35;
    for ( n = NtfsGetNextChildScb(v34, 0LL, 1); n; n = v97 )
    {
      v47 = NtfsGetNextChildScb(v34, (__int64)n, 1);
      v97 = v47;
      if ( v47 )
      {
        _InterlockedAdd((volatile signed __int32 *)v47 + 49, 1u);
        v35 = v86 | 4;
        v86 |= 4u;
        v34 = *(_QWORD *)v89;
      }
      if ( *((_DWORD *)n + 60) == 128 )
        NtfsTeardownStructures((__int64)a1, (__int64)n, 0LL, 0, 0LL);
      if ( a1[5] )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( (v35 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v97 + 49);
        v35 = v86 & 0xFB;
        v86 &= ~4u;
        v34 = *(_QWORD *)v89;
      }
    }
    NtfsReleaseFcb((__int64)a1, v34);
    v11 = v35 & 0xF7;
    HIBYTE(v84) = v11;
  }
  if ( (v84 & 2) != 0 )
    NtfsFspCloseInternal(a2, 1, 0);
  if ( (v84 & 8) != 0 )
  {
    v73 = *(_QWORD *)(a2 + 184);
    if ( v73 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v73 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL));
    }
  }
  if ( (v84 & 0x10) != 0 )
  {
    v74 = *(_QWORD *)(a2 + 184);
    if ( v74 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v74 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL));
    }
  }
  v106 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v36 = *(_QWORD *)(a2 + 72);
  if ( v36 )
    v106 = *(_QWORD *)(v36 + 168);
  v37 = *(_QWORD *)(a2 + 48);
  if ( v37 )
    v107 = *(_QWORD *)(v37 + 168);
  v38 = *(_QWORD *)(a2 + 40);
  if ( v38 )
    v108 = *(_QWORD *)(v38 + 168);
  for ( i = 0; i != 3; ++i )
  {
    v39 = *(&v106 + i);
    *(_QWORD *)v89 = v39;
    if ( !v39 )
      continue;
    if ( v39 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
    {
      NtfsPurgeFileRecordCache((__int64)a1);
      if ( (v84 & 2) != 0 && (v11 & 0x20) == 0 )
      {
        NtfsAcquireAllFiles(a1, a2, 7LL);
        v11 |= 0x20u;
        HIBYTE(v84) = v11;
        ++v90;
      }
    }
    else
    {
      v95 = v39;
      _InterlockedAdd((volatile signed __int32 *)(v39 + 24), 1u);
      v40 = HIBYTE(v84) | 1;
      v39 = *(_QWORD *)v89;
      if ( *(_QWORD *)(*(_QWORD *)v89 + 104LL) )
      {
        NtfsAcquirePagingResourceExclusive(v12, *(__int64 *)v89, 1u);
        for ( ii = 0; ; ++ii )
        {
          v102 = ii;
          if ( ii >= 2 )
            break;
          v42 = *(_QWORD *)&a1[2 * ii + 10];
          if ( !v42 || v42 == v39 )
          {
            *(_QWORD *)&a1[2 * ii + 10] = v39;
            break;
          }
        }
        v40 = HIBYTE(v84) | 0x11;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v39, 0LL, 1);
      v11 = v40 | 8;
      HIBYTE(v84) = v11;
    }
    for ( jj = NtfsGetNextChildScb(v39, 0LL, 1); jj; jj = n )
    {
      v44 = NtfsGetNextChildScb(v39, (__int64)jj, 1);
      n = v44;
      IoStatus.Status = 0;
      a1[4] = 0;
      if ( v44 )
      {
        _InterlockedAdd((volatile signed __int32 *)v44 + 49, 1u);
        LOBYTE(v84) = v84 | 0x80;
        v39 = *(_QWORD *)v89;
        v11 = HIBYTE(v84);
      }
      if ( (v84 & 1) != 0 )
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
        v39 = *(_QWORD *)v89;
        v11 = HIBYTE(v84);
      }
      if ( (v84 & 2) != 0 && !IoStatus.Status && !NtfsPurgeCacheSection(v43, (__int64)jj, 0LL, 0, 4 * (v84 & 1)) && !v88 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 1117293LL);
        v88 = -1073741797;
        v39 = *(_QWORD *)v89;
        v11 = HIBYTE(v84);
      }
      if ( (v84 & 0x80u) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)n + 49);
        LOBYTE(v84) = v84 & 0x7F;
        v39 = *(_QWORD *)v89;
        v11 = HIBYTE(v84);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) != v39 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v95 + 24));
      v45 = HIBYTE(v84) & 0xFE;
      v39 = *(_QWORD *)v89;
      if ( (v84 & 0x1000) != 0 )
      {
        NtfsReleasePagingResourcePriv(v43, *(__int64 *)v89);
        if ( a1 )
        {
          for ( kk = 0; ; ++kk )
          {
            v103 = kk;
            if ( kk >= 2 )
              break;
            if ( *(_QWORD *)&a1[2 * kk + 10] == v39 )
              *(_QWORD *)&a1[2 * kk + 10] = 0LL;
          }
        }
        v45 = HIBYTE(v84) & 0xEE;
      }
      NtfsReleaseFcb((__int64)a1, v39);
      v11 = v45 & 0xF7;
      goto LABEL_132;
    }
    NtfsPurgeFileRecordCache((__int64)a1);
    if ( (v11 & 0x20) != 0 )
    {
      NtfsReleaseAllFiles(a1, a2, 6LL);
      --v90;
      v11 &= ~0x20u;
LABEL_132:
      HIBYTE(v84) = v11;
      continue;
    }
  }
  if ( (v84 & 8) != 0 )
  {
    v76 = *(_QWORD *)(a2 + 72);
    if ( v76 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v76 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x10000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_f0b52f5855233a88f0e6ba6a894e23bd_Traceguids,
          *(_QWORD *)(a2 + 72),
          a2);
      }
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
    }
    v77 = *(_QWORD *)(a2 + 40);
    if ( v77 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v77 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL));
    }
  }
  if ( (v84 & 0x10) != 0 )
  {
    v78 = *(_QWORD *)(a2 + 72);
    if ( v78 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v78 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
    }
    v79 = *(_QWORD *)(a2 + 40);
    if ( v79 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v79 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL));
    }
  }
  if ( (v84 & 2) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFDFF);
    v39 = *(_QWORD *)v89;
    v11 = HIBYTE(v84);
  }
  if ( (v84 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)n + 49);
    v39 = *(_QWORD *)v89;
    v11 = HIBYTE(v84);
  }
  if ( (v11 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v95 + 24));
    v39 = *(_QWORD *)v89;
    v11 = HIBYTE(v84);
  }
  if ( (v11 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v95 + 28));
    v39 = *(_QWORD *)v89;
    v11 = HIBYTE(v84);
  }
  if ( (v11 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v97 + 49);
    v39 = *(_QWORD *)v89;
    v11 = HIBYTE(v84);
  }
  if ( !v87[0] )
  {
    if ( (v11 & 0x10) != 0 )
    {
      if ( a1[5] )
      {
        for ( mm = 0; mm < 2; ++mm )
        {
          v82 = *(_QWORD *)&a1[2 * mm + 10];
          if ( !v82 || v82 == v39 )
          {
            *(_QWORD *)&a1[2 * mm + 10] = v39;
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v12, v39);
        for ( nn = 0; nn < 2; ++nn )
        {
          if ( *(_QWORD *)&a1[2 * nn + 10] == v39 )
            *(_QWORD *)&a1[2 * nn + 10] = 0LL;
        }
      }
    }
    if ( (v11 & 8) != 0 )
      NtfsReleaseFcb((__int64)a1, v39);
  }
  if ( (v11 & 0x20) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6LL);
    --v90;
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  if ( v90 >= 1 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
  return v88;
}
