/*
 * XREFs of TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01482C8
 * Callers:
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfCriticalRmWorkItem @ 0x1C01478A0 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0201774 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfFreeQueuedTopsVersionsAfterCheckpoint(__int64 a1, const CLFS_LSN *a2)
{
  _QWORD *v4; // rdi
  CLFS_LSN *v5; // rsi
  CLFS_LSN *v6; // rax
  CLFS_LSN v7; // rdx
  CLFS_LSN *ullOffset; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  v4 = *(_QWORD **)(a1 + 392);
  while ( v4 != (_QWORD *)(a1 + 392) )
  {
    v5 = (CLFS_LSN *)(v4 - 8);
    v4 = (_QWORD *)*v4;
    if ( a2 )
    {
      if ( !ClfsLsnGreater(a2, v5 + 35) )
        break;
    }
    TxfFreeVersionInTopsStream(a1, 0, (_DWORD)v5, 0, 0, 1);
    if ( (v5[1].offset.idxRecord & 0x1000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)&v5[1], 0xFFFFEFFF);
      v6 = v5 + 8;
      v7 = v5[8];
      if ( *(CLFS_LSN **)(v7.ullOffset + 8) != &v5[8]
        || (ullOffset = (CLFS_LSN *)v5[9].ullOffset, (CLFS_LSN *)ullOffset->ullOffset != v6) )
      {
        __fastfail(3u);
      }
      *ullOffset = v7;
      *(_QWORD *)(v7.ullOffset + 8) = ullOffset;
      v6->ullOffset = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
    TxfDereferenceTxfVscb(v5);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
}
