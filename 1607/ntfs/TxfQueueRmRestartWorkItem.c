/*
 * XREFs of TxfQueueRmRestartWorkItem @ 0x1C003BE74
 * Callers:
 *     TxfCheckpointTimerWork @ 0x1C00FAE4C (TxfCheckpointTimerWork.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A2924 (NtfsSetPersistentVolumeState.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 * Callees:
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 */

void __fastcall TxfQueueRmRestartWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int128 *ActivityIdThread; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  __int128 v11; // xmm0
  __int64 v12; // [rsp+20h] [rbp-18h]

  if ( (dword_1C0078E70 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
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
        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6);
        if ( ActivityIdThread )
        {
          v11 = *ActivityIdThread;
          v9 = v7 + 1408;
          *(_QWORD *)(v7 + 1400) = v7 + 1408;
          *(_OWORD *)(v7 + 1408) = v11;
        }
        else
        {
          *(_QWORD *)(v7 + 1400) = 0LL;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        {
          LODWORD(v12) = 11;
          Template_pq(v9, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(a2 + 24) + 1400LL), v10, v12);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a2 + 24) + 1360LL), CriticalWorkQueue);
        *(_BYTE *)(*(_QWORD *)(a2 + 24) + 1480LL) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
  }
}
