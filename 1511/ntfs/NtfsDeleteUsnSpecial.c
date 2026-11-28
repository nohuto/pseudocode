/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C01E9FD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsGetNextParentLcb @ 0x1C000C360 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsClearCancelRoutine @ 0x1C0015654 (NtfsClearCancelRoutine.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001597C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanupExceptionFilter @ 0x1C0188CFC (NtfsCleanupExceptionFilter.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01C6928 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C01EAA9C (NtfsRemoveUsnReservation.c)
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
  __int64 v13; // r14
  __int64 v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  LONGLONG v17; // r14
  NTSTATUS v18; // [rsp+50h] [rbp-B8h]
  NTSTATUS v19; // [rsp+50h] [rbp-B8h]
  char v20; // [rsp+54h] [rbp-B4h]
  int v21; // [rsp+58h] [rbp-B0h]
  _QWORD *v22; // [rsp+68h] [rbp-A0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-88h]
  _OWORD v24[6]; // [rsp+A8h] [rbp-60h] BYREF
  char v25; // [rsp+120h] [rbp+18h] BYREF
  __int64 v26; // [rsp+128h] [rbp+20h]

  v18 = 0;
  v26 = *(_QWORD *)(a1 + 64);
  v5 = v26;
  v25 = 0;
  v20 = 0;
  v21 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2823585);
    *(_DWORD *)(v5 + 2172) = -1073741662;
    a2[4] |= 0xFu;
    v20 = 1;
  }
  v24[0] = *(_OWORD *)(v5 + 1904);
  v24[1] = *(_OWORD *)(v5 + 1920);
  if ( (a2[4] & 1) == 0 )
  {
    v19 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 64),
            a2,
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsDeleteUsnWorker,
            (__int64)a2);
    if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741807 )
    {
      if ( v19 == -1073741202 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2823650);
        *(_DWORD *)(v5 + 2172) = -1073741202;
      }
      else if ( v19 != -1073741432 && v19 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2172) = v19;
        a2[4] |= 0xBu;
        *(_DWORD *)(a1 + 16) = 0;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 2823671);
        v19 = -1073741608;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v19, 2823674);
      NtfsRaiseStatusInternal(a1, v19, 0, 0, 2823674LL);
    }
    v18 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    a2[4] |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2823694);
    *(_DWORD *)(v5 + 2172) = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 2823695);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2823695LL);
  }
  if ( (a2[4] & 6) != 6 )
  {
    v6 = *(_QWORD *)(v5 + 96);
    if ( v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v25 = 1;
      v7 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(v5 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v9 = v7;
      if ( v7 )
      {
        if ( *(_QWORD *)(v7 + 104) )
          NtfsReleasePagingResourcePriv(v8, v7);
        if ( !NtfsAcquireExclusiveFcb(a1, v9, 0LL, 3) )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 168LL));
          NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 96), 0);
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
            ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
            return;
          }
          NtfsRemoveUsnReservation(v10, v9);
          NtfsDeleteFile(a1, v9, *(_QWORD *)(v5 + 96), &v25, 0LL, 0LL);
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
  if ( *(_DWORD *)(v5 + 2172) )
  {
    v18 = *(_DWORD *)(v5 + 2172);
    *(_DWORD *)(v5 + 4) |= 0x400000u;
  }
  *(_QWORD *)(v5 + 2152) = 0LL;
  *(_QWORD *)(v5 + 2160) = 0LL;
  *(_QWORD *)(v5 + 2168) = 0LL;
  memset((void *)(v5 + 1904), 0, 0x20uLL);
  *(_QWORD *)(v5 + 1936) = 0LL;
  *(_QWORD *)(v5 + 1944) = 0LL;
  *(_DWORD *)(v5 + 4) &= 0xFFCFFFFF;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 536));
  v22 = *(_QWORD **)(v5 + 1968);
  while ( v22 != (_QWORD *)(v5 + 1968) )
  {
    v13 = (__int64)(v22 - 21);
    v22 = (_QWORD *)*v22;
    if ( NtfsClearCancelRoutine(v13) )
    {
      v15 = *(_QWORD *)(v13 + 168);
      v16 = *(_QWORD **)(v13 + 176);
      if ( *(_QWORD *)(v15 + 8) != v13 + 168 || *v16 != v13 + 168 )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      if ( (_BYTE)NtfsStatusDebugFlags && v18 )
        NtfsStatusTraceAndDebugInternal(0LL, v18, 2824022);
      LOBYTE(v14) = v13 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v13, v18, v14, v18 >= 0);
      if ( a1 && *(_QWORD *)(a1 + 72) == v13 )
        *(_QWORD *)(a1 + 72) = 0LL;
    }
    ++v21;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 536));
  ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
  if ( !v20 )
  {
    v17 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)v24, v21, v17, v18);
  }
  if ( v18 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v18, 2824079);
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 2824079LL);
  }
}
