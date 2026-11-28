/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1C015FA34
 * Callers:
 *     TxfLogFcbInfoRecord @ 0x1C002B7A4 (TxfLogFcbInfoRecord.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BCBC (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C015E700 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C015F508 (TxfLogModifySecurityRecord.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C0161920 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfAddHardLink @ 0x1C01F546C (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C01F7F8C (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01FA360 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01FAE00 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FAF9C (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C020089C (TxfDoWriteFileLogging.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002B990 (TxfMakeRmRelativeNormalizedName.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002B9CC (TxfRaiseOnTempTransLock.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C015FB60 (TxfAddUnicodeStringToLogRec.c)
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
  *(_QWORD *)a5 = v6[37];
  if ( v6[37] )
  {
    v12 = v6[38];
    if ( (*(_DWORD *)(v12 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v11 )
    {
      TxfMakeRmRelativeNormalizedName(v6[36], (unsigned __int16 *)(v11 + 640), (__int64)v14);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, v13 + 8, (__int64)v14);
    }
    else if ( *(_QWORD *)(v12 + 152) && (!a1 || *(_QWORD *)(a1 + 360) == *(_QWORD *)(v12 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, a5 + 8, *(_QWORD *)(v12 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v12 + 40), -1073741595, 0x312D42u);
    }
  }
}
