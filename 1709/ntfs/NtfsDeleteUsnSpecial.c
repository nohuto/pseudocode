/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C021A730
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C0009808 (NtfsClearCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextParentLcb @ 0x1C000EA88 (NtfsGetNextParentLcb.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017F6C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00A7668 (NtfsCleanupExceptionFilter.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01F49FC (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C021B218 (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, __int64 a2)
{
  __int64 v5; // rsi
  _DWORD *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 NextParentLcb; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  __int64 v16; // r9
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  LONGLONG v19; // r14
  int v20; // [rsp+50h] [rbp-B8h]
  unsigned int v21; // [rsp+50h] [rbp-B8h]
  char v22; // [rsp+54h] [rbp-B4h]
  int v23; // [rsp+58h] [rbp-B0h]
  _QWORD *v24; // [rsp+68h] [rbp-A0h]
  _IRP *v25; // [rsp+78h] [rbp-90h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-88h]
  _OWORD v27[5]; // [rsp+B0h] [rbp-58h] BYREF
  char v28; // [rsp+120h] [rbp+18h] BYREF
  __int64 v29; // [rsp+128h] [rbp+20h]

  v20 = 0;
  v29 = *(_QWORD *)(a1 + 64);
  v5 = v29;
  v28 = 0;
  v22 = 0;
  v23 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2823705LL);
    *(_DWORD *)(v5 + 2228) = -1073741662;
    *(_DWORD *)(a2 + 16) |= 0xFu;
    v22 = 1;
  }
  v27[0] = *(_OWORD *)(v5 + 1960);
  v27[1] = *(_OWORD *)(v5 + 1976);
  v6 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 1) == 0 )
  {
    v21 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 64),
            (_QWORD *)a2,
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsDeleteUsnWorker,
            a2);
    if ( (int)(v21 + 0x80000000) >= 0 && v21 != -1073741807 )
    {
      if ( v21 == -1073741202 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2823770LL);
        *(_DWORD *)(v5 + 2228) = -1073741202;
      }
      else if ( v21 != -1073741432 && v21 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2228) = v21;
        *(_DWORD *)(a2 + 16) |= 0xBu;
        *(_DWORD *)(a1 + 16) = 0;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 2823791LL);
        v21 = -1073741608;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v21, 2823794LL);
      NtfsRaiseStatusInternal(a1, v21, 0, 0, 2823794LL);
    }
    v20 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 16) |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2823814LL);
    *(_DWORD *)(v5 + 2228) = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2823815LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2823815LL);
  }
  if ( (*(_BYTE *)v6 & 6) != 6 )
  {
    v7 = *(_QWORD *)(v5 + 96);
    if ( v7 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
      v28 = 1;
      v8 = NtfsInitializeFileInDirectory((_DWORD *)a1, *(_QWORD *)(v5 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v9 = v8;
      if ( v8 )
      {
        if ( *(_QWORD *)(v8 + 104) )
        {
          v10 = v8;
          if ( *(_WORD *)v8 != 1794 )
            v10 = *(_QWORD *)(v8 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v10 + 104));
        }
        if ( !NtfsAcquireExclusiveFcb(a1, v9, 0LL, 3) )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 168LL));
          NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*v6 & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v11, v9);
        }
        else
        {
          if ( *(_DWORD *)(v9 + 20) )
          {
            *(_WORD *)(v9 + 172) = 0;
            v12 = 0LL;
            while ( 1 )
            {
              NextParentLcb = NtfsGetNextParentLcb(v11, v9, v12);
              v12 = NextParentLcb;
              if ( !NextParentLcb )
                break;
              *(_DWORD *)(NextParentLcb + 4) |= 1u;
              if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 216) + 65LL) & 3) != 0 )
                *(_DWORD *)(v9 + 4) |= 0x20u;
            }
            NtfsReleaseAllResources(a1);
            ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
            return;
          }
          NtfsRemoveUsnReservation(v11, v9);
          NtfsDeleteFile(a1, v9, *(_QWORD *)(v5 + 96), &v28, 0LL, 0LL);
        }
        *(_DWORD *)(v9 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v9, 0LL, 0, 0LL);
      }
    }
    *(_DWORD *)(a2 + 16) |= 6u;
  }
  if ( (*(_DWORD *)(a2 + 16) & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2228) )
  {
    v20 = *(_DWORD *)(v5 + 2228);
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
  v24 = *(_QWORD **)(v5 + 2024);
  while ( 1 )
  {
    v14 = v24;
    if ( v24 == (_QWORD *)(v5 + 2024) )
      break;
    v15 = v24 - 21;
    v25 = (_IRP *)(v24 - 21);
    v24 = (_QWORD *)*v24;
    if ( NtfsClearCancelRoutine((__int64)(v14 - 21)) )
    {
      v17 = v15[21];
      v18 = (_QWORD *)v15[22];
      if ( *(_QWORD **)(v17 + 8) != v15 + 21 || (_QWORD *)*v18 != v15 + 21 )
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      if ( (_BYTE)NtfsStatusDebugFlags && v20 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 2824142LL);
      LOBYTE(v16) = v25 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v25, v20, v16, v20 >= 0);
      if ( a1 && *(_IRP **)(a1 + 72) == v25 )
        *(_QWORD *)(a1 + 72) = 0LL;
    }
    ++v23;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
  if ( !v22 )
  {
    v19 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)v27, v23, v19, v20);
  }
  if ( v20 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v20, 2824199LL);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 2824199LL);
  }
}
