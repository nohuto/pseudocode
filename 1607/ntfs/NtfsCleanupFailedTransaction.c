/*
 * XREFs of NtfsCleanupFailedTransaction @ 0x1C01A9270
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01A8F40 (NtfsCheckpointForLogFileFullCallout.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C00FD600 (NtfsDeallocateRecordsComplete.c)
 *     NtfsUpdateScbSnapshots @ 0x1C01139F8 (NtfsUpdateScbSnapshots.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01C54C8 (NtfsProcessNewLengthQueue.c)
 */

void __fastcall NtfsCleanupFailedTransaction(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r14
  __int64 v4; // rdx
  _QWORD *i; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = 0LL;
  *(_DWORD *)(a1 + 4) &= 0xFFFFEEDF;
  if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    NtfsDeallocateRecordsComplete((_QWORD *)a1);
  *(_QWORD *)(a1 + 144) = 0LL;
  NtfsUpdateScbSnapshots(a1, a2);
  *(_QWORD *)(a1 + 160) = 0LL;
  for ( i = (_QWORD *)(a1 + 192); ; i = (_QWORD *)*i )
  {
    v6 = i[1];
    if ( v6 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      if ( (i[3] & 0x3000) != 0 )
        *(_DWORD *)(v6 + 4) &= ~0x4000u;
      *(_DWORD *)(*(_QWORD *)(v6 + 264) + 248LL) &= ~*((_DWORD *)i + 6);
      v7 = *(_QWORD *)(v6 + 264);
      if ( *(_DWORD *)(v7 + 248) )
        *(_DWORD *)(v7 + 252) |= *((_DWORD *)i + 7);
      else
        *(_DWORD *)(v7 + 252) = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      if ( i[2] )
      {
        i[3] = 0LL;
        i[4] = 0LL;
      }
      else if ( i == (_QWORD *)(a1 + 192) )
      {
        memset(i + 1, 0, 0x20uLL);
      }
      else
      {
        *v3 = *i;
        ExFreePoolWithTag(i, 0);
        i = v3;
      }
    }
    if ( !*i )
      break;
    v3 = i;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
  {
    LOBYTE(v4) = 1;
    NtfsProcessNewLengthQueue(a1, v4);
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 1080LL), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 64) + 1080LL, *(_DWORD *)(a1 + 20));
    v8 = *(_QWORD *)(a1 + 64);
    if ( !*(_WORD *)(*(_QWORD *)(v8 + 1288) + 4LL) )
      KeSetEvent((PRKEVENT)(v8 + 5384), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 1080LL));
    *(_DWORD *)(a1 + 20) = 0;
  }
  *(_DWORD *)(a1 + 16) = 0;
}
