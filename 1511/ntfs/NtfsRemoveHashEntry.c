/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C00F1A68
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00DC490 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00EFBC8 (NtfsCleanupLinkForRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F18B8 (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01C5B38 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C01C5D90 (NtfsDeleteNormalizedName.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01DA388 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsReleaseHashBucket @ 0x1C00175F0 (NtfsReleaseHashBucket.c)
 *     NtfsAcquireHashBucketExclusive @ 0x1C001761C (NtfsAcquireHashBucketExclusive.c)
 *     WPP_SF_qDqZ @ 0x1C003DD94 (WPP_SF_qDqZ.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(_DWORD *a1, int a2, __int64 a3)
{
  unsigned int v6; // r14d
  unsigned int v7; // edi
  __int64 v8; // rsi
  _QWORD *v9; // rcx

  v6 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  ExAcquirePushLockSharedEx(a1 + 4, 0LL);
  v7 = a2 & (*a1 - 1);
  if ( v7 < a1[1] )
    v7 = a2 & (2 * *a1 - 1);
  NtfsAcquireHashBucketExclusive((__int64)a1, v7);
  v8 = *(_QWORD *)&a1[2 * ((unsigned __int64)v7 >> 10) + 6] + 16LL * (v7 & 0x3FF);
  if ( *(_QWORD *)v8 )
  {
    do
    {
      v9 = *(_QWORD **)v8;
      if ( *(_DWORD *)(*(_QWORD *)v8 + 16LL) == a2 && v9[1] == a3 )
      {
        *(_QWORD *)v8 = *v9;
        ExFreePoolWithTag(v9, 0);
      }
      else
      {
        v8 = *(_QWORD *)v8;
        ++v6;
      }
    }
    while ( *(_QWORD *)v8 );
    if ( v6 > 5 && !a1[2] && *a1 < 0x8000u )
      a1[2] = 1;
  }
  NtfsReleaseHashBucket((__int64)a1, v7);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
