/*
 * XREFs of TxfReserveSpaceForAbortPriv @ 0x1C0026DC8
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00CC078 (NtfsProcessRollbackStruct.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfReserveSpaceForAbortPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6440LL));
  v8 = *(_QWORD *)(a3 + 360);
  if ( v8 > 0 )
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6432LL) -= (v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 472LL);
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6432LL) += (*(_QWORD *)(a3 + 360)
                                               + a4
                                               + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 472LL);
  v9 = *(_QWORD *)(a2 + 16);
  v10 = *(_QWORD *)(v9 + 288) - *(_QWORD *)(v9 + 6432) - *(_QWORD *)(v9 + 312);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 6440));
  *(_QWORD *)(a3 + 360) += a4;
  if ( v10 + 0x400000 < 0 && a1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 3246468LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 3246468LL);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
}
