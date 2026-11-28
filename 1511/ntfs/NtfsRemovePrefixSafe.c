/*
 * XREFs of NtfsRemovePrefixSafe @ 0x1C00F1A2C
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00EFBC8 (NtfsCleanupLinkForRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F18B8 (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01C5B38 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01DA388 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS __fastcall NtfsRemovePrefixSafe(__int64 a1)
{
  PRTL_SPLAY_LINKS result; // rax

  if ( (*(_DWORD *)(a1 + 4) & 8) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 624LL) = RtlDelete((PRTL_SPLAY_LINKS)(a1 + 80));
    *(_DWORD *)(a1 + 4) &= ~8u;
  }
  result = (PRTL_SPLAY_LINKS)*(unsigned int *)(a1 + 4);
  if ( ((unsigned __int8)result & 4) != 0 )
  {
    result = RtlDelete((PRTL_SPLAY_LINKS)(a1 + 120));
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 616LL) = result;
    *(_DWORD *)(a1 + 4) &= ~4u;
  }
  return result;
}
