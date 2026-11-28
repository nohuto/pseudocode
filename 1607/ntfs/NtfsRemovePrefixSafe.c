/*
 * XREFs of NtfsRemovePrefixSafe @ 0x1C00A613C
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00F105C (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F2D54 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01C4A1C (NtfsCombineLcbs.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01E9AF0 (TxfPrepareToRenameDirectoryOnRollback.c)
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
