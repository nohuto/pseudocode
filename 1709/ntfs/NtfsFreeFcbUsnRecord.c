/*
 * XREFs of NtfsFreeFcbUsnRecord @ 0x1C0142E04
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0142940 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014CEE4 (TxfMarkObjectAsClfsLog.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000E178 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     memset @ 0x1C002EE80 (memset.c)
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
  if ( *(_QWORD *)(*a2 + 272) )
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
    if ( *(_QWORD *)(*(_QWORD *)(*a2 + 272) + 32LL) )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 88) + 2056LL));
      v8 = *(_QWORD *)(*a2 + 272) + 32LL;
      if ( *(_QWORD *)v8 )
      {
        v9 = *(_QWORD *)v8;
        if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || (v10 = *(_QWORD **)(*(_QWORD *)(*a2 + 272) + 40LL), *v10 != v8) )
          __fastfail(3u);
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        v11 = *(_QWORD *)(*a2 + 272) + 16LL;
        if ( *(_QWORD *)v11 )
        {
          v12 = *(_QWORD *)v11;
          if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11
            || (v13 = *(_QWORD **)(*(_QWORD *)(*a2 + 272) + 24LL), *v13 != v11) )
          {
            __fastfail(3u);
          }
          *v13 = v12;
          *(_QWORD *)(v12 + 8) = v13;
          *(_QWORD *)(*(_QWORD *)(*a2 + 272) + 16LL) = 0LL;
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 88) + 2056LL));
    }
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(*a2 + 272));
    result = *a2;
    *(_QWORD *)(*a2 + 272) = 0LL;
  }
  return result;
}
