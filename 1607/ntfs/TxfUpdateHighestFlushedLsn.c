/*
 * XREFs of TxfUpdateHighestFlushedLsn @ 0x1C0025994
 * Callers:
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfUpdateHighestFlushedLsn(__int64 a1, const CLFS_LSN *a2)
{
  unsigned __int16 v4; // di
  __int64 i; // rax

  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  if ( ClfsLsnGreater(a2, (const CLFS_LSN *)(a1 + 8920)) )
  {
    *(CLFS_LSN *)(a1 + 8920) = *a2;
    v4 = *(_WORD *)(a1 + 8906);
    for ( i = v4; !ClfsLsnGreater((const CLFS_LSN *)(16 * i + a1 + 720), a2) && v4 != *(_WORD *)(a1 + 8904); i = v4 )
      v4 = (v4 + 513) % 512;
    *(_WORD *)(a1 + 8906) = v4;
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}
