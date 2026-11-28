/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C00A2E18
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000C1B0 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3EE0 (NtfsFullDeleteLcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00F105C (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F2D54 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01C4A1C (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C01C4C6C (NtfsDeleteNormalizedName.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01E9AF0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsReleaseHashBucket @ 0x1C00050E0 (NtfsReleaseHashBucket.c)
 *     NtfsAcquireHashBucketExclusive @ 0x1C000510C (NtfsAcquireHashBucketExclusive.c)
 *     WPP_SF_qDqZ @ 0x1C003CB94 (WPP_SF_qDqZ.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v4; // ebp
  unsigned int v6; // r14d
  unsigned int v7; // edi
  __int64 v8; // rsi
  _QWORD *v9; // rcx
  int v11; // [rsp+20h] [rbp-38h]

  v4 = a2;
  v6 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    v11 = a2;
    WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, v11, a3, a3 + 104);
  }
  ExAcquirePushLockSharedEx(a1 + 4, 0LL);
  v7 = v4 & (*a1 - 1);
  if ( v7 < a1[1] )
    v7 = v4 & (2 * *a1 - 1);
  NtfsAcquireHashBucketExclusive((__int64)a1, v7);
  v8 = *(_QWORD *)&a1[2 * ((unsigned __int64)v7 >> 10) + 6] + 16LL * (v7 & 0x3FF);
  if ( *(_QWORD *)v8 )
  {
    do
    {
      v9 = *(_QWORD **)v8;
      if ( *(_DWORD *)(*(_QWORD *)v8 + 16LL) == v4 && v9[1] == a3 )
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
