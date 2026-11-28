/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C01E2230
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoZeroUserRange(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp-20h] BYREF

  v12[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              v12,
              &v15,
              &v13) >= 0 )
  {
    v8 = *(_QWORD **)(v13 + 24);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(v8[21] + 232LL)) )
    {
      if ( v12[0] )
      {
        ClfsLsnLess(a4, (const CLFS_LSN *)(v8[21] + 216LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery(a1, (__int64)v8, a2, 0LL);
        v9 = v8[64];
        if ( !*(_QWORD *)(v9 + 88) )
          *(_QWORD *)(v9 + 88) = v8;
        *(_DWORD *)(v8[64] + 24LL) = *(_DWORD *)(v8[64] + 24LL);
        if ( !v8[33] )
          NtfsCreateInternalAttributeStream(a1, (__int64)v8, 0, 0, 0LL, 0LL);
        NtfsReleaseFcb(a1, v8[21]);
        v10 = *(_QWORD *)(a3 + 104);
        v14 = v10;
        v11 = v10 + *(_QWORD *)(a3 + 112);
        if ( v10 < 0 || v11 < 0 || v10 > v11 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream(a1, v8[33], (__int64)v8, &v14, v11, 0);
        *(_QWORD *)(v8[64] + 96LL) = v8[5];
        *(_QWORD *)(v8[64] + 104LL) = v8[4];
        *(_DWORD *)(v8[64] + 24LL) = *(_DWORD *)(v8[64] + 24LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  *(_QWORD *)(a1 + 360) = 0LL;
}
