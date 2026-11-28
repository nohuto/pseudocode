/*
 * XREFs of TxfQueueRmRestartWorkItem @ 0x1C003EDFC
 * Callers:
 *     TxfCheckpointTimerWork @ 0x1C00AF2E0 (TxfCheckpointTimerWork.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01C13E0 (NtfsSetPersistentVolumeState.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 * Callees:
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 */

void __fastcall TxfQueueRmRestartWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int128 *ActivityIdThread; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0

  if ( (dword_1C007F1D0 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
    v6 = *(_QWORD *)(a2 + 24);
    if ( !*(_BYTE *)(v6 + 1480) && !*(_WORD *)(v6 + 1482) )
    {
      if ( a3 )
      {
        KeClearEvent((PRKEVENT)(v6 + 1280));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 252));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 260));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 56));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
        v7 = *(_QWORD *)(a2 + 24);
        ActivityIdThread = (__int128 *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v10 = *ActivityIdThread;
          v9 = v7 + 1408;
          *(_QWORD *)(v7 + 1400) = v7 + 1408;
          *(_OWORD *)(v7 + 1408) = v10;
        }
        else
        {
          *(_QWORD *)(v7 + 1400) = 0LL;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          Template_pq(
            v9,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(a2 + 24) + 1400LL),
            *(_QWORD *)(a2 + 24) + 1360LL,
            11);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a2 + 24) + 1360LL), CriticalWorkQueue);
        *(_BYTE *)(*(_QWORD *)(a2 + 24) + 1480LL) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
  }
}
