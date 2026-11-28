/*
 * XREFs of TxfAddLogRecAlignment @ 0x1C015238C
 * Callers:
 *     TxfLogModifySecurityRecord @ 0x1C0151C84 (TxfLogModifySecurityRecord.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfAddLogRecAlignment(__int64 a1, _WORD *a2, unsigned int *a3, unsigned __int16 a4)
{
  int v4; // r10d
  int v5; // r11d
  unsigned int v6; // r9d
  unsigned int v7; // eax
  unsigned int v8; // r10d

  v4 = a4;
  v5 = -1;
  v6 = *a3;
  v7 = *a3 + v4 - 1;
  if ( v7 < *a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 3222527LL);
    ExRaiseStatus(-1073741437);
  }
  v8 = (v7 & -v4) - v6;
  if ( v8 )
  {
    if ( v6 + v8 >= v6 )
      v5 = v6 + v8;
    *a3 = v5;
    if ( v6 + v8 < v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 3222541LL);
      ExRaiseStatus(-1073741437);
    }
    *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = "        ";
    *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = v8;
  }
  return v8;
}
