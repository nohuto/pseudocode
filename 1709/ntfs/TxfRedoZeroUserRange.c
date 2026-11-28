/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C0211BE4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoZeroUserRange(_QWORD *a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  LARGE_INTEGER v10; // rcx
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h] BYREF
  LARGE_INTEGER v14; // [rsp+60h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp-20h] BYREF

  v12[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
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
    v8 = *(_QWORD *)(v13 + 24);
    NtfsAcquireExclusiveScbEx(a1, v8, 0);
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 168) + 240LL)) )
    {
      if ( v12[0] )
      {
        ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v8 + 168) + 224LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)a1, v8, a2, 0LL);
        v9 = *(_QWORD *)(v8 + 512);
        if ( !*(_QWORD *)(v9 + 88) )
          *(_QWORD *)(v9 + 88) = v8;
        *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL);
        if ( !*(_QWORD *)(v8 + 264) )
          NtfsCreateInternalAttributeStream((__int64)a1, v8, 0, 0, 0LL, 0LL);
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v8 + 168));
        v10 = *(LARGE_INTEGER *)(a3 + 104);
        v14 = v10;
        v11 = v10.QuadPart + *(_QWORD *)(a3 + 112);
        if ( v10.QuadPart < 0 || v11 < 0 || v10.QuadPart > v11 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream((__int64)a1, *(_FILE_OBJECT **)(v8 + 264), v8, &v14, v11, 0);
        *(_QWORD *)(*(_QWORD *)(v8 + 512) + 96LL) = *(_QWORD *)(v8 + 40);
        *(_QWORD *)(*(_QWORD *)(v8 + 512) + 104LL) = *(_QWORD *)(v8 + 32);
        *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v8 + 512) + 24LL);
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
    }
  }
  a1[45] = 0LL;
}
