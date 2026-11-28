/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C014CD74
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C004F71C (TxfReleaseTempTxLock.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00CD1D8 (NtfsProcessRollbackStruct.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     TxfCleanupIsoSnapshots @ 0x1C010DAFC (TxfCleanupIsoSnapshots.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfDeleteLinks @ 0x1C013700C (TxfDeleteLinks.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0142F9C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1C014DDEC (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C014E3A8 (TxfPostDeletedLinks.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C015BA4C (TxfUndoChangesToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01E8A8C (TxfRestoreIsoSnapshots.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C0203624 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 * Callees:
 *     TxfPostDeletedLinks @ 0x1C014E3A8 (TxfPostDeletedLinks.c)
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
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[393].0);
  v3 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v3 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[393].0);
    ExReleaseResourceLite(Entry[17]);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}
