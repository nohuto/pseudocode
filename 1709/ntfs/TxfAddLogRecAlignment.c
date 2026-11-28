/*
 * XREFs of TxfAddLogRecAlignment @ 0x1C015FC1C
 * Callers:
 *     TxfLogModifySecurityRecord @ 0x1C015F508 (TxfLogModifySecurityRecord.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C015FB60 (TxfAddUnicodeStringToLogRec.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAddLogRecAlignment(__int64 a1, _WORD *a2, int *a3, unsigned __int16 a4)
{
  int v4; // r10d
  int v5; // r11d
  unsigned int v6; // r9d
  unsigned int v7; // eax
  unsigned int v8; // r10d
  __int64 result; // rax

  v4 = a4;
  v5 = -1;
  v6 = *a3;
  v7 = *a3 + v4 - 1;
  if ( v7 < *a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3222529LL);
    ExRaiseStatus(-1073741437);
  }
  v8 = v7 & -v4;
  result = v8 - v6;
  if ( v8 != v6 )
  {
    if ( v8 >= v6 )
      v5 = v8;
    *a3 = v5;
    if ( v8 < v6 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3222543LL);
      ExRaiseStatus(-1073741437);
    }
    *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = "        ";
    *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = result;
  }
  return result;
}
