/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C016704C
 * Callers:
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01FB9A4 (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0211E04 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0211F58 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 */

__int64 __fastcall TxfCreateAndAcquireFcb(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        char a4,
        char a5,
        _BYTE *a6)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  int v11[2]; // [rsp+40h] [rbp-18h]

  LODWORD(v10) = 1;
  *(_QWORD *)v11 = 0LL;
  v7 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), a2, a3, a4 != 0 ? 34 : 32, &v10);
  *(_QWORD *)v11 = v7;
  if ( !NtfsAcquireExclusiveFcb(a1, v7, 0LL, a5 != 0 ? 3 : 1) && a5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2659946LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2659946LL);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
  v8 = *(_QWORD *)v11;
  if ( (*(_DWORD *)(*(_QWORD *)v11 + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(__int64 *)v11, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v8);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1);
    }
  }
  if ( a6 )
    *a6 = 1;
  return v8;
}
