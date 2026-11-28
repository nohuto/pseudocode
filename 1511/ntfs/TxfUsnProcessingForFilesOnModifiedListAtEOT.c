/*
 * XREFs of TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0103C08 (NtfsFreeFcbUsnRecord.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0132594 (TxfCreateAndAcquireFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfUsnProcessingForFilesOnModifiedListAtEOT(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // edi
  char v6; // r14
  __int64 *i; // rdi
  _DWORD *v9; // rax
  __int64 v10; // r13
  __int64 v11[8]; // [rsp+48h] [rbp-40h] BYREF
  char v13; // [rsp+A8h] [rbp+20h] BYREF

  v5 = -1073741608;
  v6 = 0;
  while ( v5 == -1073741608 )
  {
    *(_QWORD *)(a1 + 360) = a2;
    for ( i = *(__int64 **)(a2 + 192); i != (__int64 *)(a2 + 192); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 19) )
      {
        if ( !v6 )
        {
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 0);
          v6 = 1;
        }
        v9 = TxfCreateAndAcquireFcb(
               a1,
               *(volatile signed __int32 **)(a2 + 208),
               *(i - 8),
               HIBYTE(*((_DWORD *)i - 17)) & 1,
               &v13);
        v10 = (__int64)v9;
        v11[0] = (__int64)v9;
        if ( a3 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v9, *((_DWORD *)i + 19) | 0x80000000, 1, 0LL, 0LL, 0LL);
          NtfsWriteUsnJournalChanges((_DWORD *)a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)v9 + 12) + 8LL));
          NtfsFreeFcbUsnRecord(a1, v11);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 96) + 8LL));
        }
        NtfsReleaseFcb(a1, v10);
        v13 = 0;
        NtfsPurgeFileRecordCache(a1);
      }
    }
    v5 = 0;
  }
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
  *(_QWORD *)(a1 + 360) = 0LL;
  return v5;
}
