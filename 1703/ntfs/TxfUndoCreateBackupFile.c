/*
 * XREFs of TxfUndoCreateBackupFile @ 0x1C02085E8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01FA7D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01EBA78 (TxfWriteBackupFileLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfUndoCreateBackupFile(__int64 a1, const CLFS_LSN *a2, __int64 a3, char a4, _QWORD *a5)
{
  CLFS_LSN *v9; // r14
  CLFS_LSN v10; // rax
  __int64 v11; // rax
  CLFS_LSN *v12; // rsi
  CLFS_LSN v13; // rcx
  const CLFS_LSN **ullOffset; // rcx
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-50h] BYREF

  if ( (a2[2].offset.idxRecord & 0x1000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) < 0x68u )
      TxfRaiseBoundsCheckFailure();
    v16[1] = 0LL;
    v16[0] = *(_QWORD *)(a3 + 80);
    if ( (int)TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64)v16, 0LL, 1, *(_BYTE *)(a3 + 74) & 8, 0LL, a5, &v15) < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) == 0 )
        return;
      if ( (*(_BYTE *)a3 & 2) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18466, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3229731LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3229732LL);
        ExRaiseStatus(-1073741566);
      }
    }
    else
    {
      v9 = *(CLFS_LSN **)(*(_QWORD *)(v15 + 24) + 168LL);
      v10 = v9[38];
      if ( !v10.ullOffset || (v11 = *(_QWORD *)(v10.ullOffset + 48)) == 0 || !*(_QWORD *)(v11 + 32) )
      {
        v12 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList);
        memset(v12, 0, 0x28uLL);
        v12[3] = *(CLFS_LSN *)(a3 + 80);
        v13 = v9[38];
        if ( v13.ullOffset )
        {
          v12[4] = v13;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13.ullOffset + 40) + 16LL) + 6296LL));
          ++*(_WORD *)(v12[4].ullOffset + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v12[4].ullOffset + 40) + 16LL) + 6296LL));
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3].ullOffset + 80), 1u);
        ullOffset = (const CLFS_LSN **)a2[23].ullOffset;
        if ( *ullOffset != &a2[22] )
          __fastfail(3u);
        v12[1].ullOffset = (ULONGLONG)ullOffset;
        v12->ullOffset = (ULONGLONG)&a2[22];
        *ullOffset = v12;
        a2[23].ullOffset = (ULONGLONG)v12;
        ExReleaseResourceLite((PERESOURCE)(a2[3].ullOffset + 80));
      }
    }
    if ( a4 && (*(_BYTE *)a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, a2, 14, 0) )
      TxfWriteBackupFileLogRecord(a1, (__int64)a2, 0LL, 0LL, a3);
  }
}
