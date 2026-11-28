/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C00247B8
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     TxfCheckpointTimerWork @ 0x1C00FAE4C (TxfCheckpointTimerWork.c)
 *     TxfTransMgrCheckpoint @ 0x1C012D774 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfDeleteLinks @ 0x1C0140648 (TxfDeleteLinks.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A2924 (NtfsSetPersistentVolumeState.c)
 *     TxfPostDeletedLinks @ 0x1C01CF8E8 (TxfPostDeletedLinks.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01D2FB4 (TxfSetupForDeferredAbortPriv.c)
 *     TxfRemoveTransactionFromList @ 0x1C01F2BD0 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01F40F4 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 * Callees:
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v5; // rcx
  char *v6; // rax
  void **v7; // rcx
  char *v8; // rcx
  __int128 v9; // xmm0

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v3);
      if ( ActivityIdThread )
      {
        v9 = *ActivityIdThread;
        v5 = a1 + 8968;
        *(_QWORD *)(a1 + 8960) = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = v9;
      }
      else
      {
        *(_QWORD *)(a1 + 8960) = 0LL;
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        Template_pq(v5, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 8960));
      v6 = (char *)TxfData + 56;
      v7 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v7 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v6;
      v1[1] = v7;
      *v7 = v1;
      *((_QWORD *)v6 + 1) = v1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      v8 = (char *)TxfData;
      if ( !*((_BYTE *)TxfData + 8) && !*((_DWORD *)TxfData + 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)TxfData + 24), DelayedWorkQueue);
        v8 = (char *)TxfData;
        *((_BYTE *)TxfData + 8) = 1;
      }
    }
    else
    {
      v8 = (char *)TxfData;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 72));
  }
}
