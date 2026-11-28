/*
 * XREFs of NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C00408BC
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfIsNameVisibleInParent @ 0x1C0046858 (TxfIsNameVisibleInParent.c)
 *     NtfsBuildRelativeName @ 0x1C00A4F50 (NtfsBuildRelativeName.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C8320 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01E93B0 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 */

char __fastcall NtfsAcquireExclusiveFcbHoldingFcbTable(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)(a2 + 88);
  ++*(_DWORD *)(a2 + 28);
  if ( !NtfsAcquireExclusiveFcb(a1, a2, 0LL, 3) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 624));
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 1);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 624));
  }
  --*(_DWORD *)(a2 + 28);
  return 1;
}
