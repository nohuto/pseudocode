/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C0139970
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C00A8404 (NtfsSetBasicInfo.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C0136A74 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C0137DE8 (TxfAddStreamIdentityToLogRec.c)
 *     TxfLogModifySecurityRecord @ 0x1C0139338 (TxfLogModifySecurityRecord.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01397AC (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0139848 (TxfAddFileIdentityToLogRec.c)
 *     TxfLogRedoZeroData @ 0x1C01C9C50 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01CBC48 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01CC898 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01D1984 (TxfDoWriteFileLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C0139A20 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(__int64 a1, _WORD *a2, _WORD *a3, _WORD *a4, unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rdi
  __int64 result; // rax
  unsigned int v11; // edx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]

  v5 = (unsigned __int16 *)&v12;
  v12 = 0;
  v13 = 0LL;
  result = (__int64)a5;
  if ( a5 )
    v5 = a5;
  if ( *v5 )
  {
    TxfAddLogRecAlignment(a1, a2, a3, 2LL);
    *a4 = *v5 >> 1;
    a4[1] = *a3;
    v11 = *(_DWORD *)a3 + *v5;
    if ( v11 < *(_DWORD *)a3 )
    {
      *(_DWORD *)a3 = -1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 3222633);
      ExRaiseStatus(-1073741437);
    }
    *(_DWORD *)a3 = v11;
    *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = *((_QWORD *)v5 + 1);
    result = 2LL * (unsigned __int16)*a2;
    *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = *v5;
  }
  else
  {
    *(_DWORD *)a4 = 0;
  }
  return result;
}
