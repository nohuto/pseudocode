/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsDeleteIndexEntry @ 0x1C00F4B20 (NtfsDeleteIndexEntry.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01326FC (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfModifySecurity @ 0x1C013767C (TxfModifySecurity.c)
 *     TxfAddLinkForRename @ 0x1C0137914 (TxfAddLinkForRename.c)
 *     TxfAddTxfFileIdInternal @ 0x1C013B424 (TxfAddTxfFileIdInternal.c)
 *     TxfFsctlModifyRm @ 0x1C0141EA0 (TxfFsctlModifyRm.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C0193558 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     TxfAddHardLink @ 0x1C01C72D8 (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C01C7E8C (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C01C8710 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01C8BD8 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C01C92FC (TxfDeleteReparsePoint.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01CBC48 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01CCA94 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01CE9B4 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C01D0364 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C01DC378 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01DD8E0 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01E0E28 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C01E7618 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        CLFS_CONTAINER_ID *a12,
        int *a13)
{
  int v15; // r9d
  __int64 v16; // r13
  const CLFS_LSN *v17; // rdi
  char v18; // dl
  int v19; // ecx
  int v20; // ecx
  int v21; // edi
  _DWORD *v22; // rax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // rcx
  _WORD *v26; // r14
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  __int64 v28[12]; // [rsp+80h] [rbp-C8h] BYREF
  int v29[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v30; // [rsp+F0h] [rbp-58h]
  __int128 v31; // [rsp+100h] [rbp-48h]
  CLFS_LSN v32; // [rsp+110h] [rbp-38h]

  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v26 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    memset(v28, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            256,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v28) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559772, v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F1CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559772);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559772LL);
    }
    v16 = v28[0];
    v17 = (const CLFS_LSN *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20));
    if ( *(_BYTE *)(v28[0] + 8)
      || *(_DWORD *)(v28[0] + 16) != 56
      || v17->offset.idxRecord == *(_DWORD *)(a2 + 8) && v17[2].ullOffset
      || (v17[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v17 + 3) || !ClfsLsnNull(v17 + 4) || !ClfsLsnNull(v17 + 5))
      || (v17[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559806, v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559806);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559806LL);
    }
    *(_OWORD *)v29 = *(_OWORD *)&v17->offset.idxRecord;
    v30 = *(_OWORD *)&v17[2].offset.idxRecord;
    v31 = *(_OWORD *)&v17[4].offset.idxRecord;
    v32 = v17[6];
    if ( a13 )
      v29[3] = *a13;
    if ( a8 )
    {
      *((_QWORD *)&v30 + 1) = *a8;
      v19 = *((_DWORD *)v26 + 1);
      if ( (v19 & 4) == 0 )
      {
        *((_QWORD *)v26 + 7) = *(_QWORD *)(a2 + 216);
        *((_DWORD *)v26 + 1) = v19 | 4;
      }
      *(_QWORD *)(a2 + 216) = *a8;
    }
    if ( a9 )
    {
      *(_QWORD *)&v31 = *a9;
      v24 = *((_DWORD *)v26 + 1);
      if ( (v24 & 8) == 0 )
      {
        *((_QWORD *)v26 + 8) = *(_QWORD *)(a2 + 232);
        *((_DWORD *)v26 + 1) = v24 | 8;
      }
      *(_QWORD *)(a2 + 232) = *a9;
    }
    if ( a10 )
    {
      *((_QWORD *)&v31 + 1) = *a10;
      v20 = *((_DWORD *)v26 + 1);
      if ( (v20 & 0x80u) == 0 )
      {
        *((_QWORD *)v26 + 9) = *(_QWORD *)(a2 + 224);
        *((_DWORD *)v26 + 1) = v20 | 0x80;
      }
      *(_QWORD *)(a2 + 224) = *a10;
    }
    if ( a11 )
      *(_QWORD *)&v30 = *a11;
    if ( a12 )
      v32.offset.cidContainer = *a12;
    v18 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
    {
      v32.offset.idxRecord &= ~(a7 & 0xFFF00000);
      v32.offset.idxRecord |= a6 & 0xFFF00000;
    }
    if ( (v18 & 3) != 0 )
    {
      v21 = ((v18 & 1) << 20) | ((v18 & 2) << 20);
      v32.offset.idxRecord &= ~a7;
      v32.offset.idxRecord |= a6;
      if ( v21 )
      {
        v22 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
        v23 = v21 & ~(v21 & v22[9]);
        v22[9] |= v23;
        v22[8] |= *(_DWORD *)(a2 + 4) & v23;
        v22[1] |= 1u;
        if ( (a7 & 3) != 0 )
          *(_DWORD *)(a2 + 4) |= v21;
        if ( (a6 & 3) != 0 )
          *(_DWORD *)(a2 + 4) &= ~v21;
      }
    }
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a2, 0, v29, Length, 1, 1, 0, 0, v28);
    NtfsCleanupAttributeContext(v25, v28);
  }
}
