/*
 * XREFs of TxfRedoZeroFlushTops @ 0x1C0202D0C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     TxfReadTopsMetadataStream @ 0x1C0144558 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfZeroTopsPages @ 0x1C01F4E44 (TxfZeroTopsPages.c)
 */

void __fastcall TxfRedoZeroFlushTops(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-A8h]
  __int64 v13; // [rsp+28h] [rbp-A0h]
  __int64 v14; // [rsp+30h] [rbp-98h]
  CLFS_LSN *v15; // [rsp+38h] [rbp-90h]
  _RTL_BITMAP v16; // [rsp+90h] [rbp-38h] BYREF
  CLFS_LSN plsn1; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+E0h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 208) + 280LL;
  v18 = v8;
  if ( *(_DWORD *)(a3 + 64) < 0x58u )
    TxfRaiseBoundsCheckFailure();
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 8), 0);
  TxfReadTopsMetadataStream(
    a1,
    *(_QWORD *)(v8 + 8),
    v9,
    v10,
    v12,
    v13,
    v14,
    (__int64)v15,
    &plsn1,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( ClfsLsnLess(&plsn1, a4) )
  {
    v16.Buffer = (PULONG)(a3 + *(unsigned __int16 *)(a3 + 86));
    v16.SizeOfBitMap = *(unsigned __int16 *)(a3 + 84);
    TxfZeroTopsPages(*(_QWORD *)(a2 + 208), *(_DWORD *)(a3 + 80), &v16);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(v8 + 8),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    *(_QWORD *)(v8 + 80) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL));
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 168LL), v11);
}
