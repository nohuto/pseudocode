/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C0168BDC
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C0052BD8 (TxfReleaseTempTxLock.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D9AF4 (NtfsProcessRollbackStruct.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01253A0 (TxfCleanupIsoSnapshots.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012548C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0142334 (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfDeleteTxfScb @ 0x1C0165DD0 (TxfDeleteTxfScb.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C016B9DC (TxfUndoChangesToTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C016DE20 (TxfPostDeletedLinks.c)
 *     TxfCreateBackupFile @ 0x1C01F6D40 (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01F9B38 (TxfRestoreIsoSnapshots.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C0168C74 (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C016DE20 (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDereferenceTxfFcb(PERESOURCE *Entry, char a2)
{
  bool v3; // zf
  PERESOURCE v4; // rax
  _QWORD *SharedWaiters; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    ExAcquireResourceExclusiveLite(Entry[17], 1u);
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v4 = Entry[6];
    if ( v4 )
    {
      SharedWaiters = v4->SharedWaiters;
      if ( SharedWaiters )
      {
        *SharedWaiters = v6;
        SharedWaiters[1] = v6;
        v6[0] = SharedWaiters;
        v6[1] = SharedWaiters;
        Entry[6]->SharedWaiters = 0LL;
        TxfPostDeletedLinks(Entry[5], v6);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[389].0);
  v3 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v3 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[389].0);
    ExReleaseResourceLite(Entry[17]);
  }
  else
  {
    TxfDeleteTxfFcb(Entry);
  }
}
