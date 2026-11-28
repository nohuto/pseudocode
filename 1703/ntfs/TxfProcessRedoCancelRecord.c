/*
 * XREFs of TxfProcessRedoCancelRecord @ 0x1C01FA7D8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     TxfFindRecordInCancelList @ 0x1C004F388 (TxfFindRecordInCancelList.c)
 *     TxfValidateLogRecord @ 0x1C01367B4 (TxfValidateLogRecord.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUndoAddTxfFileId @ 0x1C01EFCD0 (TxfUndoAddTxfFileId.c)
 *     TxfRedoUndoFileRename @ 0x1C0200CC4 (TxfRedoUndoFileRename.c)
 *     TxfUndoAddFileName @ 0x1C0207714 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C02085E8 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C0208844 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0208928 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0208A88 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 */

__int64 __fastcall TxfProcessRedoCancelRecord(
        __int64 a1,
        CLFS_LSN *a2,
        const CLFS_LSN *a3,
        CLFS_LSN *a4,
        ULONG pcbReadBuffer,
        __int64 a6,
        __int64 a7)
{
  CLFS_LSN *v10; // rsi
  NTSTATUS v12; // eax
  __int64 v13; // r10
  int v14; // edx
  int v15; // ecx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // edx
  int peRecordType; // [rsp+28h] [rbp-70h]
  unsigned int v22; // [rsp+54h] [rbp-44h]
  PVOID pvCursorContext; // [rsp+58h] [rbp-40h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-38h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+68h] [rbp-30h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+70h] [rbp-28h] BYREF
  CLS_RECORD_TYPE v27; // [rsp+B0h] [rbp+18h] BYREF

  pvCursorContext = 0LL;
  if ( a3[8].offset.idxRecord < 0x58 )
    TxfRaiseBoundsCheckFailure();
  v10 = (CLFS_LSN *)&a3[10];
  if ( TxfFindRecordInCancelList(a2, a3 + 10) )
    return 0LL;
  *(_DWORD *)(a1 + 396) |= 0x10u;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v12 = ClfsReadLogRecord(
          *(PVOID *)(a2[26].ullOffset + 512),
          v10,
          ClfsContextForward,
          &ppvReadBuffer,
          &pcbReadBuffer,
          &v27,
          &plsnUndoNext,
          &plsnPrevious,
          &pvCursorContext);
  v22 = v12;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  *(_DWORD *)(a1 + 396) &= ~0x10u;
  if ( v12 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2[26].ullOffset + 528));
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbReadBuffer) )
      TxfRaiseBoundsCheckFailure();
    v14 = *(_DWORD *)(v13 + 4);
    if ( v14 > 10 )
    {
      switch ( v14 )
      {
        case 11:
          v22 = TxfUndoAddTxfFileId(a1, (__int64)a2, v13, v10, a4, a6);
          goto LABEL_53;
        case 14:
          TxfUndoCreateBackupFile(a1, (_DWORD)a2, v13, 0, a6);
          goto LABEL_53;
        case 15:
          TxfUndoMoveAttr(a1, (__int64)a4, 0);
          goto LABEL_53;
        case 17:
          TxfUndoCreateAttr(a1, v10, (__int64)a4);
          goto LABEL_53;
        case 18:
          TxfUndoRenameStream(a1, a4, 0);
          goto LABEL_53;
      }
    }
    else
    {
      switch ( v14 )
      {
        case 10:
          TxfUndoModifySecurityFile(a1, (__int64)a4, 0);
          goto LABEL_53;
        case 1:
          TxfUndoCreateNewFile(a1, (int)a2, v13, v10, (__int64)a4, peRecordType, a6, a7);
          goto LABEL_53;
        case 2:
          goto LABEL_22;
        case 3:
          TxfUndoDeleteFile(a1, (int)a2, v13, v10, (__int64)a4, a6, a7);
          goto LABEL_53;
        case 4:
          TxfRedoUndoFileRename(a1, (__int64)v10, (__int64)a4, a6, a7);
          goto LABEL_53;
        case 5:
LABEL_22:
          TxfUndoAddFileName(a1, (int)a2, (__int64)a4, peRecordType, a6, a7);
          goto LABEL_53;
        case 9:
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            33472,
            "Status",
            -1073741595);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3244737LL);
          v22 = -1073741566;
          goto LABEL_53;
      }
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33590, "Status", v14);
    v15 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v15 == -1073741801
      || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
      && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v15 == -1072037845
           || v15 == -1073741202
           || v15 == -1073741435
           || v15 == -1073741496
           || (v18 = (unsigned int)(v15 + 1073741667), (unsigned int)v18 <= 0x23)
           && (v19 = 0x800000041LL, _bittest64(&v19, v18))
           || (unsigned int)(v15 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v15 + 1073741811))
           || v15 == -2147483626
           || v15 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 3244855LL);
    v22 = -1072103376;
    goto LABEL_53;
  }
  TxfHardErrorFcn(a1, a2[26].ullOffset, v12, 0x3182A7u);
LABEL_53:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(pvCursorContext);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a2[26].ullOffset + 528));
  }
  return v22;
}
