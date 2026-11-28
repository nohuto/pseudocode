/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C00DF92C
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0024C10 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C004B1B0 (TxfClearTxfDataAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E20A8 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtfsMergeFileRecords2 @ 0x1C011919C (NtfsMergeFileRecords2.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeTable @ 0x1C015C1B4 (NtfsUpdateAttributeTable.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01958F8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1C01A122C (NtfsResizeCorruptLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01D1AEC (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01D90D0 (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C020C5C8 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C020D5BC (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C000209C (NtfsConditionallyUpdateQuota.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00E1548 (NtfsRestartRemoveAttribute.c)
 *     NtfsDeleteFromAttributeList @ 0x1C011AF48 (NtfsDeleteFromAttributeList.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, char a3, PVOID *a4)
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
  v9 = (int *)*a4;
  v15 = *(_DWORD *)*a4;
  v10 = (int *)a4[1];
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord(a1, a2, a4, 1, 0);
    v9 = (int *)*a4;
    v10 = (int *)a4[1];
    v8 = v16;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    Bcb = (PVOID)-*(_DWORD *)(v8 + 352);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)&Bcb, a3 & 1, 0);
  }
  if ( a4[6] )
    v11 = *((unsigned int *)a4[4] + 4);
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
    (LARGE_INTEGER)(v11 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL),
    a4 + 2);
  if ( (a3 & 1) != 0 )
  {
    if ( a4[6] )
      v12 = *((unsigned int *)a4[4] + 4);
    else
      v12 = *(unsigned int *)(a2 + 8);
    *((LARGE_INTEGER *)v10 + 1) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v16 + 48),
                                    a4[2],
                                    6,
                                    0LL,
                                    0,
                                    5,
                                    (__int64 *)v9,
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
      (LARGE_INTEGER)((unsigned __int64)(unsigned int)v13 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL),
      &Bcb);
    *((LARGE_INTEGER *)v10 + 1) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
                                    Bcb,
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
    NtfsDeallocateMftRecord(a1, v16, v13);
}
