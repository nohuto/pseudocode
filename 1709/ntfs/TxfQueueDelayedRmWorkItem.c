/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C00201F4
 * Callers:
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     TxfCheckpointTimerWork @ 0x1C00B1A48 (TxfCheckpointTimerWork.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0142334 (TxfTransCleanupOnTransEnd.c)
 *     TxfRemoveTransactionFromList @ 0x1C0142E78 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfPostDeletedLinks @ 0x1C016DE20 (TxfPostDeletedLinks.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D50D4 (NtfsSetPersistentVolumeState.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01FA8F4 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v6; // rcx
  char *v7; // rax
  void **v8; // rcx
  __int128 v9; // xmm0

  v1 = (_QWORD *)(a1 + 8944);
  if ( (_QWORD *)*v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( (_QWORD *)*v1 == v1 )
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v4, v3);
      if ( ActivityIdThread )
      {
        v9 = *ActivityIdThread;
        v6 = a1 + 8968;
        *(_QWORD *)(a1 + 8960) = a1 + 8968;
        *(_OWORD *)(a1 + 8968) = v9;
      }
      else
      {
        *(_QWORD *)(a1 + 8960) = 0LL;
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        McTemplateK0pq(v6, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 8960), a1, 9);
      v7 = (char *)TxfData + 56;
      v8 = (void **)*((_QWORD *)TxfData + 8);
      if ( *v8 != (char *)TxfData + 56 )
        __fastfail(3u);
      *v1 = v7;
      v1[1] = v8;
      *v8 = v1;
      *((_QWORD *)v7 + 1) = v1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      if ( !*((_BYTE *)TxfData + 8) && !*((_DWORD *)TxfData + 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)TxfData + 24), DelayedWorkQueue);
        *((_BYTE *)TxfData + 8) = 1;
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
}
