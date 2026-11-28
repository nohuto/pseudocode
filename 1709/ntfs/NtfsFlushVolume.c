/*
 * XREFs of NtfsFlushVolume @ 0x1C00B4324
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsLockVolumeInternal @ 0x1C016C48C (NtfsLockVolumeInternal.c)
 *     NtfsCreateUsnJournal @ 0x1C01C663C (NtfsCreateUsnJournal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DC4E4 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F2BE8 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qxD @ 0x1C003E0DC (WPP_SF_qxD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C00410E0 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0041138 (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01DB4B0 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdx
  unsigned int v6; // r15d
  __int64 v7; // r8
  int v8; // eax
  char v9; // bl
  unsigned int v10; // r13d
  _QWORD *v11; // rax
  __int64 v12; // r15
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r15
  __int64 v17; // r15
  char v18; // bl
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r15
  char v23; // bl
  unsigned int k; // eax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  char v28; // bl
  __int64 v29; // rcx
  unsigned int n; // eax
  _QWORD *NextChildScb; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  NTSTATUS Status; // eax
  __int64 v37; // rdx
  __int64 v38; // rdx
  unsigned int ii; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned int jj; // eax
  int v44; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v45; // [rsp+38h] [rbp-D0h]
  int v46; // [rsp+40h] [rbp-C8h]
  unsigned int v47; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int j; // [rsp+48h] [rbp-C0h]
  _QWORD *i; // [rsp+50h] [rbp-B8h]
  __int64 v50; // [rsp+60h] [rbp-A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *m; // [rsp+78h] [rbp-90h]
  _QWORD *v53; // [rsp+80h] [rbp-88h]
  __int64 v54; // [rsp+88h] [rbp-80h]
  _DWORD *v55; // [rsp+90h] [rbp-78h]
  unsigned int v56; // [rsp+98h] [rbp-70h]
  unsigned int v57; // [rsp+9Ch] [rbp-6Ch]
  PVOID RestartKey[4]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-48h]
  __int64 v60; // [rsp+C8h] [rbp-40h]
  __int64 v61; // [rsp+D0h] [rbp-38h]

  v55 = a1;
  v54 = a2;
  v47 = 0;
  v45 = 0LL;
  v50 = 0LL;
  i = 0LL;
  v53 = 0LL;
  v5 = *(_DWORD *)(a2 + 252) / 0x7A120u;
  if ( (unsigned int)NtfsNumberProcessors >> 1 > (unsigned int)v5 )
    v5 = (unsigned int)NtfsNumberProcessors >> 1;
  v6 = v5 + 1;
  LOBYTE(v5) = a3 & 0x3F;
  LOWORD(v44) = a3 & 0x3F;
  v7 = a3 >> 6;
  HIWORD(v44) = v7 & 3;
  IoStatus.Status = 0;
  if ( (a1[2] & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1117603LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1117603LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (a1[3] & 0x100000) == 0 )
  {
    WPP_SF_qxD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_86ef00c21f6535152084b536a5b53ae1_Traceguids,
      KeGetCurrentThread(),
      a2,
      v44);
    LOBYTE(v5) = v44;
  }
  if ( (v5 & 3) != 0 )
  {
    LOBYTE(v5) = 1;
    NtfsFspCloseInternal(a2, v5, 0LL);
  }
  LOBYTE(v7) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, v7);
  v46 = 1;
  _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80u);
  v8 = *(_DWORD *)(a2 + 4);
  v9 = BYTE1(v44);
  if ( (v8 & 0x8000000) != 0 )
  {
    v9 = BYTE1(v44) | 0x80;
    BYTE1(v44) |= 0x80u;
    LOBYTE(v44) = v44 & 0xFE;
  }
  if ( (v8 & 0x2000000) != 0 )
    LOBYTE(v44) = v44 & 0xFE;
  if ( (v44 & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200u);
    v9 = BYTE1(v44);
  }
  if ( v9 >= 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 224), NtfsLargeMax);
  if ( (v44 & 8) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 1u);
    v9 = BYTE1(v44);
  }
  if ( (v44 & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 8u);
    v9 = BYTE1(v44);
  }
  if ( *(_DWORD *)(a2 + 252) <= 0x186A0u || v6 < 2 )
  {
    v10 = 0;
    j = 0;
    do
    {
      RestartKey[0] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 624), 1u);
      v11 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1408), RestartKey);
      v12 = (__int64)v11;
      if ( v11 )
        v12 = v11[1];
      v45 = v12;
      if ( v12 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v12 + 28), 1u);
        v9 = BYTE1(v44) | 4;
        BYTE1(v44) |= 4u;
        v12 = v45;
        v10 = j;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 624));
      while ( v12 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(a2 + 624), 1u);
        v14 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1408), RestartKey);
        v15 = (__int64)v14;
        if ( v14 )
          v15 = v14[1];
        v50 = v15;
        if ( v15 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v15 + 28), 1u);
          BYTE1(v44) |= 2u;
          v12 = v45;
          v10 = j;
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 624));
        NtfsFlushVolumeFlushSingleFcb((__int64)a1, a2, v12, (char *)&v44, v10, (volatile signed __int32 *)&v47);
        v12 = v15;
        v45 = v15;
        v9 = ((BYTE1(v44) ^ (2 * BYTE1(v44))) & 4 ^ BYTE1(v44)) & 0xFD;
        BYTE1(v44) = v9;
      }
      j = ++v10;
    }
    while ( v10 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v44, (__int64)&v47, v6);
  }
  v16 = *(_QWORD *)(a2 + 32);
  if ( v16 )
  {
    v17 = *(_QWORD *)(v16 + 168);
    v45 = v17;
    NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 1);
    v18 = v9 | 0x10;
    BYTE1(v44) = v18;
    for ( i = NtfsGetNextChildScb(v17, 0LL, 1); i; i = v53 )
    {
      NextChildScb = NtfsGetNextChildScb(v17, (__int64)i, 1);
      v53 = NextChildScb;
      if ( NextChildScb )
      {
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 49, 1u);
        v18 = BYTE1(v44) | 8;
        BYTE1(v44) |= 8u;
        v17 = v45;
      }
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTeardownStructures((_DWORD)a1, (_DWORD)i, 0, 0, 0LL);
      if ( a1[5] )
        NtfsCheckpointCurrentTransaction(a1);
      if ( (v18 & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v53 + 49);
        v18 = BYTE1(v44) & 0xF7;
        BYTE1(v44) &= ~8u;
        v17 = v45;
      }
    }
    NtfsReleaseFcb((__int64)a1, v17);
    v9 = v18 & 0xEF;
    BYTE1(v44) = v9;
  }
  if ( (v44 & 2) != 0 )
  {
    LOBYTE(v13) = 1;
    NtfsFspCloseInternal(a2, v13, 0LL);
  }
  if ( (v44 & 8) != 0 )
  {
    v32 = *(_QWORD *)(a2 + 184);
    if ( v32 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v32 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL));
    }
  }
  if ( (v44 & 0x10) != 0 )
  {
    v35 = *(_QWORD *)(a2 + 184);
    if ( v35 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v35 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL));
    }
  }
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v19 = *(_QWORD *)(a2 + 72);
  if ( v19 )
    v59 = *(_QWORD *)(v19 + 168);
  v20 = *(_QWORD *)(a2 + 48);
  if ( v20 )
    v60 = *(_QWORD *)(v20 + 168);
  v21 = *(_QWORD *)(a2 + 40);
  if ( v21 )
    v61 = *(_QWORD *)(v21 + 168);
  for ( j = 0; j != 3; ++j )
  {
    v22 = *(&v59 + j);
    v45 = v22;
    if ( !v22 )
      continue;
    if ( v22 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
    {
      NtfsPurgeFileRecordCache((__int64)a1);
      if ( (v44 & 2) != 0 && (v9 & 0x40) == 0 )
      {
        NtfsAcquireAllFiles(a1, a2, 7LL);
        v9 |= 0x40u;
        BYTE1(v44) = v9;
        ++v46;
      }
    }
    else
    {
      v50 = v22;
      _InterlockedAdd((volatile signed __int32 *)(v22 + 24), 1u);
      v23 = BYTE1(v44) | 1;
      BYTE1(v44) |= 1u;
      v22 = v45;
      if ( *(_QWORD *)(v45 + 104) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)a1, v45, 1u);
        for ( k = 0; ; ++k )
        {
          v56 = k;
          if ( k >= 2 )
            break;
          v25 = *(_QWORD *)&a1[2 * k + 10];
          if ( !v25 || v25 == v22 )
          {
            *(_QWORD *)&a1[2 * k + 10] = v22;
            break;
          }
        }
        v23 |= 0x20u;
        BYTE1(v44) = v23;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v22, 0LL, 1);
      v9 = v23 | 0x10;
      BYTE1(v44) = v9;
    }
    for ( m = NtfsGetNextChildScb(v22, 0LL, 1); m; m = i )
    {
      v26 = NtfsGetNextChildScb(v22, (__int64)m, 1);
      i = v26;
      IoStatus.Status = 0;
      a1[4] = 0;
      if ( v26 )
      {
        _InterlockedAdd((volatile signed __int32 *)v26 + 49, 1u);
        LOBYTE(v44) = v44 | 0x80;
        v22 = v45;
        v9 = BYTE1(v44);
      }
      if ( (v44 & 1) != 0 )
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(m[34] + 16LL), 0LL, 0, &IoStatus);
        if ( IoStatus.Status < 0 )
        {
          Status = v47;
          if ( !v47 )
            Status = IoStatus.Status;
          v47 = Status;
          a1[4] = 0;
        }
        NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
        NtfsCheckpointCurrentTransaction(a1);
        v22 = v45;
        v9 = BYTE1(v44);
      }
      if ( (v44 & 2) != 0 && !IoStatus.Status && !NtfsPurgeCacheSection(v27, (__int64)m, 0LL, 0, 4 * (v44 & 1)) && !v47 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1118231LL);
        v47 = -1073741797;
        v22 = v45;
        v9 = BYTE1(v44);
      }
      if ( (v44 & 0x80u) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)i + 49);
        LOBYTE(v44) = v44 & 0x7F;
        v22 = v45;
        v9 = BYTE1(v44);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) != v22 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v50 + 24));
      v28 = BYTE1(v44) & 0xFE;
      BYTE1(v44) = v28;
      v22 = v45;
      if ( (v28 & 0x20) != 0 )
      {
        v29 = v45;
        if ( *(_WORD *)v45 != 1794 )
          v29 = *(_QWORD *)(v45 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v29 + 104));
        if ( a1 )
        {
          for ( n = 0; ; ++n )
          {
            v57 = n;
            if ( n >= 2 )
              break;
            if ( *(_QWORD *)&a1[2 * n + 10] == v22 )
              *(_QWORD *)&a1[2 * n + 10] = 0LL;
          }
        }
        v28 &= ~0x20u;
        BYTE1(v44) = v28;
      }
      NtfsReleaseFcb((__int64)a1, v22);
      v9 = v28 & 0xEF;
      goto LABEL_81;
    }
    NtfsPurgeFileRecordCache((__int64)a1);
    if ( (v9 & 0x40) != 0 )
    {
      NtfsReleaseAllFiles(a1, a2, 6LL);
      --v46;
      v9 &= ~0x40u;
LABEL_81:
      BYTE1(v44) = v9;
      continue;
    }
  }
  if ( (v44 & 8) != 0 )
  {
    v33 = *(_QWORD *)(a2 + 72);
    if ( v33 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v33 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x10000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_86ef00c21f6535152084b536a5b53ae1_Traceguids,
          *(_QWORD *)(a2 + 72),
          a2);
      }
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
    }
    v34 = *(_QWORD *)(a2 + 40);
    if ( v34 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v34 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x10000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL));
    }
  }
  if ( (v44 & 0x10) != 0 )
  {
    v37 = *(_QWORD *)(a2 + 72);
    if ( v37 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v37 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
    }
    v38 = *(_QWORD *)(a2 + 40);
    if ( v38 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v38 + 168), 0LL, 1);
      *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x4000000u;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL));
    }
  }
  if ( (v44 & 2) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFDFF);
    v22 = v45;
    v9 = BYTE1(v44);
  }
  if ( (v44 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)i + 49);
    v22 = v45;
    v9 = BYTE1(v44);
  }
  if ( (v9 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v50 + 24));
    v22 = v45;
    v9 = BYTE1(v44);
  }
  if ( (v9 & 0x20) != 0 )
  {
    if ( a1[5] )
    {
      for ( ii = 0; ii < 2; ++ii )
      {
        v41 = *(_QWORD *)&a1[2 * ii + 10];
        if ( !v41 || v41 == v22 )
        {
          *(_QWORD *)&a1[2 * ii + 10] = v22;
          break;
        }
      }
    }
    else
    {
      v42 = v22;
      if ( *(_WORD *)v22 != 1794 )
        v42 = *(_QWORD *)(v22 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v42 + 104));
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)&a1[2 * jj + 10] == v22 )
          *(_QWORD *)&a1[2 * jj + 10] = 0LL;
      }
    }
  }
  if ( (v9 & 0x10) != 0 )
    NtfsReleaseFcb((__int64)a1, v22);
  if ( (v9 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v22 + 28));
    v9 = BYTE1(v44);
  }
  if ( (v9 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v50 + 28));
    v9 = BYTE1(v44);
  }
  if ( (v9 & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v53 + 49);
    v9 = BYTE1(v44);
  }
  if ( (v9 & 0x40) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6LL);
    --v46;
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  if ( v46 >= 1 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  return v47;
}
