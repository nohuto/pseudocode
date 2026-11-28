/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C020B9D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C0007CC8 (NtfsClearCancelRoutine.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00081F8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00A0310 (NtfsCleanupExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01E2FC4 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C020C4C0 (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, _DWORD *a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 NextParentLcb; // rax
  _IRP *v14; // r14
  __int64 v15; // r9
  _IRP **v16; // rdx
  _IRP **v17; // rcx
  LONGLONG v18; // r14
  int v19; // [rsp+50h] [rbp-B8h]
  unsigned __int32 v20; // [rsp+50h] [rbp-B8h]
  char v21; // [rsp+54h] [rbp-B4h]
  int v22; // [rsp+58h] [rbp-B0h]
  _QWORD *v23; // [rsp+68h] [rbp-A0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-88h]
  _OWORD v25[6]; // [rsp+A8h] [rbp-60h] BYREF
  char v26; // [rsp+120h] [rbp+18h] BYREF
  __int64 v27; // [rsp+128h] [rbp+20h]

  v19 = 0;
  v27 = *(_QWORD *)(a1 + 64);
  v5 = v27;
  v26 = 0;
  v21 = 0;
  v22 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2823637LL);
    *(_DWORD *)(v5 + 2228) = -1073741662;
    a2[4] |= 0xFu;
    v21 = 1;
  }
  v25[0] = *(_OWORD *)(v5 + 1960);
  v25[1] = *(_OWORD *)(v5 + 1976);
  if ( (a2[4] & 1) == 0 )
  {
    v20 = NtfsIterateMft(a1, *(_QWORD *)(a1 + 64), a2);
    if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741807 )
    {
      if ( v20 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2823702LL);
        *(_DWORD *)(v5 + 2228) = -1073741202;
      }
      else if ( v20 != -1073741432 && v20 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2228) = v20;
        a2[4] |= 0xBu;
        *(_DWORD *)(a1 + 16) = 0;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000D8, 2823723LL);
        v20 = -1073741608;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v20, 2823726LL);
      NtfsRaiseStatusInternal(a1, v20, 0, 0, 2823726LL);
    }
    v19 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    a2[4] |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2823746LL);
    *(_DWORD *)(v5 + 2228) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 2823747LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2823747LL);
  }
  if ( (a2[4] & 6) != 6 )
  {
    v6 = *(_QWORD *)(v5 + 96);
    if ( v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v26 = 1;
      v7 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(v5 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v8 = v7;
      if ( v7 )
      {
        if ( *(_QWORD *)(v7 + 104) )
        {
          v9 = v7;
          if ( *(_WORD *)v7 != 1794 )
            v9 = *(_QWORD *)(v7 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v9 + 104));
        }
        if ( !NtfsAcquireExclusiveFcb(a1, v8, 0LL, 3) )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 168LL), v11);
          NtfsAcquireExclusiveFcb(a1, v8, 0LL, 1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (a2[4] & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v10, v8);
        }
        else
        {
          if ( *(_DWORD *)(v8 + 20) )
          {
            *(_WORD *)(v8 + 172) = 0;
            v12 = 0LL;
            while ( 1 )
            {
              NextParentLcb = NtfsGetNextParentLcb(v8, v12);
              v12 = NextParentLcb;
              if ( !NextParentLcb )
                break;
              *(_DWORD *)(NextParentLcb + 4) |= 1u;
              if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) != 0 )
                *(_DWORD *)(v8 + 4) |= 0x20u;
            }
            NtfsReleaseAllResources(a1);
            ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
            return;
          }
          NtfsRemoveUsnReservation(v10, v8);
          NtfsDeleteFile(a1, v8, *(_QWORD *)(v5 + 96), &v26, 0LL, 0LL);
        }
        *(_DWORD *)(v8 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v8, 0LL, 0, 0LL);
      }
    }
    a2[4] |= 6u;
  }
  if ( (a2[4] & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2228) )
  {
    v19 = *(_DWORD *)(v5 + 2228);
    _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x400000u);
  }
  *(_QWORD *)(v5 + 2208) = 0LL;
  *(_QWORD *)(v5 + 2216) = 0LL;
  *(_QWORD *)(v5 + 2224) = 0LL;
  memset((void *)(v5 + 1960), 0, 0x20uLL);
  *(_QWORD *)(v5 + 1992) = 0LL;
  *(_QWORD *)(v5 + 2000) = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFCFFFFF);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  v23 = *(_QWORD **)(v5 + 2024);
  while ( v23 != (_QWORD *)(v5 + 2024) )
  {
    v14 = (_IRP *)(v23 - 21);
    v23 = (_QWORD *)*v23;
    if ( NtfsClearCancelRoutine((__int64)v14) )
    {
      v16 = (_IRP **)*((_QWORD *)v14 + 21);
      v17 = (_IRP **)*((_QWORD *)v14 + 22);
      if ( v16[1] != (_IRP *)((char *)v14 + 168) || *v17 != (_IRP *)((char *)v14 + 168) )
        __fastfail(3u);
      *v17 = (_IRP *)v16;
      v16[1] = (_IRP *)v17;
      if ( NtfsStatusDebugFlags && v19 )
        NtfsStatusTraceAndDebugInternal(0LL, v19, 2824074LL);
      LOBYTE(v15) = v14 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v14, v19, v15, v19 >= 0);
      if ( a1 && *(_IRP **)(a1 + 72) == v14 )
        *(_QWORD *)(a1 + 72) = 0LL;
    }
    ++v22;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
  if ( !v21 )
  {
    v18 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)v25, v22, v18, v19);
  }
  if ( v19 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v19, 2824131LL);
    NtfsRaiseStatusInternal(a1, v19, 0, 0, 2824131LL);
  }
}
