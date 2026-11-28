/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1C0139848
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00267A0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002696C (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C00A8404 (NtfsSetBasicInfo.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C0136A74 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x1C0137914 (TxfAddLinkForRename.c)
 *     TxfLogModifySecurityRecord @ 0x1C0139338 (TxfLogModifySecurityRecord.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     TxfAddHardLink @ 0x1C01C72D8 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C01C9C50 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01CBC48 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01CC704 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01CC898 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01D1984 (TxfDoWriteFileLogging.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C0026B4C (TxfMakeRmRelativeNormalizedName.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0026B7C (TxfRaiseOnTempTransLock.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0139970 (TxfAddUnicodeStringToLogRec.c)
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
      TxfHardErrorFcn(a1, *(_QWORD *)(v12 + 40), -1073741595, 0x312D54u);
    }
  }
}
