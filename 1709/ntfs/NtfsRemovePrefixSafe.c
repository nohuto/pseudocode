/*
 * XREFs of NtfsRemovePrefixSafe @ 0x1C00AC220
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00AA598 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00AC260 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01F3754 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0209118 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS __fastcall NtfsRemovePrefixSafe(__int64 a1)
{
  PRTL_SPLAY_LINKS result; // rax

  if ( (*(_DWORD *)(a1 + 4) & 8) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 632LL) = RtlDelete((PRTL_SPLAY_LINKS)(a1 + 88));
    *(_DWORD *)(a1 + 4) &= ~8u;
  }
  result = (PRTL_SPLAY_LINKS)*(unsigned int *)(a1 + 4);
  if ( ((unsigned __int8)result & 4) != 0 )
  {
    result = RtlDelete((PRTL_SPLAY_LINKS)(a1 + 128));
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 624LL) = result;
    *(_DWORD *)(a1 + 4) &= ~4u;
  }
  return result;
}
