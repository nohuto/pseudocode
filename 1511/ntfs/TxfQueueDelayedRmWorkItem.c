/*
 * XREFs of TxfQueueDelayedRmWorkItem @ 0x1C0024A2C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     TxfCheckpointTimerWork @ 0x1C0098F28 (TxfCheckpointTimerWork.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfRemoveTransactionFromList @ 0x1C0133CDC (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfPostDeletedLinks @ 0x1C0135F34 (TxfPostDeletedLinks.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfShutdownVolume @ 0x1C013E180 (TxfShutdownVolume.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01CC210 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 */

void __fastcall TxfQueueDelayedRmWorkItem(__int64 a1)
{
  char *v1; // rdi
  __int128 *ActivityIdThread; // rax
  __int64 v4; // rcx
  char *v5; // rax
  char **v6; // rcx
  char *v7; // rcx
  __int128 v8; // xmm0

  v1 = (char *)(a1 + 8944);
  if ( *(char **)v1 == v1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
    if ( *(char **)v1 == v1 )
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
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
        Template_pq(v4, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 8960), a1, 9);
      v5 = (char *)TxfData + 56;
      v6 = (char **)*((_QWORD *)TxfData + 8);
      *(_QWORD *)v1 = (char *)TxfData + 56;
      *((_QWORD *)v1 + 1) = v6;
      if ( *v6 != v5 )
        __fastfail(3u);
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
