/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C00B38AC
 * Callers:
 *     NtfsInitializeUpcaseInfo @ 0x1C002153C (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsResizeCorruptLog @ 0x1C0148B24 (NtfsResizeCorruptLog.c)
 *     NtfsUpdateAttributeTable @ 0x1C0148C60 (NtfsUpdateAttributeTable.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01808C0 (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01819E4 (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B622C (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01BD86C (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C01EAB9C (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C01EBB74 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C0001F74 (NtfsConditionallyUpdateQuota.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009B058 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C009E834 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0103BD0 (NtfsRestartRemoveAttribute.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0147A74 (NtfsDeleteFromAttributeList.c)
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
    NtfsDeleteAllocationFromRecord(a1, a2, a4, 1, 0);
    v9 = *a4;
    v10 = a4[1];
    v8 = v16;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    Bcb = (PVOID)-*(_DWORD *)(v8 + 344);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)&Bcb, a3 & 1, 0);
  }
  if ( a4[6] )
    v11 = (unsigned int)a4[4][4];
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
    v11 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
    *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL),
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
                             v12 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
                             (unsigned __int16)v9 - (unsigned __int16)v10,
                             0,
                             *(_DWORD *)(v16 + 344));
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
      (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL),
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
                             (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
                             v10[6],
                             0,
                             *(_DWORD *)(*(_QWORD *)(a2 + 88) + 344LL));
    memset((char *)v10 + (unsigned int)v10[6], 0, (unsigned int)(v10[7] - v10[6]));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  if ( (a3 & 2) != 0 && v10[6] == *((unsigned __int16 *)v10 + 10) + 8LL )
    NtfsDeallocateMftRecord(a1, v16, v13);
}
