/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C01E4E40
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01CC4F4 (TxfFillLogRecFileNameAttribute.c)
 *     TxfLogModifySecurityRecord @ 0x1C01CD820 (TxfLogModifySecurityRecord.c)
 *     TxfLogRedoZeroData @ 0x1C01CDBA0 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01D2844 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01D5EB0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C01DD18C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01E07D4 (TxfDoWriteFileLogging.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01E4240 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C01E4E28 (TxfAddStreamIdentityToLogRec.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C01E4608 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        _WORD *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rsi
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
    TxfAddLogRecAlignment(a1, a2, a3, 2u);
    if ( *a3 > 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 3222619LL);
      ExRaiseStatus(-1073741675);
    }
    *a4 = *v5 >> 1;
    a4[1] = *(_WORD *)a3;
    v11 = *a3 + *v5;
    if ( v11 < *a3 )
    {
      *a3 = -1;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 3222627LL);
      ExRaiseStatus(-1073741437);
    }
    *a3 = v11;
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
