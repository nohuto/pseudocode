/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1C01521A4
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00287A8 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C0028978 (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C00FC518 (NtfsSetBasicInfo.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C014F3DC (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x1C0150210 (TxfAddLinkForRename.c)
 *     TxfLogModifySecurityRecord @ 0x1C0151C84 (TxfLogModifySecurityRecord.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     TxfAddHardLink @ 0x1C01E3A34 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C01E6EF8 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01E92B4 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01EBA78 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01EBC14 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01F1A1C (TxfDoWriteFileLogging.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C0028B64 (TxfMakeRmRelativeNormalizedName.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0028B98 (TxfRaiseOnTempTransLock.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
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
      TxfMakeRmRelativeNormalizedName(v6[36], v11 + 632, (__int64)v14);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, v13 + 8, (__int64)v14);
    }
    else if ( *(_QWORD *)(v12 + 152) && (!a1 || *(_QWORD *)(a1 + 360) == *(_QWORD *)(v12 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, a5 + 8, *(_QWORD *)(v12 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v12 + 40), -1073741595, 0x312D40u);
    }
  }
}
