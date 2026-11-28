/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C01C9578
 * Callers:
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01D751C (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01F2E20 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C01F2F68 (TxfResolveShortNameConflict.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 */

_DWORD *__fastcall TxfCreateAndAcquireFcb(__int64 a1, volatile signed __int32 *a2, __int64 a3, char a4, _BYTE *a5)
{
  _DWORD *Fcb; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  TABLE_SEARCH_RESULT SearchResult[2]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-20h]

  SearchResult[1] = TableFoundNode;
  v13 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
  Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), a2, a3, a4 != 0 ? 2 : 0, (char *)&SearchResult[1]);
  v13 = Fcb;
  if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 3) )
  {
    ++Fcb[7];
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 1);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    --Fcb[7];
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
  if ( (Fcb[1] & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)Fcb, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, (__int64)Fcb);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1, v9, v10);
    }
  }
  if ( a5 )
    *a5 = 1;
  return Fcb;
}
