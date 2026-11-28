/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017F6C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqD @ 0x1C003CC58 (WPP_SF_qqqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C00410E0 (NtfsFlushVolumeExceptionFilter.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01DB4B0 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        volatile signed __int32 *a6)
{
  __int64 v7; // rdi
  __int64 v8; // r15
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // r15
  __int64 v13; // r15
  char v14; // al
  unsigned __int16 *v15; // r15
  int v16; // ecx
  _DWORD *v17; // r12
  __int64 v18; // rax
  int v19; // r9d
  char v20; // al
  int v21; // ecx
  unsigned __int16 *v22; // r13
  __int64 v23; // rax
  __int64 v24; // r12
  ULONG v25; // r9d
  SECTION_OBJECT_POINTERS *v26; // rcx
  unsigned int i; // eax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // r8
  unsigned int j; // eax
  __int64 v32; // rcx
  unsigned __int8 v33; // al
  __int64 v34; // r10
  volatile signed __int32 *NextChildScb; // r11
  _QWORD *v36; // r15
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  bool v44; // zf
  __int64 v45; // rax
  __int64 v46; // rcx
  char v47; // al
  __int64 v48; // rcx
  __int64 v49; // rdx
  char v50[8]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *k; // [rsp+48h] [rbp-C0h]
  int v52[6]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v53; // [rsp+68h] [rbp-A0h]
  unsigned int v54; // [rsp+70h] [rbp-98h]
  unsigned int v55; // [rsp+74h] [rbp-94h]
  int v56; // [rsp+78h] [rbp-90h]
  int v57; // [rsp+7Ch] [rbp-8Ch]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-70h]
  struct _KTHREAD *v59; // [rsp+A0h] [rbp-68h]

  v7 = a3;
  v8 = a2;
  v56 = a5;
  k = 0LL;
  v53 = 0LL;
  v50[0] = 0;
  if ( *(_QWORD *)(a3 + 104) )
  {
    LOBYTE(a3) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v7, a3);
    for ( i = 0; ; ++i )
    {
      v54 = i;
      if ( i >= 2 )
        break;
      v28 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v28 || v28 == v7 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v7;
        break;
      }
    }
    a4[1] |= 0x20u;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    CurrentThread = KeGetCurrentThread();
    WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_86ef00c21f6535152084b536a5b53ae1_Traceguids);
  }
  NtfsAcquireExclusiveFcb(a1, v7, 0LL, 1LL);
  a4[1] |= 0x10u;
  if ( (a4[1] & 0x20) == 0 && *(_QWORD *)(v7 + 104) )
  {
    NtfsReleaseFcb(a1);
    a4[1] &= ~0x10u;
    LOBYTE(v30) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v7, v30);
    for ( j = 0; ; ++j )
    {
      v55 = j;
      if ( j >= 2 )
        break;
      v32 = *(_QWORD *)(a1 + 8LL * j + 40);
      if ( !v32 || v32 == v7 )
      {
        *(_QWORD *)(a1 + 8LL * j + 40) = v7;
        break;
      }
    }
    a4[1] |= 0x20u;
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 1LL);
    a4[1] |= 0x10u;
  }
  if ( (*a4 & 8) != 0 )
    *(_DWORD *)(v7 + 4) |= 0x80u;
  if ( (*a4 & 0x10) != 0 )
    *(_DWORD *)(v7 + 4) |= 0x8000000u;
  v29 = *(_DWORD *)(v7 + 8);
  result = v29 - 4;
  if ( (unsigned int)result <= 1 || v29 >= 9 )
  {
    v10 = *(_DWORD *)(v7 + 4);
    if ( (v10 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 88) + 24LL) & 0x40000) != 0 && (v10 & 0x100) == 0 )
      {
        v33 = a4[2];
        if ( (v33 & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v7 + 16), 0x200u);
        }
        else if ( (v33 & 2) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v7 + 16), 0xFFFFFDFF);
        }
      }
      result = 0LL;
      for ( k = 0LL; ; result = (__int64)k )
      {
        if ( result )
          v12 = *(_QWORD *)(result + 152);
        else
          v12 = *(_QWORD *)(v7 + 56);
        if ( v12 == v7 + 56 )
        {
          v13 = 0LL;
          k = 0LL;
        }
        else
        {
          v13 = v12 - 152;
          k = (unsigned __int16 *)v13;
        }
        if ( !v13 )
        {
          v8 = a2;
          goto LABEL_35;
        }
        if ( *(_DWORD *)(v13 + 240) == 32 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v7, v13, 1);
          v53 = NextChildScb;
          if ( NextChildScb )
          {
            v36 = (_QWORD *)(v13 + 152);
            v37 = *v36;
            v38 = (_QWORD *)v36[1];
            if ( *(_QWORD **)(*v36 + 8LL) != v36 || (_QWORD *)*v38 != v36 )
              __fastfail(3u);
            *v38 = v37;
            *(_QWORD *)(v37 + 8) = v38;
            v39 = *(_QWORD **)(v34 + 8);
            if ( *v39 != v34 )
              __fastfail(3u);
            *v36 = v34;
            v36[1] = v39;
            *v39 = v36;
            *(_QWORD *)(v34 + 8) = v36;
            v13 = (__int64)NextChildScb;
            k = (unsigned __int16 *)NextChildScb;
            v53 = 0LL;
          }
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v59 = KeGetCurrentThread();
          v13 = (__int64)k;
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_86ef00c21f6535152084b536a5b53ae1_Traceguids);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 196));
        *a4 |= 0x80u;
        v14 = *a4 & 0xBF;
        *a4 = v14;
        v15 = k;
        if ( k )
          v16 = *k;
        else
          v16 = 0;
        if ( v16 == 1797 && *((_DWORD *)k + 60) == 128 )
          *a4 = v14 | 0x40;
        if ( (v56 == 0) == (((unsigned __int8)*a4 >> 6) & 1) )
          break;
LABEL_33:
        _InterlockedDecrement((volatile signed __int32 *)v15 + 49);
        *a4 &= ~0x80u;
      }
      v52[0] = 0;
      *(_DWORD *)(a1 + 16) = 0;
      if ( *((_DWORD *)v15 + 60) == 32 )
      {
        v40 = *(_DWORD *)(v7 + 4);
        if ( (((v40 & 0x101) == 0) & (unsigned __int8)*a4) != 0
          && ((v40 & 0x10) != 0 || (*(_DWORD *)(v7 + 168) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation(a1, v7);
          *(_DWORD *)(v7 + 4) &= ~0x10u;
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      v17 = v15 + 92;
      _InterlockedAnd((volatile signed __int32 *)v15 + 46, 0xFFDFFFFF);
      v15 = k;
      if ( (*a4 & 1) != 0 )
      {
        v18 = *((_QWORD *)k + 64);
        if ( (!v18 || (*(_DWORD *)(v18 + 24) & 6) == 0)
          && (*((_DWORD *)k + 124) & 0x1000040) == 0
          && ((*v17 & 8) == 0 || *((_DWORD *)k + 60) == 128) )
        {
          v52[0] = NtfsFlushUserStream(a1, (_DWORD)k, 0, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, v52);
          if ( (*v17 & 0x200) != 0 )
          {
            LOBYTE(v19) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)k, 0, v19, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      if ( (*a4 & 2) != 0 && !v52[0] )
      {
        v22 = k + 136;
        v23 = *((_QWORD *)k + 34);
        v24 = *(_QWORD *)(v23 + 16);
        if ( *(_QWORD *)(v23 + 32) )
          MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v23 + 16), MmFlushForWrite);
        if ( v24 )
        {
          if ( (*a4 & 1) == 0 || (*((_DWORD *)k + 124) & 0x40) != 0 )
          {
            v25 = 0;
            v57 = 0;
          }
          else
          {
            v25 = 4;
            v57 = 4;
          }
          if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v22 + 16LL), 0LL, 0, v25) && !*a6 )
          {
            v41 = *((_QWORD *)k + 64);
            if ( !v41 || (*(_DWORD *)(v41 + 24) & 6) == 0 )
            {
              if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1116340LL);
              v15 = k;
            }
          }
        }
        v26 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)v22 + 16LL);
        if ( v26->DataSectionObject && ((*(_DWORD *)(v7 + 4) & 1) != 0 || (*((_DWORD *)v15 + 124) & 0x40) != 0) )
          MmForceSectionClosed(v26, 1u);
      }
      v20 = *a4;
      if ( (*a4 & 8) != 0 )
      {
        *((_DWORD *)v15 + 124) |= 0x10000u;
        *((_BYTE *)v15 + 5) = 0;
        goto LABEL_33;
      }
      if ( (v20 & 0x10) != 0 )
      {
        *((_DWORD *)v15 + 124) |= 0x4000000u;
        if ( (*(_DWORD *)(*((_QWORD *)v15 + 22) + 4LL) & 0x4000005) == 1
          && *v15 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v15 + 11) )
        {
          if ( *((_DWORD *)v15 + 109) )
            goto LABEL_147;
          v42 = *((_QWORD *)v15 + 69);
          if ( v42 )
          {
            if ( *(_BYTE *)(v42 + 16) )
              goto LABEL_147;
          }
          v43 = *((_QWORD *)v15 + 22);
          if ( (*(_DWORD *)(v43 + 4) & 0x2000000) != 0
            || (*((_DWORD *)v15 + 124) & 0x4000000) != 0
            || *((_QWORD *)v15 + 64) )
          {
            goto LABEL_147;
          }
          v44 = *(_QWORD *)(v43 + 40) == 0LL;
          goto LABEL_145;
        }
      }
      else
      {
        if ( (v20 & 0x20) == 0 )
          goto LABEL_33;
        if ( (*(_DWORD *)(*((_QWORD *)v15 + 22) + 4LL) & 0x4000005) == 1
          && *v15 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v15 + 11) )
        {
          if ( *((_DWORD *)v15 + 109) )
            goto LABEL_147;
          v45 = *((_QWORD *)v15 + 69);
          if ( v45 )
          {
            if ( *(_BYTE *)(v45 + 16) )
              goto LABEL_147;
          }
          v46 = *((_QWORD *)v15 + 22);
          if ( (*(_DWORD *)(v46 + 4) & 0x2000000) != 0
            || (*((_DWORD *)v15 + 124) & 0x4000000) != 0
            || *((_QWORD *)v15 + 64) )
          {
            goto LABEL_147;
          }
          v44 = *(_QWORD *)(v46 + 40) == 0LL;
LABEL_145:
          if ( v44 )
          {
            v47 = 1;
LABEL_149:
            *((_BYTE *)v15 + 5) = v47;
            goto LABEL_33;
          }
LABEL_147:
          v47 = 2;
          goto LABEL_149;
        }
      }
      v47 = 0;
      goto LABEL_149;
    }
  }
LABEL_35:
  v52[0] = 0;
  if ( (*a4 & 8) != 0 )
  {
    result = *(_QWORD *)(v7 + 272);
    if ( result )
    {
      if ( *(_DWORD *)(result + 248) && (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 && a4[1] >= 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        result = NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  a4[1] &= ~4u;
  if ( a5 == 1 )
  {
    v21 = *(_DWORD *)(v7 + 4);
    if ( (v21 & 0x100) == 0 )
    {
      if ( ((unsigned __int8)*a4 & ((v21 & 1) == 0)) != 0
        && ((v21 & 0x10) != 0 || (*(_DWORD *)(v7 + 168) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(a1, v7);
        *(_DWORD *)(v7 + 4) &= ~0x10u;
        NtfsCheckpointCurrentTransaction(a1);
      }
      result = NtfsTeardownStructures(a1, v7, 0, 0, (__int64)v50);
      if ( *(_DWORD *)(a1 + 20) )
        result = NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( *a4 < 0 )
  {
    result = (__int64)k;
    _InterlockedDecrement((volatile signed __int32 *)k + 49);
    *a4 &= ~0x80u;
  }
  if ( (a4[1] & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
    a4[1] &= ~4u;
  }
  if ( (a4[1] & 8) != 0 )
  {
    result = (__int64)v53;
    _InterlockedDecrement(v53 + 49);
    a4[1] &= ~8u;
  }
  if ( v50[0] )
  {
    a4[1] &= 0xCFu;
  }
  else
  {
    result = NtfsFreeSnapshotsForFcb(a1, v7);
    if ( (a4[1] & 0x20) != 0 )
    {
      if ( *(_DWORD *)(a1 + 20) )
      {
        for ( result = 0LL; (unsigned int)result < 2; result = (unsigned int)(result + 1) )
        {
          v49 = *(_QWORD *)(a1 + 8LL * (unsigned int)result + 40);
          if ( !v49 || v49 == v7 )
          {
            *(_QWORD *)(a1 + 8LL * (unsigned int)result + 40) = v7;
            break;
          }
        }
      }
      else
      {
        v48 = v7;
        if ( *(_WORD *)v7 != 1794 )
          v48 = *(_QWORD *)(v7 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v48 + 104));
        for ( result = 0LL; (unsigned int)result < 2; result = (unsigned int)(result + 1) )
        {
          if ( *(_QWORD *)(a1 + 8LL * (unsigned int)result + 40) == v7 )
            *(_QWORD *)(a1 + 8LL * (unsigned int)result + 40) = 0LL;
        }
      }
      a4[1] &= ~0x20u;
    }
    if ( (a4[1] & 0x10) != 0 )
    {
      result = NtfsReleaseFcb(a1);
      a4[1] &= ~0x10u;
    }
  }
  if ( (*a4 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( *(_QWORD *)(a1 + 112) != a1 + 112 )
      result = NtfsReleaseFcb(a1);
  }
  return result;
}
