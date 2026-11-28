/*
 * XREFs of TxfAddLogRecAlignment @ 0x1C0139A20
 * Callers:
 *     TxfLogModifySecurityRecord @ 0x1C0139338 (TxfLogModifySecurityRecord.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0139970 (TxfAddUnicodeStringToLogRec.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAddLogRecAlignment(__int64 a1, _WORD *a2, unsigned int *a3, unsigned __int16 a4)
{
  int v4; // r10d
  unsigned int v5; // r9d
  unsigned int v6; // r11d
  unsigned int v7; // r10d

  v4 = a4;
  v5 = *a3;
  v6 = *a3 + v4 - 1;
  if ( v6 < *a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 3222547);
    ExRaiseStatus(-1073741437);
  }
  v7 = (v6 & -v4) - v5;
  if ( v7 )
  {
    if ( v5 + v7 < v5 )
    {
      *a3 = -1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 3222561);
      ExRaiseStatus(-1073741437);
    }
    *a3 = v5 + v7;
    *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = "        ";
    *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = v7;
  }
  return v7;
}
