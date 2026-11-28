/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfModifySecurity @ 0x1C014FF74 (TxfModifySecurity.c)
 *     TxfAddLinkForRename @ 0x1C0150210 (TxfAddLinkForRename.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0153DE0 (TxfAddTxfFileIdInternal.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     TxfAddHardLink @ 0x1C01E3A34 (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C01E5CE4 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01E61B4 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01E92B4 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01EE2C0 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C01EFCD0 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C01FC3F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01FDB38 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0201830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C0208A88 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  char v18; // cl
  int v19; // ecx
  int v20; // ecx
  int v21; // edi
  _DWORD *v22; // rax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // rcx
  _WORD *v26; // r14
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  size_t v28; // [rsp+40h] [rbp-108h]
  __int64 v29[12]; // [rsp+80h] [rbp-C8h] BYREF
  int v30[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v31; // [rsp+F0h] [rbp-58h]
  __int128 v32; // [rsp+100h] [rbp-48h]
  CLFS_LSN v33; // [rsp+110h] [rbp-38h]

  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v26 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    memset(v29, 0, 0x58uLL);
    LODWORD(v28) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 256, &TxfDataAttributeName, 0LL, 0, 0LL, v28, (__int64)v29) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559770, v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F1ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559770LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559770LL);
    }
    v16 = v29[0];
    v17 = (const CLFS_LSN *)(v29[0] + *(unsigned __int16 *)(v29[0] + 20));
    if ( *(_BYTE *)(v29[0] + 8)
      || *(_DWORD *)(v29[0] + 16) != 56
      || v17->offset.idxRecord == *(_DWORD *)(a2 + 8) && v17[2].ullOffset
      || (v17[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v17 + 3) || !ClfsLsnNull(v17 + 4) || !ClfsLsnNull(v17 + 5))
      || (v17[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559804, v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559804LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559804LL);
    }
    *(_OWORD *)v30 = *(_OWORD *)&v17->offset.idxRecord;
    v31 = *(_OWORD *)&v17[2].offset.idxRecord;
    v32 = *(_OWORD *)&v17[4].offset.idxRecord;
    v33 = v17[6];
    if ( a13 )
      v30[3] = *a13;
    if ( a8 )
    {
      *((_QWORD *)&v31 + 1) = *a8;
      v19 = *((_DWORD *)v26 + 1);
      if ( (v19 & 4) == 0 )
      {
        *((_QWORD *)v26 + 7) = *(_QWORD *)(a2 + 224);
        *((_DWORD *)v26 + 1) = v19 | 4;
      }
      *(_QWORD *)(a2 + 224) = *a8;
    }
    if ( a9 )
    {
      *(_QWORD *)&v32 = *a9;
      v24 = *((_DWORD *)v26 + 1);
      if ( (v24 & 8) == 0 )
      {
        *((_QWORD *)v26 + 8) = *(_QWORD *)(a2 + 240);
        *((_DWORD *)v26 + 1) = v24 | 8;
      }
      *(_QWORD *)(a2 + 240) = *a9;
    }
    if ( a10 )
    {
      *((_QWORD *)&v32 + 1) = *a10;
      v20 = *((_DWORD *)v26 + 1);
      if ( (v20 & 0x80u) == 0 )
      {
        *((_QWORD *)v26 + 9) = *(_QWORD *)(a2 + 232);
        *((_DWORD *)v26 + 1) = v20 | 0x80;
      }
      *(_QWORD *)(a2 + 232) = *a10;
    }
    if ( a11 )
      *(_QWORD *)&v31 = *a11;
    if ( a12 )
      v33.offset.cidContainer = *a12;
    v18 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
    {
      v33.offset.idxRecord &= ~(a7 & 0xFFF00000);
      v33.offset.idxRecord |= a6 & 0xFFF00000;
    }
    if ( (v18 & 3) != 0 )
    {
      v33.offset.idxRecord &= ~a7;
      v33.offset.idxRecord |= a6;
      v21 = ((v18 & 1) << 20) | ((v18 & 2) << 20);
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
    NtfsChangeAttributeValue(a1, a2, 0, v30, Length, 1, 1, 0, 0, v29);
    NtfsCleanupAttributeContext(v25, v29);
  }
}
