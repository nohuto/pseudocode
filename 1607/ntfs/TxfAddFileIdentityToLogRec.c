/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1C01E4240
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0046B7C (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C0046D58 (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     TxfAddHardLink @ 0x1C01C7034 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01C7498 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfLogModifySecurityRecord @ 0x1C01CD820 (TxfLogModifySecurityRecord.c)
 *     TxfLogRedoZeroData @ 0x1C01CDBA0 (TxfLogRedoZeroData.c)
 *     TxfNewFileCreate @ 0x1C01CF1F8 (TxfNewFileCreate.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01D2844 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01D5D1C (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01D5EB0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C01DD18C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01E07D4 (TxfDoWriteFileLogging.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C0046F60 (TxfMakeRmRelativeNormalizedName.c)
 *     TxfRaiseOnTempTransLock @ 0x1C004E8C0 (TxfRaiseOnTempTransLock.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01E4E40 (TxfAddUnicodeStringToLogRec.c)
 */

void __fastcall TxfAddFileIdentityToLogRec(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 *v6; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // r10d
  _BYTE v14[40]; // [rsp+30h] [rbp-28h] BYREF

  v6 = (__int64 *)a6;
  if ( *(_WORD *)a6 == 1794 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = a6;
    v6 = *(__int64 **)(a6 + 168);
  }
  if ( a1 && v11 && *(_DWORD *)(v11 + 240) == 160 )
    TxfRaiseOnTempTransLock(a1, (__int64)v6);
  *(_QWORD *)a5 = v6[36];
  if ( v6[36] )
  {
    v12 = v6[37];
    if ( (*(_DWORD *)(v12 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v11 )
    {
      TxfMakeRmRelativeNormalizedName(v6[35], v11 + 632, (__int64)v14);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, v13 + 8, (__int64)v14);
    }
    else if ( *(_QWORD *)(v12 + 152) && (!a1 || *(_QWORD *)(a1 + 360) == *(_QWORD *)(v12 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, a5 + 8, *(_QWORD *)(v12 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v12 + 40), -1073741595, 0x312D4Eu);
    }
  }
}
