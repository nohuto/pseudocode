/*
 * XREFs of TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C014BD70
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0114EE8 (NtfsFreeFcbUsnRecord.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 */

__int64 __fastcall TxfUsnProcessingForFilesOnModifiedListAtEOT(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // edi
  char v6; // r14
  __int64 *i; // rdi
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14[8]; // [rsp+48h] [rbp-40h] BYREF
  char v16; // [rsp+A8h] [rbp+20h] BYREF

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
               *((_BYTE *)i - 65) & 1,
               0,
               &v16);
        v10 = v9;
        v14[0] = v9;
        if ( a3 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v9, *((_DWORD *)i + 19) | 0x80000000, 1, 0LL, 0LL, 0LL);
          NtfsWriteUsnJournalChanges((_DWORD *)a1, v11, v12);
          NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
          NtfsFreeFcbUsnRecord(a1, v14);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 96) + 8LL));
        }
        NtfsReleaseFcb(a1, v10, v13);
        v16 = 0;
        NtfsPurgeFileRecordCache(a1);
      }
    }
    v5 = 0;
  }
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
  *(_QWORD *)(a1 + 360) = 0LL;
  return v5;
}
