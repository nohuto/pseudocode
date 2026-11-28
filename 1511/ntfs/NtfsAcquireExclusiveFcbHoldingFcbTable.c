/*
 * XREFs of NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002811C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     TxfIsNameVisibleInParent @ 0x1C00451C0 (TxfIsNameVisibleInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C00EDC60 (NtfsBuildRelativeName.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01D9E34 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 */

char __fastcall NtfsAcquireExclusiveFcbHoldingFcbTable(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rbx

  v4 = *(struct _FAST_MUTEX **)(a2 + 88);
  ++*(_DWORD *)(a2 + 28);
  if ( !NtfsAcquireExclusiveFcb(a1, a2, 0LL, 3) )
  {
    KeReleaseGuardedMutex(v4 + 11);
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 1);
    KeAcquireGuardedMutex(v4 + 11);
  }
  --*(_DWORD *)(a2 + 28);
  return 1;
}
