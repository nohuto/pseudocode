/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C00C3C94
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00AA598 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00AC260 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3DC0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     NtfsDeleteNormalizedName @ 0x1C016FA34 (NtfsDeleteNormalizedName.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01F3754 (NtfsCombineLcbs.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0209118 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     WPP_SF_qDqZ @ 0x1C00446A4 (WPP_SF_qDqZ.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  unsigned int v6; // r14d
  unsigned int v7; // eax
  unsigned __int64 v8; // r13
  __int64 v9; // r15
  _QWORD *v10; // rsi
  _QWORD *v11; // rcx
  int v13; // [rsp+20h] [rbp-48h]

  v4 = a2;
  v6 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    v13 = a2;
    WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, v13, a3, a3 + 112);
  }
  ExAcquirePushLockSharedEx(a1 + 4, 0LL);
  v7 = v4 & (*a1 - 1);
  if ( v7 < a1[1] )
    v7 = v4 & (2 * *a1 - 1);
  v8 = (unsigned __int64)v7 >> 10;
  v9 = 16LL * (v7 & 0x3FF);
  ExAcquirePushLockExclusiveEx(v9 + *(_QWORD *)&a1[2 * v8 + 6] + 8LL, 0LL);
  v10 = (_QWORD *)(v9 + *(_QWORD *)&a1[2 * v8 + 6]);
  if ( *v10 )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      if ( *(_DWORD *)(*v10 + 16LL) == v4 && v11[1] == a3 )
      {
        *v10 = *v11;
        ExFreePoolWithTag(v11, 0);
      }
      else
      {
        v10 = (_QWORD *)*v10;
        ++v6;
      }
    }
    while ( *v10 );
    if ( v6 > 5 && !a1[2] && *a1 < 0x8000u )
      a1[2] = 1;
  }
  ExReleasePushLockEx(*(_QWORD *)&a1[2 * v8 + 6] + v9 + 8, 0LL);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
