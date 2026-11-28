/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C001C200
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C5464 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C000AA54 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000D050 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r8
  LONGLONG v4; // r13
  _QWORD **v5; // rcx
  __int64 v6; // r15
  _QWORD *result; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  LONGLONG v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // r12d
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  int v21; // eax
  ULONG v22; // r14d
  ULONG v23; // r14d
  __int64 v24; // [rsp+0h] [rbp-C8h] BYREF
  char v25; // [rsp+30h] [rbp-98h]
  ULONG v26; // [rsp+34h] [rbp-94h]
  LONGLONG Vbn[2]; // [rsp+38h] [rbp-90h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp-80h] BYREF
  LONGLONG SectorCount[15]; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int8 v30; // [rsp+D8h] [rbp+10h]
  char v31; // [rsp+E0h] [rbp+18h]

  v30 = a2;
  v2 = a2;
  v4 = *(_QWORD *)(a1 + 64);
  SectorCount[1] = v4;
  v31 = 0;
  v5 = (_QWORD **)(a1 + 240);
  v6 = 0LL;
  for ( result = *v5; ; result = (_QWORD *)*result )
  {
    if ( result == v5 )
      goto LABEL_3;
    if ( *((_WORD *)result - 4) == 1831 )
      break;
  }
  v6 = (__int64)(result - 1);
LABEL_3:
  while ( v6 )
  {
    v8 = *(_QWORD *)(v6 + 80);
    Vbn[1] = v8;
    if ( !v8 )
      goto LABEL_105;
    if ( *(_QWORD *)(v8 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      v31 = 1;
      v2 = v30;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 192));
    v25 = 0;
    v9 = *(_QWORD *)(v6 + 96);
    if ( v9 == a1 || v9 == *(_QWORD *)(a1 + 104) )
    {
      v12 = *(_QWORD *)(v6 + 24);
      v13 = v2;
      if ( v2 == v12 >= *(_QWORD *)(v8 + 24) )
      {
        *(_QWORD *)(v8 + 24) = v12;
        _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFFF7);
        _InterlockedOr((volatile signed __int32 *)(v8 + 184), *(_DWORD *)(v6 + 88) & 8);
        if ( *(_DWORD *)(v8 + 436) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 436)
              || (v15 = *(_QWORD *)(v8 + 544)) != 0 && *(_BYTE *)(v15 + 16)
              || (v16 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v16 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
              || *(_QWORD *)(v8 + 512)
              || *(_QWORD *)(v16 + 40) )
            {
              v17 = 2;
            }
            else
            {
              v17 = 1;
            }
          }
          else
          {
            v17 = 0;
          }
          *(_BYTE *)(v8 + 5) = v17;
        }
      }
      FsRtlAcquireHeaderMutex(v8 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
      v14 = *(_QWORD *)(v6 + 32);
      if ( v30 )
      {
        if ( v14 <= *(_QWORD *)(v8 + 32) )
        {
LABEL_39:
          if ( v13 == *(_QWORD *)(v6 + 40) > *(_QWORD *)(v8 + 40) )
          {
            if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237206LL);
            *(_QWORD *)(v8 + 40) = *(_QWORD *)(v6 + 40);
          }
          if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
            *(_QWORD *)(*(_QWORD *)(v8 + 168) + 152LL) = *(_QWORD *)(v8 + 32);
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
          FsRtlReleaseHeaderMutex(v8 + 104);
          goto LABEL_12;
        }
      }
      else if ( v14 >= *(_QWORD *)(v8 + 32) )
      {
        goto LABEL_39;
      }
      *(_QWORD *)(v8 + 32) = v14;
      v25 = 1;
      goto LABEL_39;
    }
LABEL_12:
    if ( v30 )
    {
      _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x2000u);
    }
    else
    {
      *(_QWORD *)(v8 + 448) = *(_QWORD *)(v6 + 48);
      if ( (*(_DWORD *)(v8 + 184) & 8) != 0 )
      {
        NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0);
        if ( *(_DWORD *)(v8 + 240) != 128 )
        {
          v18 = *(_QWORD *)(v8 + 272);
          if ( *(_QWORD *)(v18 + 24) )
            CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v18 + 16), 0LL, 0, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
          if ( *(_QWORD *)(v8 + 464) == v8 + 464 )
          {
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL )
            {
              FsRtlAcquireHeaderMutex(v8 + 104);
              _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
            }
            *(LARGE_INTEGER *)(v8 + 24) = NtfsLarge0;
            *(_QWORD *)(v8 + 448) = 0LL;
            *(_QWORD *)(v8 + 32) = 0LL;
            if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237308LL);
            *(_QWORD *)(v8 + 40) = 0LL;
            _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x220u);
            *(_DWORD *)(v8 + 496) |= 0x40u;
            *(_DWORD *)(v8 + 240) = 0;
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
              FsRtlReleaseHeaderMutex(v8 + 104);
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
        }
      }
      else
      {
        v10 = *(_QWORD *)(v6 + 64);
        if ( v10 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 192) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), v10, *(_QWORD *)(v6 + 72), 0LL, 0);
      }
      if ( (*(_DWORD *)(v8 + 496) & 0x400000) != 0 && *(_QWORD *)(v6 + 64) != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocation(a1, v8, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      *(_QWORD *)(v8 + 456) = *(_QWORD *)(v6 + 56);
    }
    a2 = (__int64)(&v24 + 10);
    SectorCount[4] = a2;
    SectorCount[5] = *(_QWORD *)(v8 + 272) + 16LL;
    if ( v25 )
    {
      v19 = *(_QWORD *)(a1 + 72);
      if ( !v19 || *(_WORD *)v19 != 6 || *(_BYTE *)(a1 + 24) != 4 || (*(_DWORD *)(v19 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)a2, (struct _CC_FILE_SIZES *)(v8 + 24), v8);
    }
    if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v8 + 168) + 144LL) = *(_QWORD *)(v8 + 456);
    if ( *(_DWORD *)(v8 + 240) )
    {
      a2 = *(unsigned int *)(v8 + 496);
      if ( (a2 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 24) || (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 1) == 0) )
      {
        a2 = (unsigned int)a2 & 0xFFFFFFBF;
        *(_DWORD *)(v8 + 496) = a2;
        *(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) &= ~1u;
      }
    }
    if ( v30 )
      goto LABEL_102;
    _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFDFFF);
    if ( (*(_DWORD *)(v6 + 88) & 0x200) == 0 )
      _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFDDF);
    v11 = *(_QWORD *)(v4 + 48);
    if ( v8 == v11 )
      goto LABEL_85;
    if ( v8 == *(_QWORD *)(v4 + 192) )
    {
      if ( v8 == v11 )
      {
LABEL_85:
        *(_DWORD *)(v8 + 568) = -1;
        v20 = *(_DWORD *)(a1 + 4);
        if ( (v20 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v20 & 0xFFFFFFBF;
          *(_DWORD *)(v4 + 5256) &= ~2u;
        }
        v21 = *(_DWORD *)(a1 + 4);
        if ( (v21 & 0x80u) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v21 & 0xFFFFFF7F;
          *(_DWORD *)(v4 + 5256) &= ~1u;
          *(_DWORD *)(v8 + 664) = 0;
        }
      }
      v22 = 0;
      v26 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 600), v22, Vbn, &Lbn, SectorCount) )
      {
        if ( Lbn != -1 )
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], SectorCount[0]);
        v26 = ++v22;
      }
      v23 = 0;
      v26 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 632), v23, Vbn, &Lbn, SectorCount) )
      {
        if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], Lbn, SectorCount[0], 0, 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2237546LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2237546LL);
        }
        v26 = ++v23;
      }
      goto LABEL_102;
    }
    if ( *(_DWORD *)(v8 + 240) == 160 )
      *(_DWORD *)(v8 + 568) = -1;
LABEL_102:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 192));
    if ( v31 )
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    v31 = 0;
    v5 = (_QWORD **)(a1 + 240);
LABEL_105:
    result = NtfsFindRollbackStructByType(v5, a2, v6);
    v6 = (__int64)result;
    v2 = v30;
  }
  return result;
}
