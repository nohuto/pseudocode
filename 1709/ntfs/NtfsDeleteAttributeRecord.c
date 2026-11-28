/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C00F9E14
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C00257B8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C004E4F8 (TxfClearTxfDataAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0118C80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014AB38 (NtfsRemoveLinkViaFlags.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsResizeCorruptLog @ 0x1C016BF28 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C0170878 (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E38E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EAEBC (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C020D8A0 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C021B338 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C021C33C (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C000E58C (NtfsConditionallyUpdateQuota.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FAE54 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteFromAttributeList @ 0x1C016F1A8 (NtfsDeleteFromAttributeList.c)
 */

void __fastcall NtfsDeleteAttributeRecord(_QWORD *a1, __int64 a2, char a3, int **a4)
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
    NtfsDeleteAllocationFromRecord(a1, a2, (__int64 *)a4, 1, 0);
    v9 = *a4;
    v10 = a4[1];
    v8 = v16;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    Bcb = (PVOID)-*(_DWORD *)(v8 + 352);
    NtfsConditionallyUpdateQuota((__int64)a1, a2, (__int64)&Bcb, a3 & 1, 0);
  }
  if ( a4[6] )
    v11 = (unsigned int)a4[4][4];
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
    (LARGE_INTEGER)(v11 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL),
    (PVOID *)a4 + 2);
  if ( (a3 & 1) != 0 )
  {
    if ( a4[6] )
      v12 = (unsigned int)a4[4][4];
    else
      v12 = *(unsigned int *)(a2 + 8);
    *((_QWORD *)v10 + 1) = NtfsWriteLog(
                             (_DWORD)a1,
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
    NtfsDeleteFromAttributeList(a1, a2, a4);
  if ( (a3 & 8) != 0 && v15 == 128 )
  {
    Bcb = 0LL;
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
      (LARGE_INTEGER)((unsigned __int64)(unsigned int)v13 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL),
      &Bcb);
    *((_QWORD *)v10 + 1) = NtfsWriteLog(
                             (_DWORD)a1,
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
    NtfsDeallocateMftRecord((_DWORD)a1);
}
