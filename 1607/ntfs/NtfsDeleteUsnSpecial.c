/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C01FED40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetNextParentLcb @ 0x1C0005138 (NtfsGetNextParentLcb.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsClearCancelRoutine @ 0x1C00068D0 (NtfsClearCancelRoutine.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001C15C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanupExceptionFilter @ 0x1C017E900 (NtfsCleanupExceptionFilter.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01C6674 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C01FF80C (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, _DWORD *a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 NextParentLcb; // rax
  _IRP *v13; // r14
  _IRP **v14; // rdx
  _IRP **v15; // rcx
  LONGLONG v16; // r14
  int v17; // [rsp+50h] [rbp-B8h]
  unsigned __int32 v18; // [rsp+50h] [rbp-B8h]
  char v19; // [rsp+54h] [rbp-B4h]
  int v20; // [rsp+58h] [rbp-B0h]
  _QWORD *v21; // [rsp+68h] [rbp-A0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-88h]
  _OWORD v23[6]; // [rsp+A8h] [rbp-60h] BYREF
  char v24; // [rsp+120h] [rbp+18h] BYREF
  __int64 v25; // [rsp+128h] [rbp+20h]

  v17 = 0;
  v25 = *(_QWORD *)(a1 + 64);
  v5 = v25;
  v24 = 0;
  v19 = 0;
  v20 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2823729LL);
    *(_DWORD *)(v5 + 2180) = -1073741662;
    a2[4] |= 0xFu;
    v19 = 1;
  }
  v23[0] = *(_OWORD *)(v5 + 1912);
  v23[1] = *(_OWORD *)(v5 + 1928);
  if ( (a2[4] & 1) == 0 )
  {
    v18 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 64),
            a2,
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsDeleteUsnWorker,
            (__int64)a2);
    if ( (int)(v18 + 0x80000000) >= 0 && v18 != -1073741807 )
    {
      if ( v18 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2823794LL);
        *(_DWORD *)(v5 + 2180) = -1073741202;
      }
      else if ( v18 != -1073741432 && v18 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2180) = v18;
        a2[4] |= 0xBu;
        *(_DWORD *)(a1 + 16) = 0;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000D8, 2823815LL);
        v18 = -1073741608;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v18, 2823818LL);
      NtfsRaiseStatusInternal(a1, v18, 0, 0, 2823818LL);
    }
    v17 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    a2[4] |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2823838LL);
    *(_DWORD *)(v5 + 2180) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 2823839LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2823839LL);
  }
  if ( (a2[4] & 6) != 6 )
  {
    v6 = *(_QWORD *)(v5 + 96);
    if ( v6 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
      v24 = 1;
      v7 = NtfsInitializeFileInDirectory((_QWORD *)a1, *(_QWORD *)(v5 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v9 = v7;
      if ( v7 )
      {
        if ( *(_QWORD *)(v7 + 104) )
          NtfsReleasePagingResourcePriv(v8, v7);
        if ( !NtfsAcquireExclusiveFcb(a1, v9, 0LL, 3) )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 168LL));
          NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (a2[4] & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v10, v9);
        }
        else
        {
          if ( *(_DWORD *)(v9 + 20) )
          {
            *(_WORD *)(v9 + 172) = 0;
            v11 = 0LL;
            while ( 1 )
            {
              NextParentLcb = NtfsGetNextParentLcb(v9, v11);
              v11 = NextParentLcb;
              if ( !NextParentLcb )
                break;
              *(_DWORD *)(NextParentLcb + 4) |= 1u;
              if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) != 0 )
                *(_DWORD *)(v9 + 4) |= 0x20u;
            }
            NtfsReleaseAllResources(a1);
            ExReleaseResourceLite((PERESOURCE)(v5 + 2184));
            return;
          }
          NtfsRemoveUsnReservation(v10, v9);
          NtfsDeleteFile(a1, v9, *(_QWORD *)(v5 + 96), &v24, 0LL, 0LL);
        }
        *(_DWORD *)(v9 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v9, 0LL, 0, 0LL);
      }
    }
    a2[4] |= 6u;
  }
  if ( (a2[4] & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2180) )
  {
    v17 = *(_DWORD *)(v5 + 2180);
    _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x400000u);
  }
  *(_QWORD *)(v5 + 2160) = 0LL;
  *(_QWORD *)(v5 + 2168) = 0LL;
  *(_QWORD *)(v5 + 2176) = 0LL;
  memset((void *)(v5 + 1912), 0, 0x20uLL);
  *(_QWORD *)(v5 + 1944) = 0LL;
  *(_QWORD *)(v5 + 1952) = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFCFFFFF);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  v21 = *(_QWORD **)(v5 + 1976);
  while ( v21 != (_QWORD *)(v5 + 1976) )
  {
    v13 = (_IRP *)(v21 - 21);
    v21 = (_QWORD *)*v21;
    if ( NtfsClearCancelRoutine((__int64)v13) )
    {
      v14 = (_IRP **)*((_QWORD *)v13 + 21);
      v15 = (_IRP **)*((_QWORD *)v13 + 22);
      if ( v14[1] != (_IRP *)((char *)v13 + 168) || *v15 != (_IRP *)((char *)v13 + 168) )
        __fastfail(3u);
      *v15 = (_IRP *)v14;
      v14[1] = (_IRP *)v15;
      if ( NtfsStatusDebugFlags && v17 )
        NtfsStatusTraceAndDebugInternal(0LL, v17, 2824166LL);
      NtfsExtendedCompleteRequestInternal(0LL, v13, v17, v13 != 0LL, v17 >= 0);
      if ( a1 && *(_IRP **)(a1 + 72) == v13 )
        *(_QWORD *)(a1 + 72) = 0LL;
    }
    ++v20;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  ExReleaseResourceLite((PERESOURCE)(v5 + 2184));
  if ( !v19 )
  {
    v16 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)v23, v20, v16, v17);
  }
  if ( v17 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 2824223LL);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 2824223LL);
  }
}
