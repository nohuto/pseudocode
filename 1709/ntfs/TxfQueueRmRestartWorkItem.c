/*
 * XREFs of TxfQueueRmRestartWorkItem @ 0x1C00436F8
 * Callers:
 *     TxfCheckpointTimerWork @ 0x1C00B1A48 (TxfCheckpointTimerWork.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C016C160 (NtfsLockVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D50D4 (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 */

void __fastcall TxfQueueRmRestartWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int128 *ActivityIdThread; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm0

  if ( (dword_1C00841F0 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 1424LL));
    v7 = *(_QWORD *)(a2 + 24);
    if ( !*(_BYTE *)(v7 + 1480) && !*(_WORD *)(v7 + 1482) )
    {
      if ( a3 )
      {
        KeClearEvent((PRKEVENT)(v7 + 1280));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 252));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 260));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 56));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
        v8 = *(_QWORD *)(a2 + 24);
        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v7, v6);
        if ( ActivityIdThread )
        {
          v11 = *ActivityIdThread;
          v10 = v8 + 1408;
          *(_QWORD *)(v8 + 1400) = v8 + 1408;
          *(_OWORD *)(v8 + 1408) = v11;
        }
        else
        {
          *(_QWORD *)(v8 + 1400) = 0LL;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          McTemplateK0pq(
            v10,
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
