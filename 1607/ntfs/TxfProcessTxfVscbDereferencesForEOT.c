/*
 * XREFs of TxfProcessTxfVscbDereferencesForEOT @ 0x1C0140578
 * Callers:
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     TxfCriticalRmWorkItem @ 0x1C0141A40 (TxfCriticalRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01F40F4 (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C01E1740 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfProcessTxfVscbDereferencesForEOT(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax

  v2 = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
  while ( *(_QWORD *)(a1 + 704) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
    v3 = *(_QWORD *)(a1 + 704);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 704) = *(_QWORD *)(v3 + 64);
      v2 = *(_QWORD *)(v3 + 72);
      *(_QWORD *)(v3 + 72) = 0LL;
      *(_QWORD *)(v3 + 64) = 0LL;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 800LL));
    if ( !v3 )
      break;
    v4 = v3;
    do
    {
      if ( !*(_DWORD *)(v4 + 12) )
      {
        v5 = *(_QWORD *)(v4 + 24);
        if ( v5 )
        {
          if ( *(_QWORD *)(v5 + 16) )
            MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(v5 + 16), 1u);
        }
      }
      if ( (*(_DWORD *)(v4 + 8) & 0x40) != 0 )
        TxfFreeVersionInTopsStream(a1, *(_QWORD *)(v4 + 16), v4, 0, 0, 1u);
      if ( v4 == v2 )
        break;
      v4 = *(_QWORD *)(v4 + 40);
    }
    while ( v4 );
    TxfDereferenceTxfVscb(v3);
  }
}
