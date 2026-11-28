/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C00A01DC
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002632C (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C0049A80 (TxfClearTxfDataAttribute.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01766CC (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1C018189C (NtfsResizeCorruptLog.c)
 *     NtfsUpdateAttributeTable @ 0x1C01A3F18 (NtfsUpdateAttributeTable.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B4638 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01BBEF4 (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C01EE2A4 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C01F9C44 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C01FFA88 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0201F08 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C000FA9C (NtfsConditionallyUpdateQuota.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00A04D0 (NtfsRestartRemoveAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01198C8 (NtfsDeleteFromAttributeList.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, char a3, int **a4)
{
  __int64 v8; // rax
  int *v9; // rbx
  int *v10; // r14
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rbx
  PVOID Bcb; // [rsp+B8h] [rbp+10h] BYREF
  int v15; // [rsp+C0h] [rbp+18h]
  __int64 v16; // [rsp+C8h] [rbp+20h]

  v8 = *(_QWORD *)(a2 + 88);
  v16 = v8;
  v9 = *a4;
  v15 = **a4;
  v10 = a4[1];
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord(a1, 0);
    v9 = *a4;
    v10 = a4[1];
    v8 = v16;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    Bcb = (PVOID)-*(_DWORD *)(v8 + 352);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)&Bcb, a3 & 1, 0);
  }
  if ( a4[6] )
    v11 = (unsigned int)a4[4][4];
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
    v11 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
    *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL),
    a4 + 2);
  if ( (a3 & 1) != 0 )
  {
    if ( a4[6] )
      v12 = (unsigned int)a4[4][4];
    else
      v12 = *(unsigned int *)(a2 + 8);
    *((_QWORD *)v10 + 1) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v16 + 48),
                             (unsigned int)a4[2],
                             6,
                             0LL,
                             0,
                             5,
                             (__int64)v9,
                             v9[1],
                             v12 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                             (unsigned __int16)v9 - (unsigned __int16)v10,
                             0,
                             *(_DWORD *)(v16 + 352));
  }
  NtfsRestartRemoveAttribute(v10, (unsigned int)((_DWORD)v9 - (_DWORD)v10));
  *((_BYTE *)a4 + 24) = 1;
  if ( a4[6] )
    v13 = *((_QWORD *)a4[4] + 2);
  else
    v13 = *(_QWORD *)(a2 + 8);
  if ( (a3 & 1) != 0 && a4[5] )
    NtfsDeleteFromAttributeList(a1, a2);
  if ( (a3 & 8) != 0 && v15 == 128 )
  {
    Bcb = 0LL;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
      (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL),
      &Bcb);
    *((_QWORD *)v10 + 1) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
                             (_DWORD)Bcb,
                             37,
                             0LL,
                             v10[7] - v10[6],
                             0,
                             0LL,
                             0,
                             (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                             v10[6],
                             0,
                             *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    memset((char *)v10 + (unsigned int)v10[6], 0, (unsigned int)(v10[7] - v10[6]));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  if ( (a3 & 2) != 0 && v10[6] == *((unsigned __int16 *)v10 + 10) + 8LL )
    NtfsDeallocateMftRecord(a1);
}
