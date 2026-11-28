/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     TxfFreezeRmForSnapshot @ 0x1C00A5A10 (TxfFreezeRmForSnapshot.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     TxfAddTxfFileIdInternal @ 0x1C015DF1C (TxfAddTxfFileIdInternal.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C0161920 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfModifySecurity @ 0x1C016292C (TxfModifySecurity.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsRemoveReparsePoint @ 0x1C01BC5AC (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     TxfAddHardLink @ 0x1C01F546C (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01F6D40 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01F738C (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C01F7618 (TxfDeleteReparsePoint.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01FA360 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01FB19C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01FD108 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C01FEB0C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C020B0F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C020C830 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C020D8A0 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0210534 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C02177D0 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
        _DWORD *a13)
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
  __int64 v27[12]; // [rsp+80h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+F0h] [rbp-58h]
  __int128 v30; // [rsp+100h] [rbp-48h]
  CLFS_LSN v31; // [rsp+110h] [rbp-38h]

  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v26 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    memset(v27, 0, 0x58uLL);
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
            (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559771, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F1BLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559771LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559771LL);
    }
    v16 = v27[0];
    v17 = (const CLFS_LSN *)(v27[0] + *(unsigned __int16 *)(v27[0] + 20));
    if ( *(_BYTE *)(v27[0] + 8)
      || *(_DWORD *)(v27[0] + 16) != 56
      || v17->offset.idxRecord == *(_DWORD *)(a2 + 8) && v17[2].ullOffset
      || (v17[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v17 + 3) || !ClfsLsnNull(v17 + 4) || !ClfsLsnNull(v17 + 5))
      || (v17[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559805, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3DLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559805LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559805LL);
    }
    v28 = *(_OWORD *)&v17->offset.idxRecord;
    v29 = *(_OWORD *)&v17[2].offset.idxRecord;
    v30 = *(_OWORD *)&v17[4].offset.idxRecord;
    v31 = v17[6];
    if ( a13 )
      HIDWORD(v28) = *a13;
    if ( a8 )
    {
      *((_QWORD *)&v29 + 1) = *a8;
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
      *(_QWORD *)&v30 = *a9;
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
      *((_QWORD *)&v30 + 1) = *a10;
      v20 = *((_DWORD *)v26 + 1);
      if ( (v20 & 0x80u) == 0 )
      {
        *((_QWORD *)v26 + 9) = *(_QWORD *)(a2 + 232);
        *((_DWORD *)v26 + 1) = v20 | 0x80;
      }
      *(_QWORD *)(a2 + 232) = *a10;
    }
    if ( a11 )
      *(_QWORD *)&v29 = *a11;
    if ( a12 )
      v31.offset.cidContainer = *a12;
    v18 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
    {
      v31.offset.idxRecord &= ~(a7 & 0xFFF00000);
      v31.offset.idxRecord |= a6 & 0xFFF00000;
    }
    if ( (v18 & 3) != 0 )
    {
      v31.offset.idxRecord &= ~a7;
      v31.offset.idxRecord |= a6;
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
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)&v28, 0x38u, 1u, 1, 0, 0, v27);
    NtfsCleanupAttributeContext(v25, v27);
  }
}
