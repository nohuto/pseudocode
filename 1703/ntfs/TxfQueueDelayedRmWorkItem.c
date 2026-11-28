/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C002694C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     TxfCheckpointTimerWork @ 0x1C00AF2E0 (TxfCheckpointTimerWork.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     TxfDeleteLinks @ 0x1C013700C (TxfDeleteLinks.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfRemoveTransactionFromList @ 0x1C014C530 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     TxfPostDeletedLinks @ 0x1C014E3A8 (TxfPostDeletedLinks.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01C13E0 (NtfsSetPersistentVolumeState.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01E9848 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rdi
  __int128 *ActivityIdThread; // rax
  __int64 v4; // rcx
  char *v5; // rax
  void **v6; // rcx
  char *v7; // rcx
  __int128 v8; // xmm0

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v8 = *ActivityIdThread;
        v4 = a1 + 8968;
        *(_QWORD *)(a1 + 8960) = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = v8;
      }
      else
      {
        *(_QWORD *)(a1 + 8960) = 0LL;
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        Template_pq(v4, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 8960), a1, 9);
      v5 = (char *)TxfData + 56;
      v6 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v6 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v5;
      v1[1] = v6;
      *v6 = v1;
      *((_QWORD *)v5 + 1) = v1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      v7 = (char *)TxfData;
      if ( !*((_BYTE *)TxfData + 8) && !*((_DWORD *)TxfData + 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)TxfData + 24), DelayedWorkQueue);
        v7 = (char *)TxfData;
        *((_BYTE *)TxfData + 8) = 1;
      }
    }
    else
    {
      v7 = (char *)TxfData;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 72));
  }
}
