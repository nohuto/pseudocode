/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C0132594
 * Callers:
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01CD288 (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01E244C (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C01E2594 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 */

_DWORD *__fastcall TxfCreateAndAcquireFcb(__int64 a1, volatile signed __int32 *a2, __int64 a3, char a4, _BYTE *a5)
{
  _DWORD *Fcb; // rdi
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v11; // [rsp+38h] [rbp-20h]

  HIDWORD(v10) = 1;
  v11 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
  Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), a2, a3, a4 != 0 ? 2 : 0, (char *)&v10 + 4);
  v11 = Fcb;
  if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 3) )
  {
    ++Fcb[7];
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 1);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    --Fcb[7];
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
  if ( (Fcb[1] & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)Fcb, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, (__int64)Fcb);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1);
    }
  }
  if ( a5 )
    *a5 = 1;
  return Fcb;
}
