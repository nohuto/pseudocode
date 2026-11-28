/*
 * XREFs of NtfsRemovePrefixSafe @ 0x1C00EED4C
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00EE404 (NtfsCleanupLinkForRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00EEBEC (NtfsClearRecursiveLcb.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01E18EC (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01FA418 (TxfPrepareToRenameDirectoryOnRollback.c)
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
