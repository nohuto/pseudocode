/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C0202EE4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoZeroUserRange(_QWORD *Context, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rax
  LARGE_INTEGER v11; // rcx
  __int64 v12; // rdx
  _BYTE v13[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+58h] [rbp-30h] BYREF
  LARGE_INTEGER v15; // [rsp+60h] [rbp-28h] BYREF
  __int64 v16; // [rsp+68h] [rbp-20h] BYREF

  v13[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  if ( (int)TxfOpenFileCheckId(
              (__int64)Context,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              v13,
              &v16,
              &v14) >= 0 )
  {
    v8 = *(_QWORD *)(v14 + 24);
    NtfsAcquireExclusiveScbEx((__int64)Context, v8, 0);
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 168) + 240LL)) )
    {
      if ( v13[0] )
      {
        ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 168) + 224LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)Context, v8, a2, 0LL);
        v10 = *(_QWORD *)(v8 + 512);
        if ( !*(_QWORD *)(v10 + 88) )
          *(_QWORD *)(v10 + 88) = v8;
        *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL);
        if ( !*(_QWORD *)(v8 + 264) )
          NtfsCreateInternalAttributeStream((__int64)Context, v8, 0, 0, 0LL, 0LL);
        NtfsReleaseFcb((__int64)Context, *(_QWORD *)(v8 + 168), v9);
        v11 = *(LARGE_INTEGER *)(a3 + 104);
        v15 = v11;
        v12 = v11.QuadPart + *(_QWORD *)(a3 + 112);
        if ( v11.QuadPart < 0 || v12 < 0 || v11.QuadPart > v12 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream((__int64)Context, *(_FILE_OBJECT **)(v8 + 264), v8, &v15, v12, 0);
        *(_QWORD *)(*(_QWORD *)(v8 + 512) + 96LL) = *(_QWORD *)(v8 + 40);
        *(_QWORD *)(*(_QWORD *)(v8 + 512) + 104LL) = *(_QWORD *)(v8 + 32);
        *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL);
        NtfsCheckpointCurrentTransaction((__int64)Context);
      }
    }
  }
  Context[45] = 0LL;
}
