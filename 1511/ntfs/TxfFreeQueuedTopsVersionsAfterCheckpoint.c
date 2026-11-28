/*
 * XREFs of TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0131020
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C01305D0 (TxfCriticalRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C01D285C (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfFreeQueuedTopsVersionsAfterCheckpoint(__int64 a1, CLFS_LSN *plsn1)
{
  _QWORD *v4; // rdi
  const CLFS_LSN *v5; // rsi
  const CLFS_LSN *v6; // rax
  CLFS_LSN v7; // rdx
  CLFS_LSN *ullOffset; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  v4 = *(_QWORD **)(a1 + 392);
  while ( v4 != (_QWORD *)(a1 + 392) )
  {
    v5 = (const CLFS_LSN *)(v4 - 8);
    v4 = (_QWORD *)*v4;
    if ( plsn1 )
    {
      if ( !ClfsLsnGreater(plsn1, v5 + 35) )
        break;
    }
    TxfFreeVersionInTopsStream(a1, 0, (int)v5, 0, 0, 1u);
    if ( (v5[1].offset.idxRecord & 0x1000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)&v5[1], 0xFFFFEFFF);
      v6 = v5 + 8;
      v7 = v5[8];
      ullOffset = (CLFS_LSN *)v5[9].ullOffset;
      if ( *(const CLFS_LSN **)(v7.ullOffset + 8) != &v5[8] || (const CLFS_LSN *)ullOffset->ullOffset != v6 )
        __fastfail(3u);
      *ullOffset = v7;
      *(_QWORD *)(v7.ullOffset + 8) = ullOffset;
      v6->ullOffset = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
    TxfDereferenceTxfVscb((_DWORD)v5);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
}
