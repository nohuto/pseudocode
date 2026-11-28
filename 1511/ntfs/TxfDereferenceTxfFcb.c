/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C013452C
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C004BB30 (TxfReleaseTempTxLock.c)
 *     NtfsProcessRollbackStruct @ 0x1C00CC078 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     TxfCleanupIsoSnapshots @ 0x1C00FFBC0 (TxfCleanupIsoSnapshots.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0126AB4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C012F5CC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1C013550C (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C0135F34 (TxfPostDeletedLinks.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C0147D6C (TxfUndoChangesToTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     TxfCreateBackupFile @ 0x1C01C8BD8 (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01CB41C (TxfRestoreIsoSnapshots.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfPostDeletedLinks @ 0x1C0135F34 (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDereferenceTxfFcb(PERESOURCE *Entry, char a2)
{
  bool v3; // zf
  PERESOURCE v4; // rax
  _QWORD *SharedWaiters; // rax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v7; // [rsp+28h] [rbp-10h]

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
        v7 = &v6;
        v6 = &v6;
        *SharedWaiters = &v6;
        SharedWaiters[1] = &v6;
        if ( v6 != &v6 )
          __fastfail(3u);
        v6 = SharedWaiters;
        v7 = (_QWORD **)SharedWaiters;
        Entry[6]->SharedWaiters = 0LL;
        TxfPostDeletedLinks(Entry[5], &v6);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[390]);
  v3 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v3 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[390]);
    ExReleaseResourceLite(Entry[17]);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}
