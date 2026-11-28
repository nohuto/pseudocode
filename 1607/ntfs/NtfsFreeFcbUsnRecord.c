/*
 * XREFs of NtfsFreeFcbUsnRecord @ 0x1C0113B20
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014310C (TxfMarkObjectAsClfsLog.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01F4870 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0010B34 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall NtfsFreeFcbUsnRecord(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  _QWORD *v3; // r9
  _QWORD *v5; // r8
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax

  result = *a2;
  v3 = 0LL;
  if ( *(_QWORD *)(*a2 + 264) )
  {
    v5 = (_QWORD *)(a1 + 192);
    v6 = v5;
    if ( v5[1] == result )
    {
LABEL_8:
      if ( v6 == v5 )
      {
        memset(v6 + 1, 0, 0x20uLL);
      }
      else
      {
        *v3 = *v6;
        ExFreePoolWithTag(v6, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v7 = *v6;
        if ( !*v6 )
          break;
        v3 = v6;
        v6 = (_QWORD *)*v6;
        if ( *(_QWORD *)(v7 + 8) == result )
          goto LABEL_8;
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(*a2 + 264) + 32LL) )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 88) + 2008LL));
      v8 = *(_QWORD *)(*a2 + 264) + 32LL;
      if ( *(_QWORD *)v8 )
      {
        v9 = *(_QWORD *)v8;
        v10 = *(_QWORD **)(*(_QWORD *)(*a2 + 264) + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || *v10 != v8 )
          __fastfail(3u);
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        v11 = *(_QWORD *)(*a2 + 264) + 16LL;
        if ( *(_QWORD *)v11 )
        {
          v12 = *(_QWORD *)v11;
          v13 = *(_QWORD **)(*(_QWORD *)(*a2 + 264) + 24LL);
          if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || *v13 != v11 )
            __fastfail(3u);
          *v13 = v12;
          *(_QWORD *)(v12 + 8) = v13;
          *(_QWORD *)(*(_QWORD *)(*a2 + 264) + 16LL) = 0LL;
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 88) + 2008LL));
    }
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(*a2 + 264));
    result = *a2;
    *(_QWORD *)(*a2 + 264) = 0LL;
  }
  return result;
}
