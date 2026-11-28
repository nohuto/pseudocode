/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C00EED8C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFullDeleteLcb @ 0x1C00C19C0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C00C1F90 (NtfsDeleteScb.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00EE404 (NtfsCleanupLinkForRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00EEBEC (NtfsClearRecursiveLcb.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01E18EC (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C01E1AF8 (NtfsDeleteNormalizedName.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01FA418 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     WPP_SF_qDqZ @ 0x1C003FB9C (WPP_SF_qDqZ.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(_DWORD *a1, int a2, __int64 a3)
{
  unsigned int v6; // r15d
  unsigned int v7; // eax
  unsigned __int64 v8; // rbx
  __int64 v9; // r12
  unsigned __int64 v10; // r14
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx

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
  v8 = (unsigned __int64)v7 >> 10;
  v9 = 16LL * (v7 & 0x3FF);
  v10 = v7;
  ExAcquirePushLockExclusiveEx(v9 + *(_QWORD *)&a1[2 * v8 + 6] + 8LL, 0LL);
  v11 = (_QWORD *)(v9 + *(_QWORD *)&a1[2 * v8 + 6]);
  if ( *v11 )
  {
    do
    {
      v12 = (_QWORD *)*v11;
      if ( *(_DWORD *)(*v11 + 16LL) == a2 && v12[1] == a3 )
      {
        *v11 = *v12;
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        v11 = (_QWORD *)*v11;
        ++v6;
      }
    }
    while ( *v11 );
    if ( v6 > 5 && !a1[2] && *a1 < 0x8000u )
      a1[2] = 1;
  }
  ExReleasePushLockEx(*(_QWORD *)&a1[2 * (v10 >> 10) + 6] + v9 + 8, 0LL);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
